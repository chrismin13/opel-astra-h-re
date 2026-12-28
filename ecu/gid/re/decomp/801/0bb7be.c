// FUN_ram_000bb7be @ ram:000bb7be  (12 bytes)

void FUN_ram_000bb7be(short param_1)

{
  if (param_1 != 0) {
    FUN_ram_000bb74a();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000bb7be  shl 0x10,r6
ram:000bb7c0  sar 0x10,r6
ram:000bb7c2  be 0x000bb7c8
ram:000bb7c4  jr 0x000bb74a
ram:000bb7c8  LAB_ram_000bb7c8: jmp [lp]
*/
