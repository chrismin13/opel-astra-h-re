// DisplayCtrl_CheckLcdSupply @ ram:0004408e  (12 bytes)

/* Returns 1, not called; inferred: place in the file */

undefined4 DisplayCtrl_CheckLcdSupply(void)

{
  return 1;
}


/* ---- disassembly ----
ram:0004408e  mov 0x1,r10
ram:00044090  mov r10,r17
ram:00044092  mov r17,r11
ram:00044094  zxb r11
ram:00044096  mov r11,r10
ram:00044098  jmp [lp]
*/
