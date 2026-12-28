// FUN_ram_0006a140 @ ram:0006a140  (62 bytes)

void FUN_ram_0006a140(void)

{
  if (DAT_ram_010004b4 != '\0') {
    (*DAT_ram_010004b0)();
  }
  return;
}


/* ---- disassembly ----
ram:0006a140  add -0x8,sp
ram:0006a142  st.w lp,0x4[sp]
ram:0006a146  st.w r29,0x0[sp]
ram:0006a14a  mov 0x10004a0,r16
ram:0006a150  addi 0x10,r16,r17
ram:0006a154  ld.bu 0x4[r17],r15
ram:0006a158  cmp r0,r15
ram:0006a15a  be 0x0006a172
ram:0006a15c  mov 0x10004a0,r10
ram:0006a162  addi 0x10,r10,r10
ram:0006a166  ld.w 0x0[r10],r29
ram:0006a16a  mov 0x6a172,lp
ram:0006a170  jmp [r29]
ram:0006a172  LAB_ram_0006a172: ld.w 0x4[sp],lp
ram:0006a176  ld.w 0x0[sp],r29
ram:0006a17a  add 0x8,sp
ram:0006a17c  jmp [lp]
*/
