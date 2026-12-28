// CRange_ReadSnapshotValues @ ram:0007faae  (306 bytes)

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
ram:0007faae  add -0x8,sp
ram:0007fab0  st.w lp,0x4[sp]
ram:0007fab4  st.w r29,0x0[sp]
ram:0007fab8  mov r6,r29
ram:0007faba  mov 0xf,r6
ram:0007fabc  movea 0x20,r0,r7
ram:0007fac0  jarl 0x0002e1e8,lp
ram:0007fac4  mov 0xd2a7c,r6
ram:0007faca  jarl 0x0002e230,lp
ram:0007face  movea 0x70,r29,r7
ram:0007fad2  movea 0x4e,r0,r6
ram:0007fad6  mov 0x4,r8
ram:0007fad8  jarl 0x000a721c,lp
ram:0007fadc  cmp r0,r10
ram:0007fade  bne 0x0007faf2
ram:0007fae0  mov 0xf,r6
ram:0007fae2  mov 0x1,r7
ram:0007fae4  jarl 0x0002e1e8,lp
ram:0007fae8  mov 0xd2aa0,r6
ram:0007faee  jarl 0x0002e230,lp
ram:0007faf2  LAB_ram_0007faf2: movea 0x480,r29,r7
ram:0007faf6  movea 0x3e,r0,r6
ram:0007fafa  mov 0x4,r8
ram:0007fafc  jarl 0x000a721c,lp
ram:0007fb00  cmp r0,r10
ram:0007fb02  bne 0x0007fb16
ram:0007fb04  mov 0xf,r6
ram:0007fb06  mov 0x1,r7
ram:0007fb08  jarl 0x0002e1e8,lp
ram:0007fb0c  mov 0xd2a1c,r6
ram:0007fb12  jarl 0x0002e230,lp
ram:0007fb16  LAB_ram_0007fb16: st.w r0,0x538[r29]
ram:0007fb1a  movea 0x538,r29,r7
ram:0007fb1e  movea 0x3d,r0,r6
ram:0007fb22  mov 0x1,r8
ram:0007fb24  jarl 0x000a721c,lp
ram:0007fb28  cmp r0,r10
ram:0007fb2a  bne 0x0007fb3e
ram:0007fb2c  mov 0xf,r6
ram:0007fb2e  mov 0x1,r7
ram:0007fb30  jarl 0x0002e1e8,lp
ram:0007fb34  mov 0xd29f4,r6
ram:0007fb3a  jarl 0x0002e230,lp
ram:0007fb3e  LAB_ram_0007fb3e: ld.w 0x538[r29],r17
ram:0007fb42  mov 0x186a0,r15
ram:0007fb48  mov r15,r16
ram:0007fb4a  mulu r17,r16,r0
ram:0007fb4e  mov r16,r17
ram:0007fb50  st.w r17,0x538[r29]
ram:0007fb54  movea 0x47c,r29,r7
ram:0007fb58  movea 0x42,r0,r6
ram:0007fb5c  mov 0x4,r8
ram:0007fb5e  jarl 0x000a721c,lp
ram:0007fb62  cmp r0,r10
ram:0007fb64  bne 0x0007fb78
ram:0007fb66  mov 0xf,r6
ram:0007fb68  mov 0x1,r7
ram:0007fb6a  jarl 0x0002e1e8,lp
ram:0007fb6e  mov 0xd2ac0,r6
ram:0007fb74  jarl 0x0002e230,lp
ram:0007fb78  LAB_ram_0007fb78: movea 0x514,r29,r7
ram:0007fb7c  movea 0x4a,r0,r6
ram:0007fb80  mov 0x4,r8
ram:0007fb82  jarl 0x000a721c,lp
ram:0007fb86  cmp r0,r10
ram:0007fb88  bne 0x0007fb9c
ram:0007fb8a  mov 0xf,r6
ram:0007fb8c  mov 0x1,r7
ram:0007fb8e  jarl 0x0002e1e8,lp
ram:0007fb92  mov 0xd2af4,r6
ram:0007fb98  jarl 0x0002e230,lp
ram:0007fb9c  LAB_ram_0007fb9c: movea 0x518,r29,r7
ram:0007fba0  movea 0x46,r0,r6
ram:0007fba4  mov 0x4,r8
ram:0007fba6  jarl 0x000a721c,lp
ram:0007fbaa  cmp r0,r10
ram:0007fbac  bne 0x0007fbc0
ram:0007fbae  mov 0xf,r6
ram:0007fbb0  mov 0x1,r7
ram:0007fbb2  jarl 0x0002e1e8,lp
ram:0007fbb6  mov 0xd2a4c,r6
ram:0007fbbc  jarl 0x0002e230,lp
ram:0007fbc0  LAB_ram_0007fbc0: mov 0xf,r6
ram:0007fbc2  movea 0x20,r0,r7
ram:0007fbc6  jarl 0x0002e1e8,lp
ram:0007fbca  mov 0xd2b28,r6
ram:0007fbd0  jarl 0x0002e230,lp
ram:0007fbd4  ld.w 0x4[sp],lp
ram:0007fbd8  ld.w 0x0[sp],r29
ram:0007fbdc  add 0x8,sp
ram:0007fbde  jmp [lp]
*/
