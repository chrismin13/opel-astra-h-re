// FUN_ram_00077a86 @ ram:00077a86  (304 bytes)

void FUN_ram_00077a86(int param_1)

{
  int iVar1;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::ReadSnapshotValues()+++\n");
  iVar1 = rtc_ram_read(DAT_ram_000d5af4,param_1 + 0x70,2);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC read m_oatDisplayedOutsideTemp failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d5af5,param_1 + 0x74,1);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC read m_oatNumPassiveCalc failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d5af6,param_1 + 0x75,1);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC read m_oatEngineTempState failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d5af7,param_1 + 0x76,1);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC read m_oatInvalidFlag failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d5af8,param_1 + 0x82,1);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC read m_alarmId failed");
  }
  iVar1 = rtc_ram_read(DAT_ram_000d5af9,param_1 + 0x84,2);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC read m_checkSum failed");
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::ReadSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:00077a86  add -0x8,sp
ram:00077a88  st.w lp,0x4[sp]
ram:00077a8c  st.w r29,0x0[sp]
ram:00077a90  mov r6,r29
ram:00077a92  mov 0xf,r6
ram:00077a94  movea 0x20,r0,r7
ram:00077a98  jarl 0x0002ea78,lp
ram:00077a9c  mov 0xd5660,r6
ram:00077aa2  jarl 0x0002eac0,lp
ram:00077aa6  movhi 0xd,r0,r17
ram:00077aaa  ld.bu 0x5af4[r17],r17
ram:00077aae  mov r17,r16
ram:00077ab0  mov r16,r6
ram:00077ab2  movea 0x70,r29,r7
ram:00077ab6  mov 0x2,r8
ram:00077ab8  jarl 0x000a922a,lp
ram:00077abc  cmp r0,r10
ram:00077abe  bne 0x00077ace
ram:00077ac0  mov r29,r6
ram:00077ac2  mov 0x1,r7
ram:00077ac4  mov 0xd5680,r8
ram:00077aca  jarl 0x000711e2,lp
ram:00077ace  LAB_ram_00077ace: movhi 0xd,r0,r15
ram:00077ad2  ld.bu 0x5af5[r15],r15
ram:00077ad6  mov r15,r14
ram:00077ad8  mov r14,r6
ram:00077ada  movea 0x74,r29,r7
ram:00077ade  mov 0x1,r8
ram:00077ae0  jarl 0x000a922a,lp
ram:00077ae4  cmp r0,r10
ram:00077ae6  bne 0x00077af6
ram:00077ae8  mov r29,r6
ram:00077aea  mov 0x1,r7
ram:00077aec  mov 0xd563c,r8
ram:00077af2  jarl 0x000711e2,lp
ram:00077af6  LAB_ram_00077af6: movhi 0xd,r0,r13
ram:00077afa  ld.bu 0x5af6[r13],r13
ram:00077afe  mov r13,r12
ram:00077b00  mov r12,r6
ram:00077b02  movea 0x75,r29,r7
ram:00077b06  mov 0x1,r8
ram:00077b08  jarl 0x000a922a,lp
ram:00077b0c  cmp r0,r10
ram:00077b0e  bne 0x00077b1e
ram:00077b10  mov r29,r6
ram:00077b12  mov 0x1,r7
ram:00077b14  mov 0xd56e8,r8
ram:00077b1a  jarl 0x000711e2,lp
ram:00077b1e  LAB_ram_00077b1e: movhi 0xd,r0,r11
ram:00077b22  ld.bu 0x5af7[r11],r11
ram:00077b26  mov r11,r10
ram:00077b28  mov r10,r6
ram:00077b2a  movea 0x76,r29,r7
ram:00077b2e  mov 0x1,r8
ram:00077b30  jarl 0x000a922a,lp
ram:00077b34  cmp r0,r10
ram:00077b36  bne 0x00077b46
ram:00077b38  mov r29,r6
ram:00077b3a  mov 0x1,r7
ram:00077b3c  mov 0xd5710,r8
ram:00077b42  jarl 0x000711e2,lp
ram:00077b46  LAB_ram_00077b46: movhi 0xd,r0,r17
ram:00077b4a  ld.bu 0x5af8[r17],r17
ram:00077b4e  mov r17,r16
ram:00077b50  mov r16,r6
ram:00077b52  movea 0x82,r29,r7
ram:00077b56  mov 0x1,r8
ram:00077b58  jarl 0x000a922a,lp
ram:00077b5c  cmp r0,r10
ram:00077b5e  bne 0x00077b6e
ram:00077b60  mov r29,r6
ram:00077b62  mov 0x1,r7
ram:00077b64  mov 0xd56ac,r8
ram:00077b6a  jarl 0x000711e2,lp
ram:00077b6e  LAB_ram_00077b6e: movhi 0xd,r0,r15
ram:00077b72  ld.bu 0x5af9[r15],r15
ram:00077b76  mov r15,r14
ram:00077b78  mov r14,r6
ram:00077b7a  movea 0x84,r29,r7
ram:00077b7e  mov 0x2,r8
ram:00077b80  jarl 0x000a922a,lp
ram:00077b84  cmp r0,r10
ram:00077b86  bne 0x00077b96
ram:00077b88  mov r29,r6
ram:00077b8a  mov 0x1,r7
ram:00077b8c  mov 0xd5734,r8
ram:00077b92  jarl 0x000711e2,lp
ram:00077b96  LAB_ram_00077b96: mov 0xf,r6
ram:00077b98  movea 0x20,r0,r7
ram:00077b9c  jarl 0x0002ea78,lp
ram:00077ba0  mov 0xd56c8,r6
ram:00077ba6  jarl 0x0002eac0,lp
ram:00077baa  ld.w 0x4[sp],lp
ram:00077bae  ld.w 0x0[sp],r29
ram:00077bb2  add 0x8,sp
ram:00077bb4  jmp [lp]
*/
