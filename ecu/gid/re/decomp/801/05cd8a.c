// FUN_ram_0005cd8a @ ram:0005cd8a  (76 bytes)

void FUN_ram_0005cd8a(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xdc) + 0x5c))
            (param_1 + 0xb0 + (int)*(short *)(*(int *)(param_1 + 0xdc) + 0x58));
  (**(code **)(*(int *)(param_1 + 0x1a8) + 0x5c))
            (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0x58));
  return;
}


/* ---- disassembly ----
ram:0005cd8a  add -0x8,sp
ram:0005cd8c  st.w lp,0x4[sp]
ram:0005cd90  st.w r29,0x0[sp]
ram:0005cd94  mov r6,r29
ram:0005cd96  ld.w 0xdc[r29],r13
ram:0005cd9a  ld.h 0x58[r13],r16
ram:0005cd9e  ld.w 0x5c[r13],r14
ram:0005cda2  movea 0xb0,r29,r6
ram:0005cda6  mov 0x5cdb0,lp
ram:0005cdac  add r16,r6
ram:0005cdae  jmp [r14]
ram:0005cdb0  ld.w 0x1a8[r29],r13
ram:0005cdb4  ld.h 0x58[r13],r12
ram:0005cdb8  ld.w 0x5c[r13],r10
ram:0005cdbc  movea 0x17c,r29,r6
ram:0005cdc0  mov 0x5cdca,lp
ram:0005cdc6  add r12,r6
ram:0005cdc8  jmp [r10]
ram:0005cdca  ld.w 0x0[sp],r29
ram:0005cdce  ld.w 0x4[sp],lp
ram:0005cdd2  add 0x8,sp
ram:0005cdd4  jmp [lp]
*/
