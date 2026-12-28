// CFlag_Get @ ram:00045f8a  (12 bytes)

/* Is test mode on? */

undefined1 CFlag_Get(undefined1 *param_1)

{
  return *param_1;
}


/* ---- disassembly ----
ram:00045f8a  ld.bu 0x0[r6],r17
ram:00045f8e  mov r17,r11
ram:00045f90  zxb r11
ram:00045f92  mov r11,r10
ram:00045f94  jmp [lp]
*/
