// OAT_WriteSnapshotValues @ ram:00075e5e  (384 bytes)

/* Stores the same, every second */

void OAT_WriteSnapshotValues(int param_1)

{
  int iVar1;
  undefined2 uStack_a;
  
  log_begin(0xf,0x20);
  log_printf("OAT::WriteSnapshotValues()+++\n");
  iVar1 = rtc_ram_write(DAT_ram_000d0364,param_1 + 0x70,2);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write m_oatDisplayedOutsideTemp failed");
  }
  iVar1 = rtc_ram_write(DAT_ram_000d0365,param_1 + 0x74,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write m_oatNumPassiveCalc failed");
  }
  iVar1 = rtc_ram_write(DAT_ram_000d0366,param_1 + 0x75,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write m_oatEngineTempState failed");
  }
  iVar1 = rtc_ram_write(DAT_ram_000d0367,param_1 + 0x76,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write m_oatInvalidFlag failed");
  }
  iVar1 = rtc_ram_write(DAT_ram_000d0368,param_1 + 0x82,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write m_alarmId failed");
  }
  uStack_a = OAT_Checksum(param_1);
  iVar1 = rtc_ram_write(DAT_ram_000d0369,&uStack_a,2);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write checksum failed");
  }
  log_begin(0xf,8);
  log_printf("OAT: %i, state: %i, flag: %x, tcidx: %i, chkSum: %x\n",
             (int)((int)*(short *)(param_1 + 0x70) +
                  ((uint)((int)*(short *)(param_1 + 0x70) >> 0x1f) >> 0x1d)) >> 3,
             *(undefined4 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x76),
             *(undefined4 *)(param_1 + 0x6c),uStack_a);
  log_begin(0xf,0x20);
  log_printf("OAT::WriteSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:00075e5e  addi -0x14,sp,sp
ram:00075e62  st.w lp,0x10[sp]
ram:00075e66  st.w r29,0xc[sp]
ram:00075e6a  mov r6,r29
ram:00075e6c  mov 0xf,r6
ram:00075e6e  movea 0x20,r0,r7
ram:00075e72  jarl 0x0002e1d6,lp
ram:00075e76  mov 0xd0028,r6
ram:00075e7c  jarl 0x0002e21e,lp
ram:00075e80  movhi 0xd,r0,r17
ram:00075e84  ld.bu 0x364[r17],r17
ram:00075e88  mov r17,r16
ram:00075e8a  mov r16,r6
ram:00075e8c  movea 0x70,r29,r7
ram:00075e90  mov 0x2,r8
ram:00075e92  jarl 0x000a6244,lp
ram:00075e96  cmp r0,r10
ram:00075e98  bne 0x00075ea8
ram:00075e9a  mov r29,r6
ram:00075e9c  mov 0x1,r7
ram:00075e9e  mov 0xd0048,r8
ram:00075ea4  jarl 0x0006f870,lp
ram:00075ea8  LAB_ram_00075ea8: movhi 0xd,r0,r15
ram:00075eac  ld.bu 0x365[r15],r15
ram:00075eb0  mov r15,r14
ram:00075eb2  mov r14,r6
ram:00075eb4  movea 0x74,r29,r7
ram:00075eb8  mov 0x1,r8
ram:00075eba  jarl 0x000a6244,lp
ram:00075ebe  cmp r0,r10
ram:00075ec0  bne 0x00075ed0
ram:00075ec2  mov r29,r6
ram:00075ec4  mov 0x1,r7
ram:00075ec6  mov 0xd0074,r8
ram:00075ecc  jarl 0x0006f870,lp
ram:00075ed0  LAB_ram_00075ed0: movhi 0xd,r0,r13
ram:00075ed4  ld.bu 0x366[r13],r13
ram:00075ed8  mov r13,r12
ram:00075eda  mov r12,r6
ram:00075edc  movea 0x75,r29,r7
ram:00075ee0  mov 0x1,r8
ram:00075ee2  jarl 0x000a6244,lp
ram:00075ee6  cmp r0,r10
ram:00075ee8  bne 0x00075ef8
ram:00075eea  mov r29,r6
ram:00075eec  mov 0x1,r7
ram:00075eee  mov 0xcffc0,r8
ram:00075ef4  jarl 0x0006f870,lp
ram:00075ef8  LAB_ram_00075ef8: movhi 0xd,r0,r11
ram:00075efc  ld.bu 0x367[r11],r11
ram:00075f00  mov r11,r10
ram:00075f02  mov r10,r6
ram:00075f04  movea 0x76,r29,r7
ram:00075f08  mov 0x1,r8
ram:00075f0a  jarl 0x000a6244,lp
ram:00075f0e  cmp r0,r10
ram:00075f10  bne 0x00075f20
ram:00075f12  mov r29,r6
ram:00075f14  mov 0x1,r7
ram:00075f16  mov 0xcffe8,r8
ram:00075f1c  jarl 0x0006f870,lp
ram:00075f20  LAB_ram_00075f20: movhi 0xd,r0,r17
ram:00075f24  ld.bu 0x368[r17],r17
ram:00075f28  mov r17,r16
ram:00075f2a  mov r16,r6
ram:00075f2c  movea 0x82,r29,r7
ram:00075f30  mov 0x1,r8
ram:00075f32  jarl 0x000a6244,lp
ram:00075f36  cmp r0,r10
ram:00075f38  bne 0x00075f48
ram:00075f3a  mov r29,r6
ram:00075f3c  mov 0x1,r7
ram:00075f3e  mov 0xd009c,r8
ram:00075f44  jarl 0x0006f870,lp
ram:00075f48  LAB_ram_00075f48: mov r29,r6
ram:00075f4a  jarl 0x00076594,lp
ram:00075f4e  st.h r10,0xa[sp]
ram:00075f52  movhi 0xd,r0,r15
ram:00075f56  ld.bu 0x369[r15],r15
ram:00075f5a  mov r15,r14
ram:00075f5c  mov r14,r6
ram:00075f5e  movea 0xa,sp,r7
ram:00075f62  mov 0x2,r8
ram:00075f64  jarl 0x000a6244,lp
ram:00075f68  cmp r0,r10
ram:00075f6a  bne 0x00075f7a
ram:00075f6c  mov r29,r6
ram:00075f6e  mov 0x1,r7
ram:00075f70  mov 0xd000c,r8
ram:00075f76  jarl 0x0006f870,lp
ram:00075f7a  LAB_ram_00075f7a: mov 0xf,r6
ram:00075f7c  mov 0x8,r7
ram:00075f7e  jarl 0x0002e1d6,lp
ram:00075f82  ld.h 0x70[r29],r10
ram:00075f86  mov r10,r13
ram:00075f88  sar 0x1f,r13
ram:00075f8a  mov r13,r12
ram:00075f8c  shr 0x1d,r12
ram:00075f8e  mov r10,r11
ram:00075f90  add r12,r11
ram:00075f92  mov r11,r10
ram:00075f94  sar 0x3,r10
ram:00075f96  mov r10,r7
ram:00075f98  ld.w 0x30[r29],r8
ram:00075f9c  ld.bu 0x76[r29],r17
ram:00075fa0  mov r17,r9
ram:00075fa2  ld.w 0x6c[r29],r16
ram:00075fa6  st.w r16,0x0[sp]
ram:00075faa  ld.hu 0xa[sp],r15
ram:00075fae  st.w r15,0x4[sp]
ram:00075fb2  mov 0xd00b8,r6
ram:00075fb8  jarl 0x0002e21e,lp
ram:00075fbc  mov 0xf,r6
ram:00075fbe  movea 0x20,r0,r7
ram:00075fc2  jarl 0x0002e1d6,lp
ram:00075fc6  mov 0xd00f0,r6
ram:00075fcc  jarl 0x0002e21e,lp
ram:00075fd0  ld.w 0x10[sp],lp
ram:00075fd4  ld.w 0xc[sp],r29
ram:00075fd8  addi 0x14,sp,sp
ram:00075fdc  jmp [lp]
*/
