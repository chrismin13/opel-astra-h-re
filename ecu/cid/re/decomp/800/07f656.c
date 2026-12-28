// CRange_WriteSnapshotValues @ ram:0007f656  (304 bytes)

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
ram:0007f656  add -0xc,sp
ram:0007f658  st.w lp,0x8[sp]
ram:0007f65c  st.w r29,0x4[sp]
ram:0007f660  mov r6,r29
ram:0007f662  mov 0xf,r6
ram:0007f664  movea 0x20,r0,r7
ram:0007f668  jarl 0x0002e1d6,lp
ram:0007f66c  mov 0xd1b80,r6
ram:0007f672  jarl 0x0002e21e,lp
ram:0007f676  movea 0x70,r29,r7
ram:0007f67a  movea 0x4e,r0,r6
ram:0007f67e  mov 0x4,r8
ram:0007f680  jarl 0x000a6244,lp
ram:0007f684  cmp r0,r10
ram:0007f686  bne 0x0007f69a
ram:0007f688  mov 0xf,r6
ram:0007f68a  mov 0x1,r7
ram:0007f68c  jarl 0x0002e1d6,lp
ram:0007f690  mov 0xd1af8,r6
ram:0007f696  jarl 0x0002e21e,lp
ram:0007f69a  LAB_ram_0007f69a: movea 0x480,r29,r7
ram:0007f69e  movea 0x3e,r0,r6
ram:0007f6a2  mov 0x4,r8
ram:0007f6a4  jarl 0x000a6244,lp
ram:0007f6a8  cmp r0,r10
ram:0007f6aa  bne 0x0007f6be
ram:0007f6ac  mov 0xf,r6
ram:0007f6ae  mov 0x1,r7
ram:0007f6b0  jarl 0x0002e1d6,lp
ram:0007f6b4  mov 0xd1bc8,r6
ram:0007f6ba  jarl 0x0002e21e,lp
ram:0007f6be  LAB_ram_0007f6be: ld.w 0x538[r29],r16
ram:0007f6c2  mov r16,r17
ram:0007f6c4  mov 0x186a0,r15
ram:0007f6ca  divu r15,r17,r0
ram:0007f6ce  mov r17,r14
ram:0007f6d0  zxb r14
ram:0007f6d2  st.b r14,0x3[sp]
ram:0007f6d6  movea 0x3d,r0,r6
ram:0007f6da  movea 0x3,sp,r7
ram:0007f6de  mov 0x1,r8
ram:0007f6e0  jarl 0x000a6244,lp
ram:0007f6e4  cmp r0,r10
ram:0007f6e6  bne 0x0007f6fa
ram:0007f6e8  mov 0xf,r6
ram:0007f6ea  mov 0x1,r7
ram:0007f6ec  jarl 0x0002e1d6,lp
ram:0007f6f0  mov 0xd1bf8,r6
ram:0007f6f6  jarl 0x0002e21e,lp
ram:0007f6fa  LAB_ram_0007f6fa: movea 0x47c,r29,r7
ram:0007f6fe  movea 0x42,r0,r6
ram:0007f702  mov 0x4,r8
ram:0007f704  jarl 0x000a6244,lp
ram:0007f708  cmp r0,r10
ram:0007f70a  bne 0x0007f71e
ram:0007f70c  mov 0xf,r6
ram:0007f70e  mov 0x1,r7
ram:0007f710  jarl 0x0002e1d6,lp
ram:0007f714  mov 0xd1b18,r6
ram:0007f71a  jarl 0x0002e21e,lp
ram:0007f71e  LAB_ram_0007f71e: movea 0x514,r29,r7
ram:0007f722  movea 0x4a,r0,r6
ram:0007f726  mov 0x4,r8
ram:0007f728  jarl 0x000a6244,lp
ram:0007f72c  cmp r0,r10
ram:0007f72e  bne 0x0007f742
ram:0007f730  mov 0xf,r6
ram:0007f732  mov 0x1,r7
ram:0007f734  jarl 0x0002e1d6,lp
ram:0007f738  mov 0xd1b4c,r6
ram:0007f73e  jarl 0x0002e21e,lp
ram:0007f742  LAB_ram_0007f742: movea 0x518,r29,r7
ram:0007f746  movea 0x46,r0,r6
ram:0007f74a  mov 0x4,r8
ram:0007f74c  jarl 0x000a6244,lp
ram:0007f750  cmp r0,r10
ram:0007f752  bne 0x0007f766
ram:0007f754  mov 0xf,r6
ram:0007f756  mov 0x1,r7
ram:0007f758  jarl 0x0002e1d6,lp
ram:0007f75c  mov 0xd1b4c,r6
ram:0007f762  jarl 0x0002e21e,lp
ram:0007f766  LAB_ram_0007f766: mov 0xf,r6
ram:0007f768  movea 0x20,r0,r7
ram:0007f76c  jarl 0x0002e1d6,lp
ram:0007f770  mov 0xd1ba4,r6
ram:0007f776  jarl 0x0002e21e,lp
ram:0007f77a  ld.w 0x8[sp],lp
ram:0007f77e  ld.w 0x4[sp],r29
ram:0007f782  add 0xc,sp
ram:0007f784  jmp [lp]
*/
