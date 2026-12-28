// CFlag_Clear @ ram:0004606c  (10 bytes)

/* Test mode off */

undefined4 CFlag_Clear(undefined1 *param_1)

{
  *param_1 = 0;
  return 1;
}


/* ---- disassembly ----
ram:0004606c  st.b r0,0x0[r6]
ram:00046070  mov 0x1,r11
ram:00046072  mov r11,r10
ram:00046074  jmp [lp]
*/
