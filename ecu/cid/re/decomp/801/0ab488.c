// GUI_X_Delay @ ram:000ab488  (22 bytes)

/* Task sleep in ms */

void GUI_X_Delay(int param_1)

{
  os_sleep((param_1 * 1000 + 999U) / 1000);
  return;
}


/* ---- disassembly ----
ram:000ab488  movea 0x3e8,r0,r16
ram:000ab48c  mul r6,r16,r0
ram:000ab490  movea 0x3e8,r0,r15
ram:000ab494  addi 0x3e7,r16,r6
ram:000ab498  divh r15,r6
ram:000ab49a  jr 0x00008dbe
*/
