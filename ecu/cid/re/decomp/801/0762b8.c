// OAT_ReadSnapshotValues @ ram:000762b8  (304 bytes)

/* Clock RAM: temperature, passive counter, engine state, invalid flag, alarm id, checksum */

void OAT_ReadSnapshotValues(int param_1)

{
  int iVar1;
  
  log_begin(0xf,0x20);
  log_printf("OAT::ReadSnapshotValues()+++\n");
  iVar1 = rtc_ram_read(DAT_ram_000d13b8,param_1 + 0x70,2);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read m_oatDisplayedOutsideTemp failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d13b9,param_1 + 0x74,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read m_oatNumPassiveCalc failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d13ba,param_1 + 0x75,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read m_oatEngineTempState failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d13bb,param_1 + 0x76,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read m_oatInvalidFlag failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d13bc,param_1 + 0x82,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read m_alarmId failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d13bd,param_1 + 0x84,2);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC read m_checkSum failed");
  }
  log_begin(0xf,0x20);
  log_printf("OAT::ReadSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:000762b8  add -0x8,sp
ram:000762ba  st.w lp,0x4[sp]
ram:000762be  st.w r29,0x0[sp]
ram:000762c2  mov r6,r29
ram:000762c4  mov 0xf,r6
ram:000762c6  movea 0x20,r0,r7
ram:000762ca  jarl 0x0002e1e8,lp
ram:000762ce  mov 0xd0f24,r6
ram:000762d4  jarl 0x0002e230,lp
ram:000762d8  movhi 0xd,r0,r17
ram:000762dc  ld.bu 0x13b8[r17],r17
ram:000762e0  mov r17,r16
ram:000762e2  mov r16,r6
ram:000762e4  movea 0x70,r29,r7
ram:000762e8  mov 0x2,r8
ram:000762ea  jarl 0x000a721c,lp
ram:000762ee  cmp r0,r10
ram:000762f0  bne 0x00076300
ram:000762f2  mov r29,r6
ram:000762f4  mov 0x1,r7
ram:000762f6  mov 0xd0f44,r8
ram:000762fc  jarl 0x0006fa14,lp
ram:00076300  LAB_ram_00076300: movhi 0xd,r0,r15
ram:00076304  ld.bu 0x13b9[r15],r15
ram:00076308  mov r15,r14
ram:0007630a  mov r14,r6
ram:0007630c  movea 0x74,r29,r7
ram:00076310  mov 0x1,r8
ram:00076312  jarl 0x000a721c,lp
ram:00076316  cmp r0,r10
ram:00076318  bne 0x00076328
ram:0007631a  mov r29,r6
ram:0007631c  mov 0x1,r7
ram:0007631e  mov 0xd0f00,r8
ram:00076324  jarl 0x0006fa14,lp
ram:00076328  LAB_ram_00076328: movhi 0xd,r0,r13
ram:0007632c  ld.bu 0x13ba[r13],r13
ram:00076330  mov r13,r12
ram:00076332  mov r12,r6
ram:00076334  movea 0x75,r29,r7
ram:00076338  mov 0x1,r8
ram:0007633a  jarl 0x000a721c,lp
ram:0007633e  cmp r0,r10
ram:00076340  bne 0x00076350
ram:00076342  mov r29,r6
ram:00076344  mov 0x1,r7
ram:00076346  mov 0xd0fac,r8
ram:0007634c  jarl 0x0006fa14,lp
ram:00076350  LAB_ram_00076350: movhi 0xd,r0,r11
ram:00076354  ld.bu 0x13bb[r11],r11
ram:00076358  mov r11,r10
ram:0007635a  mov r10,r6
ram:0007635c  movea 0x76,r29,r7
ram:00076360  mov 0x1,r8
ram:00076362  jarl 0x000a721c,lp
ram:00076366  cmp r0,r10
ram:00076368  bne 0x00076378
ram:0007636a  mov r29,r6
ram:0007636c  mov 0x1,r7
ram:0007636e  mov 0xd0fd4,r8
ram:00076374  jarl 0x0006fa14,lp
ram:00076378  LAB_ram_00076378: movhi 0xd,r0,r17
ram:0007637c  ld.bu 0x13bc[r17],r17
ram:00076380  mov r17,r16
ram:00076382  mov r16,r6
ram:00076384  movea 0x82,r29,r7
ram:00076388  mov 0x1,r8
ram:0007638a  jarl 0x000a721c,lp
ram:0007638e  cmp r0,r10
ram:00076390  bne 0x000763a0
ram:00076392  mov r29,r6
ram:00076394  mov 0x1,r7
ram:00076396  mov 0xd0f70,r8
ram:0007639c  jarl 0x0006fa14,lp
ram:000763a0  LAB_ram_000763a0: movhi 0xd,r0,r15
ram:000763a4  ld.bu 0x13bd[r15],r15
ram:000763a8  mov r15,r14
ram:000763aa  mov r14,r6
ram:000763ac  movea 0x84,r29,r7
ram:000763b0  mov 0x2,r8
ram:000763b2  jarl 0x000a721c,lp
ram:000763b6  cmp r0,r10
ram:000763b8  bne 0x000763c8
ram:000763ba  mov r29,r6
ram:000763bc  mov 0x1,r7
ram:000763be  mov 0xd0ff8,r8
ram:000763c4  jarl 0x0006fa14,lp
ram:000763c8  LAB_ram_000763c8: mov 0xf,r6
ram:000763ca  movea 0x20,r0,r7
ram:000763ce  jarl 0x0002e1e8,lp
ram:000763d2  mov 0xd0f8c,r6
ram:000763d8  jarl 0x0002e230,lp
ram:000763dc  ld.w 0x4[sp],lp
ram:000763e0  ld.w 0x0[sp],r29
ram:000763e4  add 0x8,sp
ram:000763e6  jmp [lp]
*/
