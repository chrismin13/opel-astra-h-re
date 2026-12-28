// CRange_ReadSnapshotValues @ ram:0007f524  (306 bytes)

/* Clock RAM 0x3D, 0x3E, 0x42, 0x46, 0x4A, 0x4E */

void CRange_ReadSnapshotValues(int param_1)

{
  int iVar1;
  
  log_begin(0xf,0x20);
  log_printf("CRange::ReadSnapshotValues()+++\n");
  iVar1 = rtc_ram_read(0x4e,param_1 + 0x70,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC read RTC_FUBC_RANGE failed");
  }
  iVar1 = rtc_ram_read(0x3e,param_1 + 0x480,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC read RTC_FUBC_TIME_AVG_TANKCONTENT failed");
  }
  *(undefined4 *)(param_1 + 0x538) = 0;
  iVar1 = rtc_ram_read(0x3d,param_1 + 0x538,1);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC read RTC_FUBC_DIST_AVG_CONST failed");
  }
  *(int *)(param_1 + 0x538) = *(int *)(param_1 + 0x538) * 100000;
  iVar1 = rtc_ram_read(0x42,param_1 + 0x47c,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC read RTC_FUBC_DIST_TIME_AVG_TANKCONTENT failed");
  }
  iVar1 = rtc_ram_read(0x4a,param_1 + 0x514,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC read RTC_FUBC_DIST_TIME_AVG_CONSUMPTION failed");
  }
  iVar1 = rtc_ram_read(0x46,param_1 + 0x518,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC read RTC_FUBC_TIME_AVG_CONSUMPTION failed");
  }
  log_begin(0xf,0x20);
  log_printf("CRange::ReadSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:0007f524  add -0x8,sp
ram:0007f526  st.w lp,0x4[sp]
ram:0007f52a  st.w r29,0x0[sp]
ram:0007f52e  mov r6,r29
ram:0007f530  mov 0xf,r6
ram:0007f532  movea 0x20,r0,r7
ram:0007f536  jarl 0x0002e1d6,lp
ram:0007f53a  mov 0xd1a28,r6
ram:0007f540  jarl 0x0002e21e,lp
ram:0007f544  movea 0x70,r29,r7
ram:0007f548  movea 0x4e,r0,r6
ram:0007f54c  mov 0x4,r8
ram:0007f54e  jarl 0x000a636a,lp
ram:0007f552  cmp r0,r10
ram:0007f554  bne 0x0007f568
ram:0007f556  mov 0xf,r6
ram:0007f558  mov 0x1,r7
ram:0007f55a  jarl 0x0002e1d6,lp
ram:0007f55e  mov 0xd1a4c,r6
ram:0007f564  jarl 0x0002e21e,lp
ram:0007f568  LAB_ram_0007f568: movea 0x480,r29,r7
ram:0007f56c  movea 0x3e,r0,r6
ram:0007f570  mov 0x4,r8
ram:0007f572  jarl 0x000a636a,lp
ram:0007f576  cmp r0,r10
ram:0007f578  bne 0x0007f58c
ram:0007f57a  mov 0xf,r6
ram:0007f57c  mov 0x1,r7
ram:0007f57e  jarl 0x0002e1d6,lp
ram:0007f582  mov 0xd19c8,r6
ram:0007f588  jarl 0x0002e21e,lp
ram:0007f58c  LAB_ram_0007f58c: st.w r0,0x538[r29]
ram:0007f590  movea 0x538,r29,r7
ram:0007f594  movea 0x3d,r0,r6
ram:0007f598  mov 0x1,r8
ram:0007f59a  jarl 0x000a636a,lp
ram:0007f59e  cmp r0,r10
ram:0007f5a0  bne 0x0007f5b4
ram:0007f5a2  mov 0xf,r6
ram:0007f5a4  mov 0x1,r7
ram:0007f5a6  jarl 0x0002e1d6,lp
ram:0007f5aa  mov 0xd19a0,r6
ram:0007f5b0  jarl 0x0002e21e,lp
ram:0007f5b4  LAB_ram_0007f5b4: ld.w 0x538[r29],r17
ram:0007f5b8  mov 0x186a0,r15
ram:0007f5be  mov r15,r16
ram:0007f5c0  mulu r17,r16,r0
ram:0007f5c4  mov r16,r17
ram:0007f5c6  st.w r17,0x538[r29]
ram:0007f5ca  movea 0x47c,r29,r7
ram:0007f5ce  movea 0x42,r0,r6
ram:0007f5d2  mov 0x4,r8
ram:0007f5d4  jarl 0x000a636a,lp
ram:0007f5d8  cmp r0,r10
ram:0007f5da  bne 0x0007f5ee
ram:0007f5dc  mov 0xf,r6
ram:0007f5de  mov 0x1,r7
ram:0007f5e0  jarl 0x0002e1d6,lp
ram:0007f5e4  mov 0xd1a6c,r6
ram:0007f5ea  jarl 0x0002e21e,lp
ram:0007f5ee  LAB_ram_0007f5ee: movea 0x514,r29,r7
ram:0007f5f2  movea 0x4a,r0,r6
ram:0007f5f6  mov 0x4,r8
ram:0007f5f8  jarl 0x000a636a,lp
ram:0007f5fc  cmp r0,r10
ram:0007f5fe  bne 0x0007f612
ram:0007f600  mov 0xf,r6
ram:0007f602  mov 0x1,r7
ram:0007f604  jarl 0x0002e1d6,lp
ram:0007f608  mov 0xd1aa0,r6
ram:0007f60e  jarl 0x0002e21e,lp
ram:0007f612  LAB_ram_0007f612: movea 0x518,r29,r7
ram:0007f616  movea 0x46,r0,r6
ram:0007f61a  mov 0x4,r8
ram:0007f61c  jarl 0x000a636a,lp
ram:0007f620  cmp r0,r10
ram:0007f622  bne 0x0007f636
ram:0007f624  mov 0xf,r6
ram:0007f626  mov 0x1,r7
ram:0007f628  jarl 0x0002e1d6,lp
ram:0007f62c  mov 0xd19f8,r6
ram:0007f632  jarl 0x0002e21e,lp
ram:0007f636  LAB_ram_0007f636: mov 0xf,r6
ram:0007f638  movea 0x20,r0,r7
ram:0007f63c  jarl 0x0002e1d6,lp
ram:0007f640  mov 0xd1ad4,r6
ram:0007f646  jarl 0x0002e21e,lp
ram:0007f64a  ld.w 0x4[sp],lp
ram:0007f64e  ld.w 0x0[sp],r29
ram:0007f652  add 0x8,sp
ram:0007f654  jmp [lp]
*/
