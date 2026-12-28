// CTimerOptTone_V6_Get @ ram:00081d7c  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CTimerOptTone_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00081d7c  ld.bu 0x4[r6],r17
ram:00081d80  mov r17,r11
ram:00081d82  zxb r11
ram:00081d84  mov r11,r10
ram:00081d86  jmp [lp]
*/
