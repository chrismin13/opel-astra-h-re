// date_to_days_2 @ ram:000a8dc4  (46 bytes)

/* Same */

undefined4 date_to_days_2(undefined2 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = date_to_days(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:000a8dc4  add -0x4,sp
ram:000a8dc6  st.w lp,0x0[sp]
ram:000a8dca  mov r6,r10
ram:000a8dcc  zxh r10
ram:000a8dce  mov r7,r11
ram:000a8dd0  zxb r11
ram:000a8dd2  mov r8,r12
ram:000a8dd4  zxb r12
ram:000a8dd6  mov r10,r17
ram:000a8dd8  mov r17,r6
ram:000a8dda  mov r11,r16
ram:000a8ddc  mov r16,r7
ram:000a8dde  mov r12,r15
ram:000a8de0  mov r15,r8
ram:000a8de2  jarl 0x000a8c6e,lp
ram:000a8de6  mov r10,r11
ram:000a8de8  mov r11,r10
ram:000a8dea  ld.w 0x0[sp],lp
ram:000a8dee  add 0x4,sp
ram:000a8df0  jmp [lp]
*/
