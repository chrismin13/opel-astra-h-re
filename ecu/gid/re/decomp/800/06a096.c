// FUN_ram_0006a096 @ ram:0006a096  (50 bytes)

void FUN_ram_0006a096(void)

{
  if (DAT_ram_010004a0 != '\0') {
    (*DAT_ram_0100049c)();
  }
  return;
}


/* ---- disassembly ----
ram:0006a096  add -0x8,sp
ram:0006a098  st.w lp,0x4[sp]
ram:0006a09c  st.w r29,0x0[sp]
ram:0006a0a0  movhi 0x100,r0,r17
ram:0006a0a4  ld.bu 0x4a0[r17],r17
ram:0006a0a8  cmp r0,r17
ram:0006a0aa  be 0x0006a0bc
ram:0006a0ac  movhi 0x100,r0,r29
ram:0006a0b0  ld.w 0x49c[r29],r29
ram:0006a0b4  mov 0x6a0bc,lp
ram:0006a0ba  jmp [r29]
ram:0006a0bc  LAB_ram_0006a0bc: ld.w 0x4[sp],lp
ram:0006a0c0  ld.w 0x0[sp],r29
ram:0006a0c4  add 0x8,sp
ram:0006a0c6  jmp [lp]
*/
