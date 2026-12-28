// CSetTimePage_OnValue @ ram:00098c34  (48 bytes)

/* Default */

undefined1
CSetTimePage_OnValue(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  
  uVar1 = CWodPage_OnValue(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00098c34  add -0x4,sp
ram:00098c36  st.w lp,0x0[sp]
ram:00098c3a  mov r6,r12
ram:00098c3c  mov r7,r10
ram:00098c3e  zxb r10
ram:00098c40  mov r8,r13
ram:00098c42  mov r9,r11
ram:00098c44  zxh r11
ram:00098c46  mov r12,r6
ram:00098c48  mov r10,r17
ram:00098c4a  mov r17,r7
ram:00098c4c  mov r13,r8
ram:00098c4e  mov r11,r16
ram:00098c50  mov r16,r9
ram:00098c52  jarl 0x0008d39e,lp
ram:00098c56  mov r10,r11
ram:00098c58  zxb r11
ram:00098c5a  mov r11,r10
ram:00098c5c  ld.w 0x0[sp],lp
ram:00098c60  add 0x4,sp
ram:00098c62  jmp [lp]
*/
