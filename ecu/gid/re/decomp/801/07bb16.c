// FUN_ram_0007bb16 @ ram:0007bb16  (56 bytes)

void FUN_ram_0007bb16(int param_1)

{
  FUN_ram_0007b124(param_1 + 0xd84);
  FUN_ram_00080450(param_1 + 0xc);
  FUN_ram_0007a0c6(param_1 + 0x1218);
  FUN_ram_0007a0c6(param_1 + 0x1d00);
  return;
}


/* ---- disassembly ----
ram:0007bb16  add -0x8,sp
ram:0007bb18  st.w lp,0x4[sp]
ram:0007bb1c  st.w r29,0x0[sp]
ram:0007bb20  mov r6,r29
ram:0007bb22  movea 0xd84,r29,r6
ram:0007bb26  jarl 0x0007b124,lp
ram:0007bb2a  movea 0xc,r29,r6
ram:0007bb2e  jarl 0x00080450,lp
ram:0007bb32  movea 0x1218,r29,r6
ram:0007bb36  jarl 0x0007a0c6,lp
ram:0007bb3a  movea 0x1d00,r29,r6
ram:0007bb3e  jarl 0x0007a0c6,lp
ram:0007bb42  ld.w 0x4[sp],lp
ram:0007bb46  ld.w 0x0[sp],r29
ram:0007bb4a  add 0x8,sp
ram:0007bb4c  jmp [lp]
*/
