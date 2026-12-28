// CTimerOptTone_V6_Get @ ram:0008282a  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CTimerOptTone_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0008282a  ld.bu 0x4[r6],r17
ram:0008282e  mov r17,r11
ram:00082830  zxb r11
ram:00082832  mov r11,r10
ram:00082834  jmp [lp]
*/
