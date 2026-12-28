// FUN_ram_0004bcd2 @ ram:0004bcd2  (12 bytes)

undefined1 FUN_ram_0004bcd2(undefined4 param_1,uint param_2)

{
  return (&DAT_ram_01008f2f)[param_2 & 0xffff];
}


/* ---- disassembly ----
ram:0004bcd2  zxh r7
ram:0004bcd4  movhi 0x101,r7,r7
ram:0004bcd8  ld.bu -0x70d1[r7],r10
ram:0004bcdc  jmp [lp]
*/
