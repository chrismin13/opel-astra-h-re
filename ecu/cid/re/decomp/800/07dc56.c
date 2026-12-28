// CBcTimer_WriteSnapshotValues @ ram:0007dc56  (222 bytes)

/* Stores the times, time stamp and running flag */

void CBcTimer_WriteSnapshotValues(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x10);
  uVar1 = clock_seconds_since_2000();
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  iVar2 = rtc_ram_write(0x29,param_1,4);
  if (iVar2 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write timer mode 1 failed");
  }
  iVar2 = rtc_ram_write(0x2d,param_1 + 4,4);
  if (iVar2 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write timer mode 2 failed");
  }
  iVar2 = rtc_ram_write(0x31,param_1 + 8,4);
  if (iVar2 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write timer mode 3 failed");
  }
  iVar2 = rtc_ram_write(0x35,param_1 + 0x20,4);
  if (iVar2 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write timestamp failed");
  }
  iVar2 = rtc_ram_write(0x39,param_1 + 0x24,1);
  if (iVar2 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write stored run status failed");
  }
  return;
}


/* ---- disassembly ----
ram:0007dc56  add -0x8,sp
ram:0007dc58  st.w lp,0x4[sp]
ram:0007dc5c  st.w r29,0x0[sp]
ram:0007dc60  mov r6,r29
ram:0007dc62  ld.w 0x10[r29],r17
ram:0007dc66  st.w r17,0x24[r29]
ram:0007dc6a  jarl 0x000a542c,lp
ram:0007dc6e  st.w r10,0x20[r29]
ram:0007dc72  mov r29,r7
ram:0007dc74  movea 0x29,r0,r6
ram:0007dc78  mov 0x4,r8
ram:0007dc7a  jarl 0x000a6244,lp
ram:0007dc7e  cmp r0,r10
ram:0007dc80  bne 0x0007dc94
ram:0007dc82  mov 0xf,r6
ram:0007dc84  mov 0x1,r7
ram:0007dc86  jarl 0x0002e1d6,lp
ram:0007dc8a  mov 0xd163c,r6
ram:0007dc90  jarl 0x0002e21e,lp
ram:0007dc94  LAB_ram_0007dc94: addi 0x4,r29,r16
ram:0007dc98  mov r16,r7
ram:0007dc9a  movea 0x2d,r0,r6
ram:0007dc9e  mov 0x4,r8
ram:0007dca0  jarl 0x000a6244,lp
ram:0007dca4  cmp r0,r10
ram:0007dca6  bne 0x0007dcba
ram:0007dca8  mov 0xf,r6
ram:0007dcaa  mov 0x1,r7
ram:0007dcac  jarl 0x0002e1d6,lp
ram:0007dcb0  mov 0xd165c,r6
ram:0007dcb6  jarl 0x0002e21e,lp
ram:0007dcba  LAB_ram_0007dcba: addi 0x8,r29,r15
ram:0007dcbe  mov r15,r7
ram:0007dcc0  movea 0x31,r0,r6
ram:0007dcc4  mov 0x4,r8
ram:0007dcc6  jarl 0x000a6244,lp
ram:0007dcca  cmp r0,r10
ram:0007dccc  bne 0x0007dce0
ram:0007dcce  mov 0xf,r6
ram:0007dcd0  mov 0x1,r7
ram:0007dcd2  jarl 0x0002e1d6,lp
ram:0007dcd6  mov 0xd167c,r6
ram:0007dcdc  jarl 0x0002e21e,lp
ram:0007dce0  LAB_ram_0007dce0: movea 0x20,r29,r7
ram:0007dce4  movea 0x35,r0,r6
ram:0007dce8  mov 0x4,r8
ram:0007dcea  jarl 0x000a6244,lp
ram:0007dcee  cmp r0,r10
ram:0007dcf0  bne 0x0007dd04
ram:0007dcf2  mov 0xf,r6
ram:0007dcf4  mov 0x1,r7
ram:0007dcf6  jarl 0x0002e1d6,lp
ram:0007dcfa  mov 0xd169c,r6
ram:0007dd00  jarl 0x0002e21e,lp
ram:0007dd04  LAB_ram_0007dd04: movea 0x24,r29,r7
ram:0007dd08  movea 0x39,r0,r6
ram:0007dd0c  mov 0x1,r8
ram:0007dd0e  jarl 0x000a6244,lp
ram:0007dd12  cmp r0,r10
ram:0007dd14  bne 0x0007dd28
ram:0007dd16  mov 0xf,r6
ram:0007dd18  mov 0x1,r7
ram:0007dd1a  jarl 0x0002e1d6,lp
ram:0007dd1e  mov 0xd16b8,r6
ram:0007dd24  jarl 0x0002e21e,lp
ram:0007dd28  LAB_ram_0007dd28: ld.w 0x4[sp],lp
ram:0007dd2c  ld.w 0x0[sp],r29
ram:0007dd30  add 0x8,sp
ram:0007dd32  jmp [lp]
*/
