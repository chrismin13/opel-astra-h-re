// FUN_ram_0007b8d6 @ ram:0007b8d6  (48 bytes)

bool FUN_ram_0007b8d6(char *param_1)

{
  FUN_ram_0007b898(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007b8d6  add -0x8,sp
ram:0007b8d8  st.w lp,0x4[sp]
ram:0007b8dc  st.w r29,0x0[sp]
ram:0007b8e0  mov r6,r29
ram:0007b8e2  mov r29,r6
ram:0007b8e4  jarl 0x0007b898,lp
ram:0007b8e8  ld.bu 0x0[r29],r17
ram:0007b8ec  cmp r0,r17
ram:0007b8ee  bne 0x0007b8f4
ram:0007b8f0  mov 0x1,r11
ram:0007b8f2  br 0x0007b8f6
ram:0007b8f4  LAB_ram_0007b8f4: mov 0x0,r11
ram:0007b8f6  LAB_ram_0007b8f6: zxb r11
ram:0007b8f8  mov r11,r10
ram:0007b8fa  ld.w 0x4[sp],lp
ram:0007b8fe  ld.w 0x0[sp],r29
ram:0007b902  add 0x8,sp
ram:0007b904  jmp [lp]
*/
