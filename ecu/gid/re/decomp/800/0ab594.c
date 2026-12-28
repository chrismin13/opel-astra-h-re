// FUN_ram_000ab594 @ ram:000ab594  (38 bytes)

void FUN_ram_000ab594(void)

{
  DAT_ram_01045508 = DAT_ram_01044de0 + 20000;
  FUN_ram_000ab556();
  return;
}


/* ---- disassembly ----
ram:000ab594  add -0x4,sp
ram:000ab596  st.w lp,0x0[sp]
ram:000ab59a  movhi 0x104,r0,r17
ram:000ab59e  ld.w 0x4de0[r17],r17
ram:000ab5a2  addi 0x4e20,r17,r17
ram:000ab5a6  movhi 0x104,r0,r1
ram:000ab5aa  st.w r17,0x5508[r1]
ram:000ab5ae  jarl 0x000ab556,lp
ram:000ab5b2  ld.w 0x0[sp],lp
ram:000ab5b6  add 0x4,sp
ram:000ab5b8  jmp [lp]
*/
