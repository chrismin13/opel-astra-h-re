// FUN_ram_0006a17e @ ram:0006a17e  (62 bytes)

void FUN_ram_0006a17e(void)

{
  if (DAT_ram_010004bc != '\0') {
    (*DAT_ram_010004b8)();
  }
  return;
}


/* ---- disassembly ----
ram:0006a17e  add -0x8,sp
ram:0006a180  st.w lp,0x4[sp]
ram:0006a184  st.w r29,0x0[sp]
ram:0006a188  mov 0x10004a0,r16
ram:0006a18e  addi 0x18,r16,r17
ram:0006a192  ld.bu 0x4[r17],r15
ram:0006a196  cmp r0,r15
ram:0006a198  be 0x0006a1b0
ram:0006a19a  mov 0x10004a0,r10
ram:0006a1a0  addi 0x18,r10,r10
ram:0006a1a4  ld.w 0x0[r10],r29
ram:0006a1a8  mov 0x6a1b0,lp
ram:0006a1ae  jmp [r29]
ram:0006a1b0  LAB_ram_0006a1b0: ld.w 0x4[sp],lp
ram:0006a1b4  ld.w 0x0[sp],r29
ram:0006a1b8  add 0x8,sp
ram:0006a1ba  jmp [lp]
*/
