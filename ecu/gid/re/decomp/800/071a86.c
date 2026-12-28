// FUN_ram_00071a86 @ ram:00071a86  (12 bytes)

undefined1 * FUN_ram_00071a86(undefined1 *param_1)

{
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:00071a86  mov 0x0,r10
ram:00071a88  st.b r10,0x0[r6]
ram:00071a8c  mov r6,r11
ram:00071a8e  mov r11,r10
ram:00071a90  jmp [lp]
*/
