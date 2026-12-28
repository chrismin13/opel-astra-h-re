// OAT_GetInputSignalsOk @ ram:00075fde  (82 bytes)

/* Outside temperature signal valid */

undefined1 OAT_GetInputSignalsOk(int param_1)

{
  undefined1 uVar1;
  
  log_begin(0xf,0x20);
  log_printf("OAT::GetInputSignalsOk()+++\n");
  uVar1 = CInputOutsideTemp_IsOk(param_1 + 0x90);
  log_begin(0xf,0x20);
  log_printf("OAT::GetInputSignalsOk()---\n");
  return uVar1;
}


/* ---- disassembly ----
ram:00075fde  add -0x8,sp
ram:00075fe0  st.w lp,0x4[sp]
ram:00075fe4  st.w r29,0x0[sp]
ram:00075fe8  mov r6,r29
ram:00075fea  mov 0xf,r6
ram:00075fec  movea 0x20,r0,r7
ram:00075ff0  jarl 0x0002e1d6,lp
ram:00075ff4  mov 0xd0110,r6
ram:00075ffa  jarl 0x0002e21e,lp
ram:00075ffe  movea 0x90,r29,r6
ram:00076002  jarl 0x0007a2e8,lp
ram:00076006  mov r10,r29
ram:00076008  mov 0xf,r6
ram:0007600a  movea 0x20,r0,r7
ram:0007600e  jarl 0x0002e1d6,lp
ram:00076012  mov 0xd0130,r6
ram:00076018  jarl 0x0002e21e,lp
ram:0007601c  mov r29,r17
ram:0007601e  mov r17,r11
ram:00076020  zxb r11
ram:00076022  mov r11,r10
ram:00076024  ld.w 0x4[sp],lp
ram:00076028  ld.w 0x0[sp],r29
ram:0007602c  add 0x8,sp
ram:0007602e  jmp [lp]
*/
