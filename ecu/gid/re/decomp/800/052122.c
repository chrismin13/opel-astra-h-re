// FUN_ram_00052122 @ ram:00052122  (34 bytes)

void FUN_ram_00052122(void)

{
  FUN_ram_000520c0(&DAT_ram_01025294);
  FUN_ram_000b4918(&DAT_ram_010003fc);
  return;
}


/* ---- disassembly ----
ram:00052122  add -0x4,sp
ram:00052124  st.w lp,0x0[sp]
ram:00052128  mov 0x1025294,r6
ram:0005212e  jarl 0x000520c0,lp
ram:00052132  mov 0x10003fc,r6
ram:00052138  jarl 0x000b4918,lp
ram:0005213c  ld.w 0x0[sp],lp
ram:00052140  add 0x4,sp
ram:00052142  jmp [lp]
*/
