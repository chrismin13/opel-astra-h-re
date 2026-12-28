// OAT_ReadSnapshotValues @ ram:00075d2e  (304 bytes)

/* Clock RAM: temperature, passive counter, engine state, invalid flag, alarm id, checksum */

void OAT_ReadSnapshotValues(int param_1)

{
  int iVar1;
  
  log_begin(0xf,0x20);
  log_printf("OAT::ReadSnapshotValues()+++\n");
  iVar1 = rtc_ram_read(DAT_ram_000d0364,param_1 + 0x70,2);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read m_oatDisplayedOutsideTemp failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d0365,param_1 + 0x74,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read m_oatNumPassiveCalc failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d0366,param_1 + 0x75,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read m_oatEngineTempState failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d0367,param_1 + 0x76,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read m_oatInvalidFlag failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d0368,param_1 + 0x82,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read m_alarmId failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d0369,param_1 + 0x84,2);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read m_checkSum failed");
  }
  log_begin(0xf,0x20);
  log_printf("OAT::ReadSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:00075d2e  add -0x8,sp
ram:00075d30  st.w lp,0x4[sp]
ram:00075d34  st.w r29,0x0[sp]
ram:00075d38  mov r6,r29
ram:00075d3a  mov 0xf,r6
ram:00075d3c  movea 0x20,r0,r7
ram:00075d40  jarl 0x0002e1d6,lp
ram:00075d44  mov 0xcfed0,r6
ram:00075d4a  jarl 0x0002e21e,lp
ram:00075d4e  movhi 0xd,r0,r17
ram:00075d52  ld.bu 0x364[r17],r17
ram:00075d56  mov r17,r16
ram:00075d58  mov r16,r6
ram:00075d5a  movea 0x70,r29,r7
ram:00075d5e  mov 0x2,r8
ram:00075d60  jarl 0x000a636a,lp
ram:00075d64  cmp r0,r10
ram:00075d66  bne 0x00075d76
ram:00075d68  mov r29,r6
ram:00075d6a  mov 0x1,r7
ram:00075d6c  mov 0xcfef0,r8
ram:00075d72  jarl 0x0006f870,lp
ram:00075d76  LAB_ram_00075d76: movhi 0xd,r0,r15
ram:00075d7a  ld.bu 0x365[r15],r15
ram:00075d7e  mov r15,r14
ram:00075d80  mov r14,r6
ram:00075d82  movea 0x74,r29,r7
ram:00075d86  mov 0x1,r8
ram:00075d88  jarl 0x000a636a,lp
ram:00075d8c  cmp r0,r10
ram:00075d8e  bne 0x00075d9e
ram:00075d90  mov r29,r6
ram:00075d92  mov 0x1,r7
ram:00075d94  mov 0xcfeac,r8
ram:00075d9a  jarl 0x0006f870,lp
ram:00075d9e  LAB_ram_00075d9e: movhi 0xd,r0,r13
ram:00075da2  ld.bu 0x366[r13],r13
ram:00075da6  mov r13,r12
ram:00075da8  mov r12,r6
ram:00075daa  movea 0x75,r29,r7
ram:00075dae  mov 0x1,r8
ram:00075db0  jarl 0x000a636a,lp
ram:00075db4  cmp r0,r10
ram:00075db6  bne 0x00075dc6
ram:00075db8  mov r29,r6
ram:00075dba  mov 0x1,r7
ram:00075dbc  mov 0xcff58,r8
ram:00075dc2  jarl 0x0006f870,lp
ram:00075dc6  LAB_ram_00075dc6: movhi 0xd,r0,r11
ram:00075dca  ld.bu 0x367[r11],r11
ram:00075dce  mov r11,r10
ram:00075dd0  mov r10,r6
ram:00075dd2  movea 0x76,r29,r7
ram:00075dd6  mov 0x1,r8
ram:00075dd8  jarl 0x000a636a,lp
ram:00075ddc  cmp r0,r10
ram:00075dde  bne 0x00075dee
ram:00075de0  mov r29,r6
ram:00075de2  mov 0x1,r7
ram:00075de4  mov 0xcff80,r8
ram:00075dea  jarl 0x0006f870,lp
ram:00075dee  LAB_ram_00075dee: movhi 0xd,r0,r17
ram:00075df2  ld.bu 0x368[r17],r17
ram:00075df6  mov r17,r16
ram:00075df8  mov r16,r6
ram:00075dfa  movea 0x82,r29,r7
ram:00075dfe  mov 0x1,r8
ram:00075e00  jarl 0x000a636a,lp
ram:00075e04  cmp r0,r10
ram:00075e06  bne 0x00075e16
ram:00075e08  mov r29,r6
ram:00075e0a  mov 0x1,r7
ram:00075e0c  mov 0xcff1c,r8
ram:00075e12  jarl 0x0006f870,lp
ram:00075e16  LAB_ram_00075e16: movhi 0xd,r0,r15
ram:00075e1a  ld.bu 0x369[r15],r15
ram:00075e1e  mov r15,r14
ram:00075e20  mov r14,r6
ram:00075e22  movea 0x84,r29,r7
ram:00075e26  mov 0x2,r8
ram:00075e28  jarl 0x000a636a,lp
ram:00075e2c  cmp r0,r10
ram:00075e2e  bne 0x00075e3e
ram:00075e30  mov r29,r6
ram:00075e32  mov 0x1,r7
ram:00075e34  mov 0xcffa4,r8
ram:00075e3a  jarl 0x0006f870,lp
ram:00075e3e  LAB_ram_00075e3e: mov 0xf,r6
ram:00075e40  movea 0x20,r0,r7
ram:00075e44  jarl 0x0002e1d6,lp
ram:00075e48  mov 0xcff38,r6
ram:00075e4e  jarl 0x0002e21e,lp
ram:00075e52  ld.w 0x4[sp],lp
ram:00075e56  ld.w 0x0[sp],r29
ram:00075e5a  add 0x8,sp
ram:00075e5c  jmp [lp]
*/
