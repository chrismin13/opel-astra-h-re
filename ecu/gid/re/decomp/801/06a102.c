// FUN_ram_0006a102 @ ram:0006a102  (62 bytes)

void FUN_ram_0006a102(void)

{
  if (DAT_ram_010004ac != '\0') {
    (*DAT_ram_010004a8)();
  }
  return;
}


/* ---- disassembly ----
ram:0006a102  add -0x8,sp
ram:0006a104  st.w lp,0x4[sp]
ram:0006a108  st.w r29,0x0[sp]
ram:0006a10c  mov 0x10004a0,r16
ram:0006a112  addi 0x8,r16,r17
ram:0006a116  ld.bu 0x4[r17],r15
ram:0006a11a  cmp r0,r15
ram:0006a11c  be 0x0006a134
ram:0006a11e  mov 0x10004a0,r10
ram:0006a124  addi 0x8,r10,r10
ram:0006a128  ld.w 0x0[r10],r29
ram:0006a12c  mov 0x6a134,lp
ram:0006a132  jmp [r29]
ram:0006a134  LAB_ram_0006a134: ld.w 0x4[sp],lp
ram:0006a138  ld.w 0x0[sp],r29
ram:0006a13c  add 0x8,sp
ram:0006a13e  jmp [lp]
*/
