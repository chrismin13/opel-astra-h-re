// textpool_used @ ram:00038848  (16 bytes)

/* Blocks in use */

undefined2 textpool_used(void)

{
  return DAT_ram_010e6bc4;
}


/* ---- disassembly ----
ram:00038848  movhi 0x10e,r0,r17
ram:0003884c  ld.hu 0x6bc4[r17],r17
ram:00038850  mov r17,r11
ram:00038852  zxh r11
ram:00038854  mov r11,r10
ram:00038856  jmp [lp]
*/
