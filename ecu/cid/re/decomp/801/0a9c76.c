// date_to_days_2 @ ram:000a9c76  (46 bytes)

/* Same */

undefined4 date_to_days_2(undefined2 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = date_to_days(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:000a9c76  add -0x4,sp
ram:000a9c78  st.w lp,0x0[sp]
ram:000a9c7c  mov r6,r10
ram:000a9c7e  zxh r10
ram:000a9c80  mov r7,r11
ram:000a9c82  zxb r11
ram:000a9c84  mov r8,r12
ram:000a9c86  zxb r12
ram:000a9c88  mov r10,r17
ram:000a9c8a  mov r17,r6
ram:000a9c8c  mov r11,r16
ram:000a9c8e  mov r16,r7
ram:000a9c90  mov r12,r15
ram:000a9c92  mov r15,r8
ram:000a9c94  jarl 0x000a9b20,lp
ram:000a9c98  mov r10,r11
ram:000a9c9a  mov r11,r10
ram:000a9c9c  ld.w 0x0[sp],lp
ram:000a9ca0  add 0x4,sp
ram:000a9ca2  jmp [lp]
*/
