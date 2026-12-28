// FUN_ram_00021132 @ ram:00021132  (22 bytes)

void FUN_ram_00021132(void)

{
  theft_tp_dispatch();
  FUN_ram_000204b0();
  return;
}


/* ---- disassembly ----
ram:00021132  add -0x4,sp
ram:00021134  st.w lp,0x0[sp]
ram:00021138  jarl 0x00021b5c,lp
ram:0002113c  jarl 0x000204b0,lp
ram:00021140  ld.w 0x0[sp],lp
ram:00021144  add 0x4,sp
ram:00021146  jmp [lp]
*/
