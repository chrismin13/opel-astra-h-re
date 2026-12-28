// FUN_ram_0005cd50 @ ram:0005cd50  (76 bytes)

void FUN_ram_0005cd50(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xdc) + 0x5c))
            (param_1 + 0xb0 + (int)*(short *)(*(int *)(param_1 + 0xdc) + 0x58));
  (**(code **)(*(int *)(param_1 + 0x1a8) + 0x5c))
            (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0x58));
  return;
}


/* ---- disassembly ----
ram:0005cd50  add -0x8,sp
ram:0005cd52  st.w lp,0x4[sp]
ram:0005cd56  st.w r29,0x0[sp]
ram:0005cd5a  mov r6,r29
ram:0005cd5c  ld.w 0xdc[r29],r13
ram:0005cd60  ld.h 0x58[r13],r16
ram:0005cd64  ld.w 0x5c[r13],r14
ram:0005cd68  movea 0xb0,r29,r6
ram:0005cd6c  mov 0x5cd76,lp
ram:0005cd72  add r16,r6
ram:0005cd74  jmp [r14]
ram:0005cd76  ld.w 0x1a8[r29],r13
ram:0005cd7a  ld.h 0x58[r13],r12
ram:0005cd7e  ld.w 0x5c[r13],r10
ram:0005cd82  movea 0x17c,r29,r6
ram:0005cd86  mov 0x5cd90,lp
ram:0005cd8c  add r12,r6
ram:0005cd8e  jmp [r10]
ram:0005cd90  ld.w 0x0[sp],r29
ram:0005cd94  ld.w 0x4[sp],lp
ram:0005cd98  add 0x8,sp
ram:0005cd9a  jmp [lp]
*/
