// FUN_ram_000ac520 @ ram:000ac520  (36 bytes)

void FUN_ram_000ac520(void)

{
  FUN_ram_000ac4d2();
  DAT_ram_fffff110 = 0x47;
  if ((DAT_ram_fffff112 & 0x40) != 0) {
    DAT_ram_fffff112 = DAT_ram_fffff112 & 0xbf;
  }
  return;
}


/* ---- disassembly ----
ram:000ac520  add -0x4,sp
ram:000ac522  st.w lp,0x0[sp]
ram:000ac526  jarl 0x000ac4d2,lp
ram:000ac52a  movea 0x47,r0,r17
ram:000ac52e  st.b r17,-0xef0[r0]
ram:000ac532  tst1 0x6,-0xeee[r0]
ram:000ac536  be 0x000ac53c
ram:000ac538  clr1 0x6,-0xeee[r0]
ram:000ac53c  LAB_ram_000ac53c: ld.w 0x0[sp],lp
ram:000ac540  add 0x4,sp
ram:000ac542  jmp [lp]
*/
