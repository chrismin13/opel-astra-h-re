// CTimerPage_SetMode @ ram:0007ecbe  (58 bytes)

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
ram:0007ecbe  add -0x4,sp
ram:0007ecc0  st.w lp,0x0[sp]
ram:0007ecc4  mov r6,r10
ram:0007ecc6  mov r7,r11
ram:0007ecc8  st.w r11,0x638[r10]
ram:0007eccc  movea 0x638,r10,r7
ram:0007ecd0  movea 0x3a,r0,r6
ram:0007ecd4  mov 0x1,r8
ram:0007ecd6  jarl 0x000a70f6,lp
ram:0007ecda  cmp r0,r10
ram:0007ecdc  bne 0x0007ecf0
ram:0007ecde  mov 0xf,r6
ram:0007ece0  mov 0x1,r7
ram:0007ece2  jarl 0x0002e1e8,lp
ram:0007ece6  mov 0xd27f0,r6
ram:0007ecec  jarl 0x0002e230,lp
ram:0007ecf0  LAB_ram_0007ecf0: ld.w 0x0[sp],lp
ram:0007ecf4  add 0x4,sp
ram:0007ecf6  jmp [lp]
*/
