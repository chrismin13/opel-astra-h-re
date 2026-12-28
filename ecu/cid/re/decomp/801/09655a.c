// CSettingsTone_V6_Get @ ram:0009655a  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CSettingsTone_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0009655a  ld.bu 0x4[r6],r17
ram:0009655e  mov r17,r11
ram:00096560  zxb r11
ram:00096562  mov r11,r10
ram:00096564  jmp [lp]
*/
