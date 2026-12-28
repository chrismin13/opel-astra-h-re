// FUN_ram_000bcdee @ ram:000bcdee  (14 bytes)

undefined1 FUN_ram_000bcdee(void)

{
  return DAT_ram_01045de1;
}


/* ---- disassembly ----
ram:000bcdee  movhi 0x104,r0,r10
ram:000bcdf2  ld.b 0x5de1[r10],r10
ram:000bcdf6  andi 0xff,r10,r10
ram:000bcdfa  jmp [lp]
*/
