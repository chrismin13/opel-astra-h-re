// FUN_ram_00071b4e @ ram:00071b4e  (12 bytes)

undefined1 * FUN_ram_00071b4e(undefined1 *param_1)

{
  *param_1 = 0;
  return param_1;
}


/* ---- disassembly ----
ram:00071b4e  mov 0x0,r10
ram:00071b50  st.b r10,0x0[r6]
ram:00071b54  mov r6,r11
ram:00071b56  mov r11,r10
ram:00071b58  jmp [lp]
*/
