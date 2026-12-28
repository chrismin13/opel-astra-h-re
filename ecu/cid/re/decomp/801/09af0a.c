// CSetLanguagePage_GetCount @ ram:0009af0a  (12 bytes)

/* Number of languages offered */

undefined1 CSetLanguagePage_GetCount(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8f);
}


/* ---- disassembly ----
ram:0009af0a  ld.bu 0x8f[r6],r17
ram:0009af0e  mov r17,r11
ram:0009af10  zxb r11
ram:0009af12  mov r11,r10
ram:0009af14  jmp [lp]
*/
