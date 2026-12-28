// FUN_ram_0003b5aa @ ram:0003b5aa  (30 bytes)

undefined4 * FUN_ram_0003b5aa(undefined4 *param_1)

{
  *param_1 = DAT_ram_010579c8;
  param_1[1] = DAT_ram_010579cc;
  return param_1;
}


/* ---- disassembly ----
ram:0003b5aa  mov 0x10579c8,r17
ram:0003b5b0  mov r6,r16
ram:0003b5b2  ld.w 0x0[r17],r15
ram:0003b5b6  st.w r15,0x0[r16]
ram:0003b5ba  ld.w 0x4[r17],r14
ram:0003b5be  st.w r14,0x4[r16]
ram:0003b5c2  mov r6,r11
ram:0003b5c4  mov r11,r10
ram:0003b5c6  jmp [lp]
*/
