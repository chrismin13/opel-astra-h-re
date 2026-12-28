// diag_ls_no_new_codes @ ram:0001ed24  (16 bytes)

/* LS-CAN session has stopped new fault codes */

undefined1 diag_ls_no_new_codes(void)

{
  return DAT_ram_01083b41;
}


/* ---- disassembly ----
ram:0001ed24  movhi 0x108,r0,r17
ram:0001ed28  ld.bu 0x3b41[r17],r17
ram:0001ed2c  mov r17,r11
ram:0001ed2e  zxb r11
ram:0001ed30  mov r11,r10
ram:0001ed32  jmp [lp]
*/
