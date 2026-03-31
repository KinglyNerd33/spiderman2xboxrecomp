with open(r'C:\Users\joeym\xboxrecomp\src\kernel\kernel_thunks.c', 'r') as f:
    content = f.read()

# Spider-Man 2's 120 ordinals in thunk table order
# These were verified from the XBE kernel thunk table at VA 0x0044C2E0
sm2_ordinals = [
    1, 2, 3, 4, 40, 41, 44, 46, 47, 49,       # 0-9
    62, 65, 67, 69, 71, 74, 81, 83, 84, 85,    # 10-19
    86, 87, 95, 97, 98, 99, 100, 107, 109, 113, # 20-29
    119, 124, 126, 127, 128, 129, 137, 139, 142, 143, # 30-39
    145, 149, 150, 151, 153, 156, 158, 159, 160, 161, # 40-49
    164, 165, 166, 168, 169, 170, 171, 173, 175, 176, # 50-59
    178, 179, 180, 181, 182, 184, 187, 189, 190, 192, # 60-69
    193, 195, 196, 197, 198, 199, 200, 202, 203, 207, # 70-79
    210, 211, 215, 217, 218, 219, 221, 222, 225, 226, # 80-89
    228, 232, 233, 234, 236, 238, 246, 247, 250, 252, # 90-99
    253, 255, 256, 258, 259, 260, 269, 277, 279, 289, # 100-109
    291, 294, 301, 302, 304, 305, 308, 312, 354, 358, # 110-119
]

assert len(sm2_ordinals) == 120

# Build the new ordinal array string
lines = []
for i in range(0, 120, 10):
    chunk = sm2_ordinals[i:i+10]
    nums = ', '.join(f'{n:3d}' for n in chunk)
    lines.append(f'    {nums},   /* {i}-{i+len(chunk)-1} */')

new_array = 'static const ULONG g_thunk_ordinals[XBOX_KERNEL_THUNK_TABLE_SIZE] = {\n'
new_array += '\n'.join(lines) + '\n};\n'

# Replace the old array
import re
content = re.sub(
    r'static const ULONG g_thunk_ordinals\[XBOX_KERNEL_THUNK_TABLE_SIZE\] = \{.*?\};',
    new_array,
    content,
    flags=re.DOTALL
)

# Also update the table size constant reference in kernel.h
with open(r'C:\Users\joeym\xboxrecomp\src\kernel\kernel_thunks.c', 'w') as f:
    f.write(content)

print("Updated kernel_thunks.c with Spider-Man 2 ordinals (120 entries)")

# Also update XBOX_KERNEL_THUNK_TABLE_SIZE in kernel.h
with open(r'C:\Users\joeym\xboxrecomp\src\kernel\kernel.h', 'r') as f:
    h_content = f.read()

import re
h_content = re.sub(
    r'#define XBOX_KERNEL_THUNK_TABLE_SIZE\s+\d+',
    '#define XBOX_KERNEL_THUNK_TABLE_SIZE 120',
    h_content
)

with open(r'C:\Users\joeym\xboxrecomp\src\kernel\kernel.h', 'w') as f:
    f.write(h_content)

print("Updated XBOX_KERNEL_THUNK_TABLE_SIZE to 120 in kernel.h")

# Also add the missing ordinals to xbox_resolve_ordinal
# Check which SM2 ordinals are missing from the switch
missing = []
for ordinal in sm2_ordinals:
    if f'case {ordinal:3d}:' not in content and f'case {ordinal}:' not in content:
        missing.append(ordinal)

if missing:
    print(f"Missing ordinals in switch: {missing}")
else:
    print("All SM2 ordinals are handled in xbox_resolve_ordinal")
