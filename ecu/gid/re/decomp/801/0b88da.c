// thunk_FUN_ram_000b89a0 @ ram:000b88da  (4 bytes)

uint thunk_FUN_ram_000b89a0(uint param_1)

{
  return ((param_1 >> 0x10) + (param_1 >> 8 & 0xff) + (param_1 & 0xff) + 0x17f) / 0x2fd;
}


/* ---- disassembly ----
ram:000b88da  jr 0x000b89a0
*/
