// CTimerPage_SetMode @ ram:0007e734  (58 bytes)

/* Stores mode 0-2 in clock RAM 0x3A */

void CTimerPage_SetMode(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x638) = param_2;
  iVar1 = rtc_ram_write(0x3a,param_1 + 0x638,1);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("Unable to store timermode in RTC!");
  }
  return;
}


/* ---- disassembly ----
ram:0007e734  add -0x4,sp
ram:0007e736  st.w lp,0x0[sp]
ram:0007e73a  mov r6,r10
ram:0007e73c  mov r7,r11
ram:0007e73e  st.w r11,0x638[r10]
ram:0007e742  movea 0x638,r10,r7
ram:0007e746  movea 0x3a,r0,r6
ram:0007e74a  mov 0x1,r8
ram:0007e74c  jarl 0x000a6244,lp
ram:0007e750  cmp r0,r10
ram:0007e752  bne 0x0007e766
ram:0007e754  mov 0xf,r6
ram:0007e756  mov 0x1,r7
ram:0007e758  jarl 0x0002e1d6,lp
ram:0007e75c  mov 0xd179c,r6
ram:0007e762  jarl 0x0002e21e,lp
ram:0007e766  LAB_ram_0007e766: ld.w 0x0[sp],lp
ram:0007e76a  add 0x4,sp
ram:0007e76c  jmp [lp]
*/
