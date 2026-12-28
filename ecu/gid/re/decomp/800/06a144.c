// FUN_ram_0006a144 @ ram:0006a144  (62 bytes)

void FUN_ram_0006a144(void)

{
  if (DAT_ram_010004b8 != '\0') {
    (*DAT_ram_010004b4)();
  }
  return;
}


/* ---- disassembly ----
ram:0006a144  add -0x8,sp
ram:0006a146  st.w lp,0x4[sp]
ram:0006a14a  st.w r29,0x0[sp]
ram:0006a14e  mov 0x100049c,r16
ram:0006a154  addi 0x18,r16,r17
ram:0006a158  ld.bu 0x4[r17],r15
ram:0006a15c  cmp r0,r15
ram:0006a15e  be 0x0006a176
ram:0006a160  mov 0x100049c,r10
ram:0006a166  addi 0x18,r10,r10
ram:0006a16a  ld.w 0x0[r10],r29
ram:0006a16e  mov 0x6a176,lp
ram:0006a174  jmp [r29]
ram:0006a176  LAB_ram_0006a176: ld.w 0x4[sp],lp
ram:0006a17a  ld.w 0x0[sp],r29
ram:0006a17e  add 0x8,sp
ram:0006a180  jmp [lp]
*/
