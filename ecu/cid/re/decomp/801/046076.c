// CFlag_Get @ ram:00046076  (12 bytes)

/* Is test mode on? */

undefined1 CFlag_Get(undefined1 *param_1)

{
  return *param_1;
}


/* ---- disassembly ----
ram:00046076  ld.bu 0x0[r6],r17
ram:0004607a  mov r17,r11
ram:0004607c  zxb r11
ram:0004607e  mov r11,r10
ram:00046080  jmp [lp]
*/
