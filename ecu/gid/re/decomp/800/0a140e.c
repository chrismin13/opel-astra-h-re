// FUN_ram_000a140e @ ram:000a140e  (62 bytes)

void FUN_ram_000a140e(void)

{
  undefined4 uVar1;
  
  DAT_ram_010414bc = FUN_ram_0002ec72(0x12);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0x10a,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0x10b,0,uVar1);
  return;
}


/* ---- disassembly ----
ram:000a140e  add -0x4,sp
ram:000a1410  st.w lp,0x0[sp]
ram:000a1414  movea 0x12,r0,r6
ram:000a1418  jarl 0x0002ec72,lp
ram:000a141c  movhi 0x104,r0,r1
ram:000a1420  st.w r10,0x14bc[r1]
ram:000a1424  jarl 0x000089ea,lp
ram:000a1428  mov r10,r8
ram:000a142a  movea 0x10a,r0,r6
ram:000a142e  mov 0x0,r7
ram:000a1430  jarl 0x0003a088,lp
ram:000a1434  jarl 0x000089ea,lp
ram:000a1438  mov r10,r8
ram:000a143a  movea 0x10b,r0,r6
ram:000a143e  mov 0x0,r7
ram:000a1440  jarl 0x0003a088,lp
ram:000a1444  ld.w 0x0[sp],lp
ram:000a1448  add 0x4,sp
ram:000a144a  jmp [lp]
*/
