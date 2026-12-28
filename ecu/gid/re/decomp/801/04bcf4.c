// FUN_ram_0004bcf4 @ ram:0004bcf4  (12 bytes)

undefined1 FUN_ram_0004bcf4(undefined4 param_1,uint param_2)

{
  return (&DAT_ram_01008f33)[param_2 & 0xffff];
}


/* ---- disassembly ----
ram:0004bcf4  zxh r7
ram:0004bcf6  movhi 0x101,r7,r7
ram:0004bcfa  ld.bu -0x70cd[r7],r10
ram:0004bcfe  jmp [lp]
*/
