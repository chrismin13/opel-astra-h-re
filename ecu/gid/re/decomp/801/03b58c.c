// FUN_ram_0003b58c @ ram:0003b58c  (30 bytes)

undefined4 * FUN_ram_0003b58c(undefined4 *param_1)

{
  *param_1 = DAT_ram_010579c0;
  param_1[1] = DAT_ram_010579c4;
  return param_1;
}


/* ---- disassembly ----
ram:0003b58c  mov 0x10579c0,r17
ram:0003b592  mov r6,r16
ram:0003b594  ld.w 0x0[r17],r15
ram:0003b598  st.w r15,0x0[r16]
ram:0003b59c  ld.w 0x4[r17],r14
ram:0003b5a0  st.w r14,0x4[r16]
ram:0003b5a4  mov r6,r11
ram:0003b5a6  mov r11,r10
ram:0003b5a8  jmp [lp]
*/
