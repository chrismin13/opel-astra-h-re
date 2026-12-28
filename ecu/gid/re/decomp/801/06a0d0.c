// FUN_ram_0006a0d0 @ ram:0006a0d0  (50 bytes)

void FUN_ram_0006a0d0(void)

{
  if (DAT_ram_010004a4 != '\0') {
    (*DAT_ram_010004a0)();
  }
  return;
}


/* ---- disassembly ----
ram:0006a0d0  add -0x8,sp
ram:0006a0d2  st.w lp,0x4[sp]
ram:0006a0d6  st.w r29,0x0[sp]
ram:0006a0da  movhi 0x100,r0,r17
ram:0006a0de  ld.bu 0x4a4[r17],r17
ram:0006a0e2  cmp r0,r17
ram:0006a0e4  be 0x0006a0f6
ram:0006a0e6  movhi 0x100,r0,r29
ram:0006a0ea  ld.w 0x4a0[r29],r29
ram:0006a0ee  mov 0x6a0f6,lp
ram:0006a0f4  jmp [r29]
ram:0006a0f6  LAB_ram_0006a0f6: ld.w 0x4[sp],lp
ram:0006a0fa  ld.w 0x0[sp],r29
ram:0006a0fe  add 0x8,sp
ram:0006a100  jmp [lp]
*/
