// CCcMessageTyre_Setup @ ram:0008558c  (60 bytes)

/* Also keeps the wheel number */

undefined1 CCcMessageTyre_Setup(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  uVar1 = CCcMessage_Setup(param_1,param_3);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return uVar1;
}


/* ---- disassembly ----
ram:0008558c  add -0xc,sp
ram:0008558e  st.w lp,0x8[sp]
ram:00085592  st.w r28,0x4[sp]
ram:00085596  st.w r29,0x0[sp]
ram:0008559a  mov r6,r29
ram:0008559c  mov r7,r28
ram:0008559e  zxb r8
ram:000855a0  mov r29,r6
ram:000855a2  mov r8,r17
ram:000855a4  mov r17,r7
ram:000855a6  jarl 0x00085310,lp
ram:000855aa  mov r10,r11
ram:000855ac  st.w r28,0x18[r29]
ram:000855b0  mov r11,r16
ram:000855b2  mov r16,r11
ram:000855b4  zxb r11
ram:000855b6  mov r11,r10
ram:000855b8  ld.w 0x8[sp],lp
ram:000855bc  ld.w 0x0[sp],r29
ram:000855c0  ld.w 0x4[sp],r28
ram:000855c4  add 0xc,sp
ram:000855c6  jmp [lp]
*/
