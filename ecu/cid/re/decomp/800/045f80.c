// CFlag_Clear @ ram:00045f80  (10 bytes)

/* Test mode off */

undefined4 CFlag_Clear(undefined1 *param_1)

{
  *param_1 = 0;
  return 1;
}


/* ---- disassembly ----
ram:00045f80  st.b r0,0x0[r6]
ram:00045f84  mov 0x1,r11
ram:00045f86  mov r11,r10
ram:00045f88  jmp [lp]
*/
