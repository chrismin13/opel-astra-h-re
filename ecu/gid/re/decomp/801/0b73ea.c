// thunk_FUN_ram_000b83d8 @ ram:000b73ea  (4 bytes)

byte thunk_FUN_ram_000b83d8(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = DAT_ram_01045dd8;
  uVar1 = DAT_ram_01045dcc;
  if (((DAT_ram_01045dd8 ^ param_1) & 4) != 0) {
    DAT_ram_01045dcc = DAT_ram_01045dcd;
    DAT_ram_01045dcd = uVar1;
  }
  DAT_ram_01045dd8 = param_1;
  return bVar2;
}


/* ---- disassembly ----
ram:000b73ea  jr 0x000b83d8
*/
