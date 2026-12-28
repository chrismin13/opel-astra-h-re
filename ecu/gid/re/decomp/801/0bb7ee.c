// FUN_ram_000bb7ee @ ram:000bb7ee  (14 bytes)

undefined4 FUN_ram_000bb7ee(int param_1)

{
  return (&DAT_ram_0104231c)[param_1 * 3];
}


/* ---- disassembly ----
ram:000bb7ee  mulhi 0xc,r6,r17
ram:000bb7f2  movhi 0x104,r17,r17
ram:000bb7f6  ld.w 0x231c[r17],r10
ram:000bb7fa  jmp [lp]
*/
