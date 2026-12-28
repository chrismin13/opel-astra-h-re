// textpool_used @ ram:00038836  (16 bytes)

/* Blocks in use */

undefined2 textpool_used(void)

{
  return DAT_ram_010e629c;
}


/* ---- disassembly ----
ram:00038836  movhi 0x10e,r0,r17
ram:0003883a  ld.hu 0x629c[r17],r17
ram:0003883e  mov r17,r11
ram:00038840  zxh r11
ram:00038842  mov r11,r10
ram:00038844  jmp [lp]
*/
