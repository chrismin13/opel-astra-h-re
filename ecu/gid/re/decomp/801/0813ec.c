// FUN_ram_000813ec @ ram:000813ec  (304 bytes)

void FUN_ram_000813ec(int param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("CRange::WriteSnapshotValues()+++\n");
  iVar1 = FUN_ram_000a9104(0x4e,param_1 + 0x70,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write RTC_FUBC_RANGE failed");
  }
  iVar1 = FUN_ram_000a9104(0x3e,param_1 + 0x480,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write RTC_FUBC_TIME_AVG_TANKCONTENT failed");
  }
  uStack_9 = (undefined1)(*(uint *)(param_1 + 0x538) / 100000);
  iVar1 = FUN_ram_000a9104(0x3d,&uStack_9,1);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write RTC_FUBC_DIST_AVG_CONST failed");
  }
  iVar1 = FUN_ram_000a9104(0x42,param_1 + 0x47c,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write RTC_FUBC_DIST_TIME_AVG_TANKCONTENT failed");
  }
  iVar1 = FUN_ram_000a9104(0x4a,param_1 + 0x514,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write RTC_FUBC_DIST_TIME_AVG_CONSUMPTION failed");
  }
  iVar1 = FUN_ram_000a9104(0x46,param_1 + 0x518,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write RTC_FUBC_DIST_TIME_AVG_CONSUMPTION failed");
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("CRange::WriteSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:000813ec  add -0xc,sp
ram:000813ee  st.w lp,0x8[sp]
ram:000813f2  st.w r29,0x4[sp]
ram:000813f6  mov r6,r29
ram:000813f8  mov 0xf,r6
ram:000813fa  movea 0x20,r0,r7
ram:000813fe  jarl 0x0002ea78,lp
ram:00081402  mov 0xd7328,r6
ram:00081408  jarl 0x0002eac0,lp
ram:0008140c  movea 0x70,r29,r7
ram:00081410  movea 0x4e,r0,r6
ram:00081414  mov 0x4,r8
ram:00081416  jarl 0x000a9104,lp
ram:0008141a  cmp r0,r10
ram:0008141c  bne 0x00081430
ram:0008141e  mov 0xf,r6
ram:00081420  mov 0x1,r7
ram:00081422  jarl 0x0002ea78,lp
ram:00081426  mov 0xd72a0,r6
ram:0008142c  jarl 0x0002eac0,lp
ram:00081430  LAB_ram_00081430: movea 0x480,r29,r7
ram:00081434  movea 0x3e,r0,r6
ram:00081438  mov 0x4,r8
ram:0008143a  jarl 0x000a9104,lp
ram:0008143e  cmp r0,r10
ram:00081440  bne 0x00081454
ram:00081442  mov 0xf,r6
ram:00081444  mov 0x1,r7
ram:00081446  jarl 0x0002ea78,lp
ram:0008144a  mov 0xd7370,r6
ram:00081450  jarl 0x0002eac0,lp
ram:00081454  LAB_ram_00081454: ld.w 0x538[r29],r16
ram:00081458  mov r16,r17
ram:0008145a  mov 0x186a0,r15
ram:00081460  divu r15,r17,r0
ram:00081464  mov r17,r14
ram:00081466  zxb r14
ram:00081468  st.b r14,0x3[sp]
ram:0008146c  movea 0x3d,r0,r6
ram:00081470  movea 0x3,sp,r7
ram:00081474  mov 0x1,r8
ram:00081476  jarl 0x000a9104,lp
ram:0008147a  cmp r0,r10
ram:0008147c  bne 0x00081490
ram:0008147e  mov 0xf,r6
ram:00081480  mov 0x1,r7
ram:00081482  jarl 0x0002ea78,lp
ram:00081486  mov 0xd73a0,r6
ram:0008148c  jarl 0x0002eac0,lp
ram:00081490  LAB_ram_00081490: movea 0x47c,r29,r7
ram:00081494  movea 0x42,r0,r6
ram:00081498  mov 0x4,r8
ram:0008149a  jarl 0x000a9104,lp
ram:0008149e  cmp r0,r10
ram:000814a0  bne 0x000814b4
ram:000814a2  mov 0xf,r6
ram:000814a4  mov 0x1,r7
ram:000814a6  jarl 0x0002ea78,lp
ram:000814aa  mov 0xd72c0,r6
ram:000814b0  jarl 0x0002eac0,lp
ram:000814b4  LAB_ram_000814b4: movea 0x514,r29,r7
ram:000814b8  movea 0x4a,r0,r6
ram:000814bc  mov 0x4,r8
ram:000814be  jarl 0x000a9104,lp
ram:000814c2  cmp r0,r10
ram:000814c4  bne 0x000814d8
ram:000814c6  mov 0xf,r6
ram:000814c8  mov 0x1,r7
ram:000814ca  jarl 0x0002ea78,lp
ram:000814ce  mov 0xd72f4,r6
ram:000814d4  jarl 0x0002eac0,lp
ram:000814d8  LAB_ram_000814d8: movea 0x518,r29,r7
ram:000814dc  movea 0x46,r0,r6
ram:000814e0  mov 0x4,r8
ram:000814e2  jarl 0x000a9104,lp
ram:000814e6  cmp r0,r10
ram:000814e8  bne 0x000814fc
ram:000814ea  mov 0xf,r6
ram:000814ec  mov 0x1,r7
ram:000814ee  jarl 0x0002ea78,lp
ram:000814f2  mov 0xd72f4,r6
ram:000814f8  jarl 0x0002eac0,lp
ram:000814fc  LAB_ram_000814fc: mov 0xf,r6
ram:000814fe  movea 0x20,r0,r7
ram:00081502  jarl 0x0002ea78,lp
ram:00081506  mov 0xd734c,r6
ram:0008150c  jarl 0x0002eac0,lp
ram:00081510  ld.w 0x8[sp],lp
ram:00081514  ld.w 0x4[sp],r29
ram:00081518  add 0xc,sp
ram:0008151a  jmp [lp]
*/
