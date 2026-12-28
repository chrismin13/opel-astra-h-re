// FUN_ram_000ac478 @ ram:000ac478  (64 bytes)

void FUN_ram_000ac478(void)

{
  if (DAT_ram_fffff826 != '\0') {
    DAT_ram_fffff800 = 0;
    DAT_ram_fffff826 = '\0';
  }
  DAT_ram_fffff571 = 6;
  DAT_ram_fffff582 = 0;
  DAT_ram_fffff580 = 0;
  DAT_ram_fffff572 = 0x10;
  FUN_ram_000ac452();
  return;
}


/* ---- disassembly ----
ram:000ac478  add -0x4,sp
ram:000ac47a  st.w lp,0x0[sp]
ram:000ac47e  ld.bu -0x7da[r0],r17
ram:000ac482  cmp r0,r17
ram:000ac484  be 0x000ac48e
ram:000ac486  st.b r0,-0x800[r0]
ram:000ac48a  st.b r0,-0x7da[r0]
ram:000ac48e  LAB_ram_000ac48e: mov 0x6,r16
ram:000ac490  st.b r16,-0xa8f[r0]
ram:000ac494  LAB_ram_000ac494: st.b r0,-0xa7e[r0]
ram:000ac498  st.h r0,-0xa80[r0]
ram:000ac49c  movea 0x10,r0,r15
ram:000ac4a0  st.b r15,-0xa8e[r0]
ram:000ac4a4  ld.bu -0xa7e[r0],r14
ram:000ac4a8  cmp r0,r14
ram:000ac4aa  bne 0x000ac494
ram:000ac4ac  jarl 0x000ac452,lp
ram:000ac4b0  ld.w 0x0[sp],lp
ram:000ac4b4  add 0x4,sp
ram:000ac4b6  jmp [lp]
*/
