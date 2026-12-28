// FUN_ram_000a48f6 @ ram:000a48f6  (34 bytes)

void FUN_ram_000a48f6(void)

{
  FUN_ram_000a4718(&DAT_ram_010418a8);
  FUN_ram_000b4918(&DAT_ram_01002528);
  return;
}


/* ---- disassembly ----
ram:000a48f6  add -0x4,sp
ram:000a48f8  st.w lp,0x0[sp]
ram:000a48fc  mov 0x10418a8,r6
ram:000a4902  jarl 0x000a4718,lp
ram:000a4906  mov 0x1002528,r6
ram:000a490c  jarl 0x000b4918,lp
ram:000a4910  ld.w 0x0[sp],lp
ram:000a4914  add 0x4,sp
ram:000a4916  jmp [lp]
*/
