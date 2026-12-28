// DisplayCtrl_CheckLcdSupply @ ram:0004417a  (12 bytes)

/* Returns 1, not called; inferred: place in the file */

undefined4 DisplayCtrl_CheckLcdSupply(void)

{
  return 1;
}


/* ---- disassembly ----
ram:0004417a  mov 0x1,r10
ram:0004417c  mov r10,r17
ram:0004417e  mov r17,r11
ram:00044180  zxb r11
ram:00044182  mov r11,r10
ram:00044184  jmp [lp]
*/
