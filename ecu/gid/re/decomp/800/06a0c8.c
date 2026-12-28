// FUN_ram_0006a0c8 @ ram:0006a0c8  (62 bytes)

void FUN_ram_0006a0c8(void)

{
  if (DAT_ram_010004a8 != '\0') {
    (*DAT_ram_010004a4)();
  }
  return;
}


/* ---- disassembly ----
ram:0006a0c8  add -0x8,sp
ram:0006a0ca  st.w lp,0x4[sp]
ram:0006a0ce  st.w r29,0x0[sp]
ram:0006a0d2  mov 0x100049c,r16
ram:0006a0d8  addi 0x8,r16,r17
ram:0006a0dc  ld.bu 0x4[r17],r15
ram:0006a0e0  cmp r0,r15
ram:0006a0e2  be 0x0006a0fa
ram:0006a0e4  mov 0x100049c,r10
ram:0006a0ea  addi 0x8,r10,r10
ram:0006a0ee  ld.w 0x0[r10],r29
ram:0006a0f2  mov 0x6a0fa,lp
ram:0006a0f8  jmp [r29]
ram:0006a0fa  LAB_ram_0006a0fa: ld.w 0x4[sp],lp
ram:0006a0fe  ld.w 0x0[sp],r29
ram:0006a102  add 0x8,sp
ram:0006a104  jmp [lp]
*/
