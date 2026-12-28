// FUN_ram_00071a92 @ ram:00071a92  (12 bytes)

undefined1 * FUN_ram_00071a92(undefined1 *param_1)

{
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:00071a92  mov 0x0,r10
ram:00071a94  st.b r10,0x0[r6]
ram:00071a98  mov r6,r11
ram:00071a9a  mov r11,r10
ram:00071a9c  jmp [lp]
*/
