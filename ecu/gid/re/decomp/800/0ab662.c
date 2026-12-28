// FUN_ram_000ab662 @ ram:000ab662  (36 bytes)

void FUN_ram_000ab662(void)

{
  FUN_ram_000ab614();
  DAT_ram_fffff110 = 0x47;
  if ((DAT_ram_fffff112 & 0x40) != 0) {
    DAT_ram_fffff112 = DAT_ram_fffff112 & 0xbf;
  }
  return;
}


/* ---- disassembly ----
ram:000ab662  add -0x4,sp
ram:000ab664  st.w lp,0x0[sp]
ram:000ab668  jarl 0x000ab614,lp
ram:000ab66c  movea 0x47,r0,r17
ram:000ab670  st.b r17,-0xef0[r0]
ram:000ab674  tst1 0x6,-0xeee[r0]
ram:000ab678  be 0x000ab67e
ram:000ab67a  clr1 0x6,-0xeee[r0]
ram:000ab67e  LAB_ram_000ab67e: ld.w 0x0[sp],lp
ram:000ab682  add 0x4,sp
ram:000ab684  jmp [lp]
*/
