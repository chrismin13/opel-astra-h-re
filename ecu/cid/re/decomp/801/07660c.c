// OAT_PublishTemperature @ ram:0007660c  (40 bytes)

/* (0.5 C, valid) sends the displayed temperature to the MS-CAN frames 0x682 / 0x683; inferred: read
   in the code, not tried in the emulator */

void OAT_PublishTemperature(int param_1,short param_2,undefined1 param_3)

{
  CInputTempOutput_Publish(param_1 + 0x98,(int)param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:0007660c  add -0x4,sp
ram:0007660e  st.w lp,0x0[sp]
ram:00076612  mov r6,r12
ram:00076614  mov r7,r10
ram:00076616  sxh r10
ram:00076618  mov r8,r11
ram:0007661a  zxb r11
ram:0007661c  movea 0x98,r12,r6
ram:00076620  mov r10,r17
ram:00076622  mov r17,r7
ram:00076624  mov r11,r16
ram:00076626  mov r16,r8
ram:00076628  jarl 0x0007a9dc,lp
ram:0007662c  ld.w 0x0[sp],lp
ram:00076630  add 0x4,sp
ram:00076632  jmp [lp]
*/
