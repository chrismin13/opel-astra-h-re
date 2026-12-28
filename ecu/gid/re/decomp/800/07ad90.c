// FUN_ram_0007ad90 @ ram:0007ad90  (68 bytes)

void FUN_ram_0007ad90(int param_1)

{
  FUN_ram_0008b656(param_1 + 0x24,0x84);
  FUN_ram_0008b656(param_1 + 0x13c,0x85);
  FUN_ram_0008b656(param_1 + 0x254,2);
  FUN_ram_0008b656(param_1 + 0x36c,3);
  return;
}


/* ---- disassembly ----
ram:0007ad90  add -0x8,sp
ram:0007ad92  st.w lp,0x4[sp]
ram:0007ad96  st.w r29,0x0[sp]
ram:0007ad9a  mov r6,r29
ram:0007ad9c  movea 0x24,r29,r6
ram:0007ada0  movea 0x84,r0,r7
ram:0007ada4  jarl 0x0008b656,lp
ram:0007ada8  movea 0x13c,r29,r6
ram:0007adac  movea 0x85,r0,r7
ram:0007adb0  jarl 0x0008b656,lp
ram:0007adb4  movea 0x254,r29,r6
ram:0007adb8  mov 0x2,r7
ram:0007adba  jarl 0x0008b656,lp
ram:0007adbe  movea 0x36c,r29,r6
ram:0007adc2  mov 0x3,r7
ram:0007adc4  jarl 0x0008b656,lp
ram:0007adc8  ld.w 0x4[sp],lp
ram:0007adcc  ld.w 0x0[sp],r29
ram:0007add0  add 0x8,sp
ram:0007add2  jmp [lp]
*/
