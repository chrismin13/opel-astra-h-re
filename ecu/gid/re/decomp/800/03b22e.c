// FUN_ram_0003b22e @ ram:0003b22e  (52 bytes)

void FUN_ram_0003b22e(int param_1)

{
  FUN_ram_00008d16((param_1 * 1000 + 999U) / 1000);
  FUN_ram_00038c5e();
  return;
}


/* ---- disassembly ----
ram:0003b22e  add -0x4,sp
ram:0003b230  st.w lp,0x0[sp]
ram:0003b234  mov r6,r10
ram:0003b236  movea 0x3e8,r0,r15
ram:0003b23a  mov r15,r16
ram:0003b23c  mulu r10,r16,r0
ram:0003b240  mov r16,r17
ram:0003b242  addi 0x3e7,r17,r14
ram:0003b246  mov r14,r13
ram:0003b248  movea 0x3e8,r0,r12
ram:0003b24c  divu r12,r13,r0
ram:0003b250  mov r13,r6
ram:0003b252  jarl 0x00008d16,lp
ram:0003b256  jarl 0x00038c5e,lp
ram:0003b25a  ld.w 0x0[sp],lp
ram:0003b25e  add 0x4,sp
ram:0003b260  jmp [lp]
*/
