0100 B419    MOV AH,19    'Get Default Drive
0102 CD21    INT 21       'Call DOS
0104 B90900  MOV CX,0009  'Write 9 Sectors
0107 33D2    XOR DX,DX    'Starting as sector 0
0109 CD26    INT 26       'Absolute Disk Write (Oouch!)
