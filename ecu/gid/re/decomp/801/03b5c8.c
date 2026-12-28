// FUN_ram_0003b5c8 @ ram:0003b5c8  (30 bytes)

undefined4 * FUN_ram_0003b5c8(undefined4 *param_1)

{
  *param_1 = DAT_ram_010579d0;
  param_1[1] = DAT_ram_010579d4;
  return param_1;
}


/* ---- disassembly ----
ram:0003b5c8  mov 0x10579d0,r17
ram:0003b5ce  mov r6,r16
ram:0003b5d0  ld.w 0x0[r17],r15
ram:0003b5d4  st.w r15,0x0[r16]
ram:0003b5d8  ld.w 0x4[r17],r14
ram:0003b5dc  st.w r14,0x4[r16]
ram:0003b5e0  mov r6,r11
ram:0003b5e2  mov r11,r10
ram:0003b5e4  jmp [lp]
*/
