// FUN_ram_0007bec6 @ ram:0007bec6  (48 bytes)

bool FUN_ram_0007bec6(undefined4 param_1)

{
  char cStack_5;
  
  cStack_5 = '\0';
  FUN_ram_00028b1c(param_1,&cStack_5);
  return cStack_5 != '\0';
}


/* ---- disassembly ----
ram:0007bec6  add -0x8,sp
ram:0007bec8  st.w lp,0x4[sp]
ram:0007becc  mov r6,r10
ram:0007bece  st.b r0,0x3[sp]
ram:0007bed2  mov r10,r6
ram:0007bed4  movea 0x3,sp,r7
ram:0007bed8  jarl 0x00028b1c,lp
ram:0007bedc  ld.bu 0x3[sp],r17
ram:0007bee0  cmp r0,r17
ram:0007bee2  bne 0x0007bee8
ram:0007bee4  mov 0x0,r11
ram:0007bee6  br 0x0007beea
ram:0007bee8  LAB_ram_0007bee8: mov 0x1,r11
ram:0007beea  LAB_ram_0007beea: zxb r11
ram:0007beec  mov r11,r10
ram:0007beee  ld.w 0x4[sp],lp
ram:0007bef2  add 0x8,sp
ram:0007bef4  jmp [lp]
*/
