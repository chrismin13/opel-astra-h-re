// FUN_ram_00071b42 @ ram:00071b42  (12 bytes)

undefined1 * FUN_ram_00071b42(undefined1 *param_1)

{
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:00071b42  mov 0x0,r10
ram:00071b44  st.b r10,0x0[r6]
ram:00071b48  mov r6,r11
ram:00071b4a  mov r11,r10
ram:00071b4c  jmp [lp]
*/
