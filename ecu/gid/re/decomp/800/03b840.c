// FUN_ram_0003b840 @ ram:0003b840  (30 bytes)

undefined4 * FUN_ram_0003b840(undefined4 *param_1)

{
  *param_1 = DAT_ram_010570a0;
  param_1[1] = DAT_ram_010570a4;
  return param_1;
}


/* ---- disassembly ----
ram:0003b840  mov 0x10570a0,r17
ram:0003b846  mov r6,r16
ram:0003b848  ld.w 0x0[r17],r15
ram:0003b84c  st.w r15,0x0[r16]
ram:0003b850  ld.w 0x4[r17],r14
ram:0003b854  st.w r14,0x4[r16]
ram:0003b858  mov r6,r11
ram:0003b85a  mov r11,r10
ram:0003b85c  jmp [lp]
*/
