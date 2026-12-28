// CRange_WriteSnapshotValues @ ram:0007fbe0  (304 bytes)

/* Same places, at ignition off */

void CRange_WriteSnapshotValues(int param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  log_begin(0xf,0x20);
  log_printf("CRange::WriteSnapshotValues()+++\n");
  iVar1 = rtc_ram_write(0x4e,param_1 + 0x70,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write RTC_FUBC_RANGE failed");
  }
  iVar1 = rtc_ram_write(0x3e,param_1 + 0x480,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write RTC_FUBC_TIME_AVG_TANKCONTENT failed");
  }
  uStack_9 = (undefined1)(*(uint *)(param_1 + 0x538) / 100000);
  iVar1 = rtc_ram_write(0x3d,&uStack_9,1);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write RTC_FUBC_DIST_AVG_CONST failed");
  }
  iVar1 = rtc_ram_write(0x42,param_1 + 0x47c,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write RTC_FUBC_DIST_TIME_AVG_TANKCONTENT failed");
  }
  iVar1 = rtc_ram_write(0x4a,param_1 + 0x514,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write RTC_FUBC_DIST_TIME_AVG_CONSUMPTION failed");
  }
  iVar1 = rtc_ram_write(0x46,param_1 + 0x518,4);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write RTC_FUBC_DIST_TIME_AVG_CONSUMPTION failed");
  }
  log_begin(0xf,0x20);
  log_printf("CRange::WriteSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:0007fbe0  add -0xc,sp
ram:0007fbe2  st.w lp,0x8[sp]
ram:0007fbe6  st.w r29,0x4[sp]
ram:0007fbea  mov r6,r29
ram:0007fbec  mov 0xf,r6
ram:0007fbee  movea 0x20,r0,r7
ram:0007fbf2  jarl 0x0002e1e8,lp
ram:0007fbf6  mov 0xd2bd4,r6
ram:0007fbfc  jarl 0x0002e230,lp
ram:0007fc00  movea 0x70,r29,r7
ram:0007fc04  movea 0x4e,r0,r6
ram:0007fc08  mov 0x4,r8
ram:0007fc0a  jarl 0x000a70f6,lp
ram:0007fc0e  cmp r0,r10
ram:0007fc10  bne 0x0007fc24
ram:0007fc12  mov 0xf,r6
ram:0007fc14  mov 0x1,r7
ram:0007fc16  jarl 0x0002e1e8,lp
ram:0007fc1a  mov 0xd2b4c,r6
ram:0007fc20  jarl 0x0002e230,lp
ram:0007fc24  LAB_ram_0007fc24: movea 0x480,r29,r7
ram:0007fc28  movea 0x3e,r0,r6
ram:0007fc2c  mov 0x4,r8
ram:0007fc2e  jarl 0x000a70f6,lp
ram:0007fc32  cmp r0,r10
ram:0007fc34  bne 0x0007fc48
ram:0007fc36  mov 0xf,r6
ram:0007fc38  mov 0x1,r7
ram:0007fc3a  jarl 0x0002e1e8,lp
ram:0007fc3e  mov 0xd2c1c,r6
ram:0007fc44  jarl 0x0002e230,lp
ram:0007fc48  LAB_ram_0007fc48: ld.w 0x538[r29],r16
ram:0007fc4c  mov r16,r17
ram:0007fc4e  mov 0x186a0,r15
ram:0007fc54  divu r15,r17,r0
ram:0007fc58  mov r17,r14
ram:0007fc5a  zxb r14
ram:0007fc5c  st.b r14,0x3[sp]
ram:0007fc60  movea 0x3d,r0,r6
ram:0007fc64  movea 0x3,sp,r7
ram:0007fc68  mov 0x1,r8
ram:0007fc6a  jarl 0x000a70f6,lp
ram:0007fc6e  cmp r0,r10
ram:0007fc70  bne 0x0007fc84
ram:0007fc72  mov 0xf,r6
ram:0007fc74  mov 0x1,r7
ram:0007fc76  jarl 0x0002e1e8,lp
ram:0007fc7a  mov 0xd2c4c,r6
ram:0007fc80  jarl 0x0002e230,lp
ram:0007fc84  LAB_ram_0007fc84: movea 0x47c,r29,r7
ram:0007fc88  movea 0x42,r0,r6
ram:0007fc8c  mov 0x4,r8
ram:0007fc8e  jarl 0x000a70f6,lp
ram:0007fc92  cmp r0,r10
ram:0007fc94  bne 0x0007fca8
ram:0007fc96  mov 0xf,r6
ram:0007fc98  mov 0x1,r7
ram:0007fc9a  jarl 0x0002e1e8,lp
ram:0007fc9e  mov 0xd2b6c,r6
ram:0007fca4  jarl 0x0002e230,lp
ram:0007fca8  LAB_ram_0007fca8: movea 0x514,r29,r7
ram:0007fcac  movea 0x4a,r0,r6
ram:0007fcb0  mov 0x4,r8
ram:0007fcb2  jarl 0x000a70f6,lp
ram:0007fcb6  cmp r0,r10
ram:0007fcb8  bne 0x0007fccc
ram:0007fcba  mov 0xf,r6
ram:0007fcbc  mov 0x1,r7
ram:0007fcbe  jarl 0x0002e1e8,lp
ram:0007fcc2  mov 0xd2ba0,r6
ram:0007fcc8  jarl 0x0002e230,lp
ram:0007fccc  LAB_ram_0007fccc: movea 0x518,r29,r7
ram:0007fcd0  movea 0x46,r0,r6
ram:0007fcd4  mov 0x4,r8
ram:0007fcd6  jarl 0x000a70f6,lp
ram:0007fcda  cmp r0,r10
ram:0007fcdc  bne 0x0007fcf0
ram:0007fcde  mov 0xf,r6
ram:0007fce0  mov 0x1,r7
ram:0007fce2  jarl 0x0002e1e8,lp
ram:0007fce6  mov 0xd2ba0,r6
ram:0007fcec  jarl 0x0002e230,lp
ram:0007fcf0  LAB_ram_0007fcf0: mov 0xf,r6
ram:0007fcf2  movea 0x20,r0,r7
ram:0007fcf6  jarl 0x0002e1e8,lp
ram:0007fcfa  mov 0xd2bf8,r6
ram:0007fd00  jarl 0x0002e230,lp
ram:0007fd04  ld.w 0x8[sp],lp
ram:0007fd08  ld.w 0x4[sp],r29
ram:0007fd0c  add 0xc,sp
ram:0007fd0e  jmp [lp]
*/
