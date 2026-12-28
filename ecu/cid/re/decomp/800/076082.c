// OAT_PublishTemperature @ ram:00076082  (40 bytes)

/* (0.5 C, valid) sends the displayed temperature to the MS-CAN frames 0x682 / 0x683; inferred: read
   in the code, not tried in the emulator */

void OAT_PublishTemperature(int param_1,short param_2,undefined1 param_3)

{
  CInputTempOutput_Publish(param_1 + 0x98,(int)param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00076082  add -0x4,sp
ram:00076084  st.w lp,0x0[sp]
ram:00076088  mov r6,r12
ram:0007608a  mov r7,r10
ram:0007608c  sxh r10
ram:0007608e  mov r8,r11
ram:00076090  zxb r11
ram:00076092  movea 0x98,r12,r6
ram:00076096  mov r10,r17
ram:00076098  mov r17,r7
ram:0007609a  mov r11,r16
ram:0007609c  mov r16,r8
ram:0007609e  jarl 0x0007a452,lp
ram:000760a2  ld.w 0x0[sp],lp
ram:000760a6  add 0x4,sp
ram:000760a8  jmp [lp]
*/
