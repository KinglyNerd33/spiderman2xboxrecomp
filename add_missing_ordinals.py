with open(r'C:\Users\joeym\xboxrecomp\src\kernel\kernel_thunks.c', 'r') as f:
    content = f.read()

# Add the 3 missing ordinals to the switch statement
new_cases = '''
    /* ---- Spider-Man 2 additional imports ---- */
    case  76: return (ULONG_PTR)xbox_IoMarkIrpMustComplete;
    case  91: return (ULONG_PTR)&xbox_KdDebuggerNotPresent;     /* data */
    case 192: return (ULONG_PTR)xbox_NtCreateMutant;
    case 221: return (ULONG_PTR)xbox_NtReleaseMutant;
    case 232: return (ULONG_PTR)xbox_NtUserIoApcDispatcher;
'''

content = content.replace(
    '    default:\n        xbox_log(XBOX_LOG_ERROR',
    new_cases + '    default:\n        xbox_log(XBOX_LOG_ERROR'
)

with open(r'C:\Users\joeym\xboxrecomp\src\kernel\kernel_thunks.c', 'w') as f:
    f.write(content)
print("Added missing ordinals to switch")

# Add declarations to kernel_sync.c
with open(r'C:\Users\joeym\xboxrecomp\src\kernel\kernel_sync.c', 'r') as f:
    sync = f.read()

if 'xbox_NtCreateMutant' not in sync:
    sync += '''
/* ============================================================================
 * Spider-Man 2 additional stubs
 * ============================================================================ */

BOOLEAN xbox_KdDebuggerNotPresent = TRUE;

NTSTATUS xbox_NtCreateMutant(HANDLE* MutantHandle, ULONG DesiredAccess,
                              void* ObjectAttributes, BOOLEAN InitialOwner)
{
    HANDLE h = CreateMutexA(NULL, InitialOwner ? TRUE : FALSE, NULL);
    if (!h) return 0xC000009A;
    if (MutantHandle) *MutantHandle = h;
    return 0;
}

NTSTATUS xbox_NtReleaseMutant(HANDLE MutantHandle, LONG* PreviousCount)
{
    if (PreviousCount) *PreviousCount = 0;
    ReleaseMutex(MutantHandle);
    return 0;
}

ULONG xbox_NtUserIoApcDispatcher(void* ApcContext, void* IoStatusBlock, ULONG Reserved)
{
    (void)ApcContext; (void)IoStatusBlock; (void)Reserved;
    return 0;
}
'''
    with open(r'C:\Users\joeym\xboxrecomp\src\kernel\kernel_sync.c', 'w') as f:
        f.write(sync)
    print("Added stubs to kernel_sync.c")

# Add declarations to kernel.h
with open(r'C:\Users\joeym\xboxrecomp\src\kernel\kernel.h', 'r') as f:
    h = f.read()

if 'xbox_NtCreateMutant' not in h:
    decls = '''
/* Spider-Man 2 additional stubs */
NTSTATUS xbox_NtCreateMutant(HANDLE* MutantHandle, ULONG DesiredAccess, void* ObjectAttributes, BOOLEAN InitialOwner);
NTSTATUS xbox_NtReleaseMutant(HANDLE MutantHandle, LONG* PreviousCount);
ULONG xbox_NtUserIoApcDispatcher(void* ApcContext, void* IoStatusBlock, ULONG Reserved);
extern BOOLEAN xbox_KdDebuggerNotPresent;
'''
    last_endif = h.rfind('#endif')
    h = h[:last_endif] + decls + '\n' + h[last_endif:]
    with open(r'C:\Users\joeym\xboxrecomp\src\kernel\kernel.h', 'w') as f:
        f.write(h)
    print("Added declarations to kernel.h")
