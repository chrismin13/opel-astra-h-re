// FUN_ram_0007bb4e @ ram:0007bb4e  (64 bytes)

void FUN_ram_0007bb4e(int param_1)

{
  FUN_ram_0007a014(param_1 + 0x1218);
  FUN_ram_0007a014(param_1 + 0x1d00);
  FUN_ram_0007b232(param_1 + 0xd84);
  FUN_ram_00080494(param_1 + 0xc);
  FUN_ram_0007a812(param_1 + 0x648);
  return;
}


/* ---- disassembly ----
ram:0007bb4e  add -0x8,sp
ram:0007bb50  st.w lp,0x4[sp]
ram:0007bb54  st.w r29,0x0[sp]
ram:0007bb58  mov r6,r29
ram:0007bb5a  movea 0x1218,r29,r6
ram:0007bb5e  jarl 0x0007a014,lp
ram:0007bb62  movea 0x1d00,r29,r6
ram:0007bb66  jarl 0x0007a014,lp
ram:0007bb6a  movea 0xd84,r29,r6
ram:0007bb6e  jarl 0x0007b232,lp
ram:0007bb72  movea 0xc,r29,r6
ram:0007bb76  jarl 0x00080494,lp
ram:0007bb7a  movea 0x648,r29,r6
ram:0007bb7e  jarl 0x0007a812,lp
ram:0007bb82  ld.w 0x4[sp],lp
ram:0007bb86  ld.w 0x0[sp],r29
ram:0007bb8a  add 0x8,sp
ram:0007bb8c  jmp [lp]
*/
