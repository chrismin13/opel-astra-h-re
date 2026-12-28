// FUN_ram_000124e4 @ ram:000124e4  (70 bytes)

void FUN_ram_000124e4(void)

{
  if ((DAT_ram_010030f8 & 1) != 0) {
    FUN_ram_00012f48();
  }
  if ((DAT_ram_010030f8 & 2) != 0) {
    FUN_ram_00012ff6();
  }
  if ((DAT_ram_010030f8 & 8) != 0) {
    FUN_ram_00012f18();
  }
  if ((DAT_ram_010030f8 & 4) != 0) {
    FUN_ram_000130ca();
  }
  return;
}


/* ---- disassembly ----
ram:000124e4  add -0x4,sp
ram:000124e6  st.w lp,0x0[sp]
ram:000124ea  movhi 0x100,r0,r1
ram:000124ee  tst1 0x0,0x30f8[r1]
ram:000124f2  be 0x000124f8
ram:000124f4  jarl 0x00012f48,lp
ram:000124f8  LAB_ram_000124f8: movhi 0x100,r0,r1
ram:000124fc  tst1 0x1,0x30f8[r1]
ram:00012500  be 0x00012506
ram:00012502  jarl 0x00012ff6,lp
ram:00012506  LAB_ram_00012506: movhi 0x100,r0,r1
ram:0001250a  tst1 0x3,0x30f8[r1]
ram:0001250e  be 0x00012514
ram:00012510  jarl 0x00012f18,lp
ram:00012514  LAB_ram_00012514: movhi 0x100,r0,r1
ram:00012518  tst1 0x2,0x30f8[r1]
ram:0001251c  be 0x00012522
ram:0001251e  jarl 0x000130ca,lp
ram:00012522  LAB_ram_00012522: ld.w 0x0[sp],lp
ram:00012526  add 0x4,sp
ram:00012528  jmp [lp]
*/
