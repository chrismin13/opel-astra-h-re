// FUN_ram_00039788 @ ram:00039788  (24 bytes)

void FUN_ram_00039788(void)

{
  FUN_ram_00038f5e(&DAT_ram_01052870);
  return;
}


/* ---- disassembly ----
ram:00039788  add -0x4,sp
ram:0003978a  st.w lp,0x0[sp]
ram:0003978e  mov 0x1052870,r6
ram:00039794  jarl 0x00038f5e,lp
ram:00039798  ld.w 0x0[sp],lp
ram:0003979c  add 0x4,sp
ram:0003979e  jmp [lp]
*/
