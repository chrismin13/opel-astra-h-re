// CCcMessageAxle_Setup @ ram:000856d0  (60 bytes)

/* Also keeps the axle number */

undefined1 CCcMessageAxle_Setup(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  uVar1 = CCcMessage_Setup(param_1,param_3);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return uVar1;
}


/* ---- disassembly ----
ram:000856d0  add -0xc,sp
ram:000856d2  st.w lp,0x8[sp]
ram:000856d6  st.w r28,0x4[sp]
ram:000856da  st.w r29,0x0[sp]
ram:000856de  mov r6,r29
ram:000856e0  mov r7,r28
ram:000856e2  zxb r8
ram:000856e4  mov r29,r6
ram:000856e6  mov r8,r17
ram:000856e8  mov r17,r7
ram:000856ea  jarl 0x00085310,lp
ram:000856ee  mov r10,r11
ram:000856f0  st.w r28,0x18[r29]
ram:000856f4  mov r11,r16
ram:000856f6  mov r16,r11
ram:000856f8  zxb r11
ram:000856fa  mov r11,r10
ram:000856fc  ld.w 0x8[sp],lp
ram:00085700  ld.w 0x0[sp],r29
ram:00085704  ld.w 0x4[sp],r28
ram:00085708  add 0xc,sp
ram:0008570a  jmp [lp]
*/
