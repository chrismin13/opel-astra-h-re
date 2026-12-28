// FUN_ram_000ac452 @ ram:000ac452  (38 bytes)

void FUN_ram_000ac452(void)

{
  DAT_ram_01045e34 = DAT_ram_01045708 + 20000;
  FUN_ram_000ac414();
  return;
}


/* ---- disassembly ----
ram:000ac452  add -0x4,sp
ram:000ac454  st.w lp,0x0[sp]
ram:000ac458  movhi 0x104,r0,r17
ram:000ac45c  ld.w 0x5708[r17],r17
ram:000ac460  addi 0x4e20,r17,r17
ram:000ac464  movhi 0x104,r0,r1
ram:000ac468  st.w r17,0x5e34[r1]
ram:000ac46c  jarl 0x000ac414,lp
ram:000ac470  ld.w 0x0[sp],lp
ram:000ac474  add 0x4,sp
ram:000ac476  jmp [lp]
*/
