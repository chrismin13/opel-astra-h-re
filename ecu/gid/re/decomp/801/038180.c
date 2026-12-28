// FUN_ram_00038180 @ ram:00038180  (22 bytes)

undefined4 FUN_ram_00038180(undefined2 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  return 1;
}


/* ---- disassembly ----
ram:00038180  st.h r0,0x2[r6]
ram:00038184  st.h r0,0x0[r6]
ram:00038188  st.h r0,0x6[r6]
ram:0003818c  st.h r0,0xc[r6]
ram:00038190  mov 0x1,r11
ram:00038192  mov r11,r10
ram:00038194  jmp [lp]
*/
