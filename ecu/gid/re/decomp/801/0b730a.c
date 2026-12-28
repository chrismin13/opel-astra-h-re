// FUN_ram_000b730a @ ram:000b730a  (10 bytes)

int FUN_ram_000b730a(void)

{
  return (int)DAT_ram_01045df0;
}


/* ---- disassembly ----
ram:000b730a  movhi 0x104,r0,r10
ram:000b730e  ld.h 0x5df0[r10],r10
ram:000b7312  jmp [lp]
*/
