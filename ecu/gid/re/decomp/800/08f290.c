// FUN_ram_0008f290 @ ram:0008f290  (46 bytes)

void FUN_ram_0008f290(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  return;
}


/* ---- disassembly ----
ram:0008f290  add -0x4,sp
ram:0008f292  st.w lp,0x0[sp]
ram:0008f296  mov r6,r11
ram:0008f298  ld.w 0x0[r11],r10
ram:0008f29c  addi 0x18,r10,r10
ram:0008f2a0  ld.h 0x0[r10],r16
ram:0008f2a4  mov r16,r17
ram:0008f2a6  add r11,r17
ram:0008f2a8  mov r17,r6
ram:0008f2aa  ld.w 0x4[r10],r15
ram:0008f2ae  mov 0x8f2b6,lp
ram:0008f2b4  jmp [r15]
ram:0008f2b6  ld.w 0x0[sp],lp
ram:0008f2ba  add 0x4,sp
ram:0008f2bc  jmp [lp]
*/
