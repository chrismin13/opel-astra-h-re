// FUN_ram_00038422 @ ram:00038422  (22 bytes)

undefined4 FUN_ram_00038422(undefined2 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  return 1;
}


/* ---- disassembly ----
ram:00038422  st.h r0,0x2[r6]
ram:00038426  st.h r0,0x0[r6]
ram:0003842a  st.h r0,0x6[r6]
ram:0003842e  st.h r0,0xc[r6]
ram:00038432  mov 0x1,r11
ram:00038434  mov r11,r10
ram:00038436  jmp [lp]
*/
