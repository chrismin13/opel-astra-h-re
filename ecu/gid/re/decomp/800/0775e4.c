// FUN_ram_000775e4 @ ram:000775e4  (304 bytes)

void FUN_ram_000775e4(int param_1)

{
  int iVar1;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::ReadSnapshotValues()+++\n");
  iVar1 = rtc_ram_read(DAT_ram_000d49b8,param_1 + 0x70,2);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC read m_oatDisplayedOutsideTemp failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d49b9,param_1 + 0x74,1);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC read m_oatNumPassiveCalc failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d49ba,param_1 + 0x75,1);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC read m_oatEngineTempState failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d49bb,param_1 + 0x76,1);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC read m_oatInvalidFlag failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d49bc,param_1 + 0x82,1);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC read m_alarmId failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d49bd,param_1 + 0x84,2);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC read m_checkSum failed");
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::ReadSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:000775e4  add -0x8,sp
ram:000775e6  st.w lp,0x4[sp]
ram:000775ea  st.w r29,0x0[sp]
ram:000775ee  mov r6,r29
ram:000775f0  mov 0xf,r6
ram:000775f2  movea 0x20,r0,r7
ram:000775f6  jarl 0x0002ed1a,lp
ram:000775fa  mov 0xd4524,r6
ram:00077600  jarl 0x0002ed62,lp
ram:00077604  movhi 0xd,r0,r17
ram:00077608  ld.bu 0x49b8[r17],r17
ram:0007760c  mov r17,r16
ram:0007760e  mov r16,r6
ram:00077610  movea 0x70,r29,r7
ram:00077614  mov 0x2,r8
ram:00077616  jarl 0x000a83b2,lp
ram:0007761a  cmp r0,r10
ram:0007761c  bne 0x0007762c
ram:0007761e  mov r29,r6
ram:00077620  mov 0x1,r7
ram:00077622  mov 0xd4544,r8
ram:00077628  jarl 0x00071126,lp
ram:0007762c  LAB_ram_0007762c: movhi 0xd,r0,r15
ram:00077630  ld.bu 0x49b9[r15],r15
ram:00077634  mov r15,r14
ram:00077636  mov r14,r6
ram:00077638  movea 0x74,r29,r7
ram:0007763c  mov 0x1,r8
ram:0007763e  jarl 0x000a83b2,lp
ram:00077642  cmp r0,r10
ram:00077644  bne 0x00077654
ram:00077646  mov r29,r6
ram:00077648  mov 0x1,r7
ram:0007764a  mov 0xd4500,r8
ram:00077650  jarl 0x00071126,lp
ram:00077654  LAB_ram_00077654: movhi 0xd,r0,r13
ram:00077658  ld.bu 0x49ba[r13],r13
ram:0007765c  mov r13,r12
ram:0007765e  mov r12,r6
ram:00077660  movea 0x75,r29,r7
ram:00077664  mov 0x1,r8
ram:00077666  jarl 0x000a83b2,lp
ram:0007766a  cmp r0,r10
ram:0007766c  bne 0x0007767c
ram:0007766e  mov r29,r6
ram:00077670  mov 0x1,r7
ram:00077672  mov 0xd45ac,r8
ram:00077678  jarl 0x00071126,lp
ram:0007767c  LAB_ram_0007767c: movhi 0xd,r0,r11
ram:00077680  ld.bu 0x49bb[r11],r11
ram:00077684  mov r11,r10
ram:00077686  mov r10,r6
ram:00077688  movea 0x76,r29,r7
ram:0007768c  mov 0x1,r8
ram:0007768e  jarl 0x000a83b2,lp
ram:00077692  cmp r0,r10
ram:00077694  bne 0x000776a4
ram:00077696  mov r29,r6
ram:00077698  mov 0x1,r7
ram:0007769a  mov 0xd45d4,r8
ram:000776a0  jarl 0x00071126,lp
ram:000776a4  LAB_ram_000776a4: movhi 0xd,r0,r17
ram:000776a8  ld.bu 0x49bc[r17],r17
ram:000776ac  mov r17,r16
ram:000776ae  mov r16,r6
ram:000776b0  movea 0x82,r29,r7
ram:000776b4  mov 0x1,r8
ram:000776b6  jarl 0x000a83b2,lp
ram:000776ba  cmp r0,r10
ram:000776bc  bne 0x000776cc
ram:000776be  mov r29,r6
ram:000776c0  mov 0x1,r7
ram:000776c2  mov 0xd4570,r8
ram:000776c8  jarl 0x00071126,lp
ram:000776cc  LAB_ram_000776cc: movhi 0xd,r0,r15
ram:000776d0  ld.bu 0x49bd[r15],r15
ram:000776d4  mov r15,r14
ram:000776d6  mov r14,r6
ram:000776d8  movea 0x84,r29,r7
ram:000776dc  mov 0x2,r8
ram:000776de  jarl 0x000a83b2,lp
ram:000776e2  cmp r0,r10
ram:000776e4  bne 0x000776f4
ram:000776e6  mov r29,r6
ram:000776e8  mov 0x1,r7
ram:000776ea  mov 0xd45f8,r8
ram:000776f0  jarl 0x00071126,lp
ram:000776f4  LAB_ram_000776f4: mov 0xf,r6
ram:000776f6  movea 0x20,r0,r7
ram:000776fa  jarl 0x0002ed1a,lp
ram:000776fe  mov 0xd458c,r6
ram:00077704  jarl 0x0002ed62,lp
ram:00077708  ld.w 0x4[sp],lp
ram:0007770c  ld.w 0x0[sp],r29
ram:00077710  add 0x8,sp
ram:00077712  jmp [lp]
*/
