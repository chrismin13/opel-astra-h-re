// FUN_ram_00008cf2 @ ram:00008cf2  (36 bytes)

void FUN_ram_00008cf2(void)

{
  if (DAT_ram_01046262 == '\0') {
    FUN_ram_000ad284();
    FUN_ram_00008caa(3);
  }
  return;
}


/* ---- disassembly ----
ram:00008cf2  add -0x4,sp
ram:00008cf4  st.w lp,0x0[sp]
ram:00008cf8  movhi 0x104,r0,r17
ram:00008cfc  ld.bu 0x6262[r17],r17
ram:00008d00  cmp r0,r17
ram:00008d02  bne 0x00008d0e
ram:00008d04  jarl 0x000ad284,lp
ram:00008d08  mov 0x3,r6
ram:00008d0a  jarl 0x00008caa,lp
ram:00008d0e  LAB_ram_00008d0e: ld.w 0x0[sp],lp
ram:00008d12  add 0x4,sp
ram:00008d14  jmp [lp]
*/
