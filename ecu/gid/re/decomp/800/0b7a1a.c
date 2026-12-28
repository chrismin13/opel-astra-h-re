// thunk_FUN_ram_000b7ae0 @ ram:000b7a1a  (4 bytes)

uint thunk_FUN_ram_000b7ae0(uint param_1)

{
  return ((param_1 >> 0x10) + (param_1 >> 8 & 0xff) + (param_1 & 0xff) + 0x17f) / 0x2fd;
}


/* ---- disassembly ----
ram:000b7a1a  jr 0x000b7ae0
*/
