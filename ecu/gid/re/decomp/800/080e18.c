// FUN_ram_00080e18 @ ram:00080e18  (306 bytes)

void FUN_ram_00080e18(int param_1)

{
  int iVar1;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("CRange::ReadSnapshotValues()+++\n");
  iVar1 = rtc_ram_read(0x4e,param_1 + 0x70,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC read RTC_FUBC_RANGE failed");
  }
  iVar1 = rtc_ram_read(0x3e,param_1 + 0x480,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC read RTC_FUBC_TIME_AVG_TANKCONTENT failed");
  }
  *(undefined4 *)(param_1 + 0x538) = 0;
  iVar1 = rtc_ram_read(0x3d,param_1 + 0x538,1);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC read RTC_FUBC_DIST_AVG_CONST failed");
  }
  *(int *)(param_1 + 0x538) = *(int *)(param_1 + 0x538) * 100000;
  iVar1 = rtc_ram_read(0x42,param_1 + 0x47c,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC read RTC_FUBC_DIST_TIME_AVG_TANKCONTENT failed");
  }
  iVar1 = rtc_ram_read(0x4a,param_1 + 0x514,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC read RTC_FUBC_DIST_TIME_AVG_CONSUMPTION failed");
  }
  iVar1 = rtc_ram_read(0x46,param_1 + 0x518,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC read RTC_FUBC_TIME_AVG_CONSUMPTION failed");
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("CRange::ReadSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:00080e18  add -0x8,sp
ram:00080e1a  st.w lp,0x4[sp]
ram:00080e1e  st.w r29,0x0[sp]
ram:00080e22  mov r6,r29
ram:00080e24  mov 0xf,r6
ram:00080e26  movea 0x20,r0,r7
ram:00080e2a  jarl 0x0002ed1a,lp
ram:00080e2e  mov 0xd6094,r6
ram:00080e34  jarl 0x0002ed62,lp
ram:00080e38  movea 0x70,r29,r7
ram:00080e3c  movea 0x4e,r0,r6
ram:00080e40  mov 0x4,r8
ram:00080e42  jarl 0x000a83b2,lp
ram:00080e46  cmp r0,r10
ram:00080e48  bne 0x00080e5c
ram:00080e4a  mov 0xf,r6
ram:00080e4c  mov 0x1,r7
ram:00080e4e  jarl 0x0002ed1a,lp
ram:00080e52  mov 0xd60b8,r6
ram:00080e58  jarl 0x0002ed62,lp
ram:00080e5c  LAB_ram_00080e5c: movea 0x480,r29,r7
ram:00080e60  movea 0x3e,r0,r6
ram:00080e64  mov 0x4,r8
ram:00080e66  jarl 0x000a83b2,lp
ram:00080e6a  cmp r0,r10
ram:00080e6c  bne 0x00080e80
ram:00080e6e  mov 0xf,r6
ram:00080e70  mov 0x1,r7
ram:00080e72  jarl 0x0002ed1a,lp
ram:00080e76  mov 0xd6034,r6
ram:00080e7c  jarl 0x0002ed62,lp
ram:00080e80  LAB_ram_00080e80: st.w r0,0x538[r29]
ram:00080e84  movea 0x538,r29,r7
ram:00080e88  movea 0x3d,r0,r6
ram:00080e8c  mov 0x1,r8
ram:00080e8e  jarl 0x000a83b2,lp
ram:00080e92  cmp r0,r10
ram:00080e94  bne 0x00080ea8
ram:00080e96  mov 0xf,r6
ram:00080e98  mov 0x1,r7
ram:00080e9a  jarl 0x0002ed1a,lp
ram:00080e9e  mov 0xd600c,r6
ram:00080ea4  jarl 0x0002ed62,lp
ram:00080ea8  LAB_ram_00080ea8: ld.w 0x538[r29],r17
ram:00080eac  mov 0x186a0,r15
ram:00080eb2  mov r15,r16
ram:00080eb4  mulu r17,r16,r0
ram:00080eb8  mov r16,r17
ram:00080eba  st.w r17,0x538[r29]
ram:00080ebe  movea 0x47c,r29,r7
ram:00080ec2  movea 0x42,r0,r6
ram:00080ec6  mov 0x4,r8
ram:00080ec8  jarl 0x000a83b2,lp
ram:00080ecc  cmp r0,r10
ram:00080ece  bne 0x00080ee2
ram:00080ed0  mov 0xf,r6
ram:00080ed2  mov 0x1,r7
ram:00080ed4  jarl 0x0002ed1a,lp
ram:00080ed8  mov 0xd60d8,r6
ram:00080ede  jarl 0x0002ed62,lp
ram:00080ee2  LAB_ram_00080ee2: movea 0x514,r29,r7
ram:00080ee6  movea 0x4a,r0,r6
ram:00080eea  mov 0x4,r8
ram:00080eec  jarl 0x000a83b2,lp
ram:00080ef0  cmp r0,r10
ram:00080ef2  bne 0x00080f06
ram:00080ef4  mov 0xf,r6
ram:00080ef6  mov 0x1,r7
ram:00080ef8  jarl 0x0002ed1a,lp
ram:00080efc  mov 0xd610c,r6
ram:00080f02  jarl 0x0002ed62,lp
ram:00080f06  LAB_ram_00080f06: movea 0x518,r29,r7
ram:00080f0a  movea 0x46,r0,r6
ram:00080f0e  mov 0x4,r8
ram:00080f10  jarl 0x000a83b2,lp
ram:00080f14  cmp r0,r10
ram:00080f16  bne 0x00080f2a
ram:00080f18  mov 0xf,r6
ram:00080f1a  mov 0x1,r7
ram:00080f1c  jarl 0x0002ed1a,lp
ram:00080f20  mov 0xd6064,r6
ram:00080f26  jarl 0x0002ed62,lp
ram:00080f2a  LAB_ram_00080f2a: mov 0xf,r6
ram:00080f2c  movea 0x20,r0,r7
ram:00080f30  jarl 0x0002ed1a,lp
ram:00080f34  mov 0xd6140,r6
ram:00080f3a  jarl 0x0002ed62,lp
ram:00080f3e  ld.w 0x4[sp],lp
ram:00080f42  ld.w 0x0[sp],r29
ram:00080f46  add 0x8,sp
ram:00080f48  jmp [lp]
*/
