// FUN_ram_000812ba @ ram:000812ba  (306 bytes)

void FUN_ram_000812ba(int param_1)

{
  int iVar1;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("CRange::ReadSnapshotValues()+++\n");
  iVar1 = rtc_ram_read(0x4e,param_1 + 0x70,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC read RTC_FUBC_RANGE failed");
  }
  iVar1 = rtc_ram_read(0x3e,param_1 + 0x480,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC read RTC_FUBC_TIME_AVG_TANKCONTENT failed");
  }
  *(undefined4 *)(param_1 + 0x538) = 0;
  iVar1 = rtc_ram_read(0x3d,param_1 + 0x538,1);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC read RTC_FUBC_DIST_AVG_CONST failed");
  }
  *(int *)(param_1 + 0x538) = *(int *)(param_1 + 0x538) * 100000;
  iVar1 = rtc_ram_read(0x42,param_1 + 0x47c,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC read RTC_FUBC_DIST_TIME_AVG_TANKCONTENT failed");
  }
  iVar1 = rtc_ram_read(0x4a,param_1 + 0x514,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC read RTC_FUBC_DIST_TIME_AVG_CONSUMPTION failed");
  }
  iVar1 = rtc_ram_read(0x46,param_1 + 0x518,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC read RTC_FUBC_TIME_AVG_CONSUMPTION failed");
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("CRange::ReadSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:000812ba  add -0x8,sp
ram:000812bc  st.w lp,0x4[sp]
ram:000812c0  st.w r29,0x0[sp]
ram:000812c4  mov r6,r29
ram:000812c6  mov 0xf,r6
ram:000812c8  movea 0x20,r0,r7
ram:000812cc  jarl 0x0002ea78,lp
ram:000812d0  mov 0xd71d0,r6
ram:000812d6  jarl 0x0002eac0,lp
ram:000812da  movea 0x70,r29,r7
ram:000812de  movea 0x4e,r0,r6
ram:000812e2  mov 0x4,r8
ram:000812e4  jarl 0x000a922a,lp
ram:000812e8  cmp r0,r10
ram:000812ea  bne 0x000812fe
ram:000812ec  mov 0xf,r6
ram:000812ee  mov 0x1,r7
ram:000812f0  jarl 0x0002ea78,lp
ram:000812f4  mov 0xd71f4,r6
ram:000812fa  jarl 0x0002eac0,lp
ram:000812fe  LAB_ram_000812fe: movea 0x480,r29,r7
ram:00081302  movea 0x3e,r0,r6
ram:00081306  mov 0x4,r8
ram:00081308  jarl 0x000a922a,lp
ram:0008130c  cmp r0,r10
ram:0008130e  bne 0x00081322
ram:00081310  mov 0xf,r6
ram:00081312  mov 0x1,r7
ram:00081314  jarl 0x0002ea78,lp
ram:00081318  mov 0xd7170,r6
ram:0008131e  jarl 0x0002eac0,lp
ram:00081322  LAB_ram_00081322: st.w r0,0x538[r29]
ram:00081326  movea 0x538,r29,r7
ram:0008132a  movea 0x3d,r0,r6
ram:0008132e  mov 0x1,r8
ram:00081330  jarl 0x000a922a,lp
ram:00081334  cmp r0,r10
ram:00081336  bne 0x0008134a
ram:00081338  mov 0xf,r6
ram:0008133a  mov 0x1,r7
ram:0008133c  jarl 0x0002ea78,lp
ram:00081340  mov 0xd7148,r6
ram:00081346  jarl 0x0002eac0,lp
ram:0008134a  LAB_ram_0008134a: ld.w 0x538[r29],r17
ram:0008134e  mov 0x186a0,r15
ram:00081354  mov r15,r16
ram:00081356  mulu r17,r16,r0
ram:0008135a  mov r16,r17
ram:0008135c  st.w r17,0x538[r29]
ram:00081360  movea 0x47c,r29,r7
ram:00081364  movea 0x42,r0,r6
ram:00081368  mov 0x4,r8
ram:0008136a  jarl 0x000a922a,lp
ram:0008136e  cmp r0,r10
ram:00081370  bne 0x00081384
ram:00081372  mov 0xf,r6
ram:00081374  mov 0x1,r7
ram:00081376  jarl 0x0002ea78,lp
ram:0008137a  mov 0xd7214,r6
ram:00081380  jarl 0x0002eac0,lp
ram:00081384  LAB_ram_00081384: movea 0x514,r29,r7
ram:00081388  movea 0x4a,r0,r6
ram:0008138c  mov 0x4,r8
ram:0008138e  jarl 0x000a922a,lp
ram:00081392  cmp r0,r10
ram:00081394  bne 0x000813a8
ram:00081396  mov 0xf,r6
ram:00081398  mov 0x1,r7
ram:0008139a  jarl 0x0002ea78,lp
ram:0008139e  mov 0xd7248,r6
ram:000813a4  jarl 0x0002eac0,lp
ram:000813a8  LAB_ram_000813a8: movea 0x518,r29,r7
ram:000813ac  movea 0x46,r0,r6
ram:000813b0  mov 0x4,r8
ram:000813b2  jarl 0x000a922a,lp
ram:000813b6  cmp r0,r10
ram:000813b8  bne 0x000813cc
ram:000813ba  mov 0xf,r6
ram:000813bc  mov 0x1,r7
ram:000813be  jarl 0x0002ea78,lp
ram:000813c2  mov 0xd71a0,r6
ram:000813c8  jarl 0x0002eac0,lp
ram:000813cc  LAB_ram_000813cc: mov 0xf,r6
ram:000813ce  movea 0x20,r0,r7
ram:000813d2  jarl 0x0002ea78,lp
ram:000813d6  mov 0xd727c,r6
ram:000813dc  jarl 0x0002eac0,lp
ram:000813e0  ld.w 0x4[sp],lp
ram:000813e4  ld.w 0x0[sp],r29
ram:000813e8  add 0x8,sp
ram:000813ea  jmp [lp]
*/
