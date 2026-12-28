// FUN_ram_0006a106 @ ram:0006a106  (62 bytes)

void FUN_ram_0006a106(void)

{
  if (DAT_ram_010004b0 != '\0') {
    (*DAT_ram_010004ac)();
  }
  return;
}


/* ---- disassembly ----
ram:0006a106  add -0x8,sp
ram:0006a108  st.w lp,0x4[sp]
ram:0006a10c  st.w r29,0x0[sp]
ram:0006a110  mov 0x100049c,r16
ram:0006a116  addi 0x10,r16,r17
ram:0006a11a  ld.bu 0x4[r17],r15
ram:0006a11e  cmp r0,r15
ram:0006a120  be 0x0006a138
ram:0006a122  mov 0x100049c,r10
ram:0006a128  addi 0x10,r10,r10
ram:0006a12c  ld.w 0x0[r10],r29
ram:0006a130  mov 0x6a138,lp
ram:0006a136  jmp [r29]
ram:0006a138  LAB_ram_0006a138: ld.w 0x4[sp],lp
ram:0006a13c  ld.w 0x0[sp],r29
ram:0006a140  add 0x8,sp
ram:0006a142  jmp [lp]
*/
