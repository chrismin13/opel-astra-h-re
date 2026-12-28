// diag_ls_programming_active @ ram:0001fa86  (16 bytes)

/* LS-CAN programming mode running? */

undefined1 diag_ls_programming_active(void)

{
  return DAT_ram_01083b45;
}


/* ---- disassembly ----
ram:0001fa86  movhi 0x108,r0,r17
ram:0001fa8a  ld.bu 0x3b45[r17],r17
ram:0001fa8e  mov r17,r11
ram:0001fa90  zxb r11
ram:0001fa92  mov r11,r10
ram:0001fa94  jmp [lp]
*/
