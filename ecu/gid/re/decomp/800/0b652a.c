// thunk_FUN_ram_000b7518 @ ram:000b652a  (4 bytes)

byte thunk_FUN_ram_000b7518(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = DAT_ram_010454ac;
  uVar1 = (undefined1)DAT_ram_010454a0;
  if (((DAT_ram_010454ac ^ param_1) & 4) != 0) {
    DAT_ram_010454a0._0_1_ = DAT_ram_010454a0._1_1_;
    DAT_ram_010454a0._1_1_ = uVar1;
  }
  DAT_ram_010454ac = param_1;
  return bVar2;
}


/* ---- disassembly ----
ram:000b652a  jr 0x000b7518
*/
