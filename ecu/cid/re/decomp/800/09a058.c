// CSetLanguagePage_GetCount @ ram:0009a058  (12 bytes)

/* Number of languages offered */

undefined1 CSetLanguagePage_GetCount(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8f);
}


/* ---- disassembly ----
ram:0009a058  ld.bu 0x8f[r6],r17
ram:0009a05c  mov r17,r11
ram:0009a05e  zxb r11
ram:0009a060  mov r11,r10
ram:0009a062  jmp [lp]
*/
