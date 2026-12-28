// CCcMessageTyre_Setup @ ram:00084ade  (60 bytes)

/* Also keeps the wheel number */

undefined1 CCcMessageTyre_Setup(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  uVar1 = CCcMessage_Setup(param_1,param_3);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return uVar1;
}


/* ---- disassembly ----
ram:00084ade  add -0xc,sp
ram:00084ae0  st.w lp,0x8[sp]
ram:00084ae4  st.w r28,0x4[sp]
ram:00084ae8  st.w r29,0x0[sp]
ram:00084aec  mov r6,r29
ram:00084aee  mov r7,r28
ram:00084af0  zxb r8
ram:00084af2  mov r29,r6
ram:00084af4  mov r8,r17
ram:00084af6  mov r17,r7
ram:00084af8  jarl 0x00084862,lp
ram:00084afc  mov r10,r11
ram:00084afe  st.w r28,0x18[r29]
ram:00084b02  mov r11,r16
ram:00084b04  mov r16,r11
ram:00084b06  zxb r11
ram:00084b08  mov r11,r10
ram:00084b0a  ld.w 0x8[sp],lp
ram:00084b0e  ld.w 0x0[sp],r29
ram:00084b12  ld.w 0x4[sp],r28
ram:00084b16  add 0xc,sp
ram:00084b18  jmp [lp]
*/
