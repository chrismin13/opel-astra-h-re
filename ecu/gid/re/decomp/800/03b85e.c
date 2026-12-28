// FUN_ram_0003b85e @ ram:0003b85e  (30 bytes)

undefined4 * FUN_ram_0003b85e(undefined4 *param_1)

{
  *param_1 = DAT_ram_010570a8;
  param_1[1] = DAT_ram_010570ac;
  return param_1;
}


/* ---- disassembly ----
ram:0003b85e  mov 0x10570a8,r17
ram:0003b864  mov r6,r16
ram:0003b866  ld.w 0x0[r17],r15
ram:0003b86a  st.w r15,0x0[r16]
ram:0003b86e  ld.w 0x4[r17],r14
ram:0003b872  st.w r14,0x4[r16]
ram:0003b876  mov r6,r11
ram:0003b878  mov r11,r10
ram:0003b87a  jmp [lp]
*/
