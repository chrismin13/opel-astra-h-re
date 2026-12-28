// FUN_ram_00086d98 @ ram:00086d98  (60 bytes)

undefined1 FUN_ram_00086d98(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_00086b1c(param_1,param_3);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return uVar1;
}


/* ---- disassembly ----
ram:00086d98  add -0xc,sp
ram:00086d9a  st.w lp,0x8[sp]
ram:00086d9e  st.w r28,0x4[sp]
ram:00086da2  st.w r29,0x0[sp]
ram:00086da6  mov r6,r29
ram:00086da8  mov r7,r28
ram:00086daa  zxb r8
ram:00086dac  mov r29,r6
ram:00086dae  mov r8,r17
ram:00086db0  mov r17,r7
ram:00086db2  jarl 0x00086b1c,lp
ram:00086db6  mov r10,r11
ram:00086db8  st.w r28,0x18[r29]
ram:00086dbc  mov r11,r16
ram:00086dbe  mov r16,r11
ram:00086dc0  zxb r11
ram:00086dc2  mov r11,r10
ram:00086dc4  ld.w 0x8[sp],lp
ram:00086dc8  ld.w 0x0[sp],r29
ram:00086dcc  ld.w 0x4[sp],r28
ram:00086dd0  add 0xc,sp
ram:00086dd2  jmp [lp]
*/
