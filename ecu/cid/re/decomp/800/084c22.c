// CCcMessageAxle_Setup @ ram:00084c22  (60 bytes)

/* Also keeps the axle number */

undefined1 CCcMessageAxle_Setup(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  uVar1 = CCcMessage_Setup(param_1,param_3);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return uVar1;
}


/* ---- disassembly ----
ram:00084c22  add -0xc,sp
ram:00084c24  st.w lp,0x8[sp]
ram:00084c28  st.w r28,0x4[sp]
ram:00084c2c  st.w r29,0x0[sp]
ram:00084c30  mov r6,r29
ram:00084c32  mov r7,r28
ram:00084c34  zxb r8
ram:00084c36  mov r29,r6
ram:00084c38  mov r8,r17
ram:00084c3a  mov r17,r7
ram:00084c3c  jarl 0x00084862,lp
ram:00084c40  mov r10,r11
ram:00084c42  st.w r28,0x18[r29]
ram:00084c46  mov r11,r16
ram:00084c48  mov r16,r11
ram:00084c4a  zxb r11
ram:00084c4c  mov r11,r10
ram:00084c4e  ld.w 0x8[sp],lp
ram:00084c52  ld.w 0x0[sp],r29
ram:00084c56  ld.w 0x4[sp],r28
ram:00084c5a  add 0xc,sp
ram:00084c5c  jmp [lp]
*/
