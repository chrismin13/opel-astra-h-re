// FUN_ram_00077bb6 @ ram:00077bb6  (384 bytes)

void FUN_ram_00077bb6(int param_1)

{
  int iVar1;
  undefined2 uStack_a;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::WriteSnapshotValues()+++\n");
  iVar1 = FUN_ram_000a9104(DAT_ram_000d5af4,param_1 + 0x70,2);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC write m_oatDisplayedOutsideTemp failed");
  }
  iVar1 = FUN_ram_000a9104(DAT_ram_000d5af5,param_1 + 0x74,1);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC write m_oatNumPassiveCalc failed");
  }
  iVar1 = FUN_ram_000a9104(DAT_ram_000d5af6,param_1 + 0x75,1);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC write m_oatEngineTempState failed");
  }
  iVar1 = FUN_ram_000a9104(DAT_ram_000d5af7,param_1 + 0x76,1);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC write m_oatInvalidFlag failed");
  }
  iVar1 = FUN_ram_000a9104(DAT_ram_000d5af8,param_1 + 0x82,1);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC write m_alarmId failed");
  }
  uStack_a = FUN_ram_000782ec(param_1);
  iVar1 = FUN_ram_000a9104(DAT_ram_000d5af9,&uStack_a,2);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC write checksum failed");
  }
  FUN_ram_0002ea78(0xf,8);
  log_printf("OAT: %i, state: %i, flag: %x, tcidx: %i, chkSum: %x\n",
             (int)((int)*(short *)(param_1 + 0x70) +
                  ((uint)((int)*(short *)(param_1 + 0x70) >> 0x1f) >> 0x1d)) >> 3,
             *(undefined4 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x76),
             *(undefined4 *)(param_1 + 0x6c),uStack_a);
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::WriteSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:00077bb6  addi -0x14,sp,sp
ram:00077bba  st.w lp,0x10[sp]
ram:00077bbe  st.w r29,0xc[sp]
ram:00077bc2  mov r6,r29
ram:00077bc4  mov 0xf,r6
ram:00077bc6  movea 0x20,r0,r7
ram:00077bca  jarl 0x0002ea78,lp
ram:00077bce  mov 0xd57b8,r6
ram:00077bd4  jarl 0x0002eac0,lp
ram:00077bd8  movhi 0xd,r0,r17
ram:00077bdc  ld.bu 0x5af4[r17],r17
ram:00077be0  mov r17,r16
ram:00077be2  mov r16,r6
ram:00077be4  movea 0x70,r29,r7
ram:00077be8  mov 0x2,r8
ram:00077bea  jarl 0x000a9104,lp
ram:00077bee  cmp r0,r10
ram:00077bf0  bne 0x00077c00
ram:00077bf2  mov r29,r6
ram:00077bf4  mov 0x1,r7
ram:00077bf6  mov 0xd57d8,r8
ram:00077bfc  jarl 0x000711e2,lp
ram:00077c00  LAB_ram_00077c00: movhi 0xd,r0,r15
ram:00077c04  ld.bu 0x5af5[r15],r15
ram:00077c08  mov r15,r14
ram:00077c0a  mov r14,r6
ram:00077c0c  movea 0x74,r29,r7
ram:00077c10  mov 0x1,r8
ram:00077c12  jarl 0x000a9104,lp
ram:00077c16  cmp r0,r10
ram:00077c18  bne 0x00077c28
ram:00077c1a  mov r29,r6
ram:00077c1c  mov 0x1,r7
ram:00077c1e  mov 0xd5804,r8
ram:00077c24  jarl 0x000711e2,lp
ram:00077c28  LAB_ram_00077c28: movhi 0xd,r0,r13
ram:00077c2c  ld.bu 0x5af6[r13],r13
ram:00077c30  mov r13,r12
ram:00077c32  mov r12,r6
ram:00077c34  movea 0x75,r29,r7
ram:00077c38  mov 0x1,r8
ram:00077c3a  jarl 0x000a9104,lp
ram:00077c3e  cmp r0,r10
ram:00077c40  bne 0x00077c50
ram:00077c42  mov r29,r6
ram:00077c44  mov 0x1,r7
ram:00077c46  mov 0xd5750,r8
ram:00077c4c  jarl 0x000711e2,lp
ram:00077c50  LAB_ram_00077c50: movhi 0xd,r0,r11
ram:00077c54  ld.bu 0x5af7[r11],r11
ram:00077c58  mov r11,r10
ram:00077c5a  mov r10,r6
ram:00077c5c  movea 0x76,r29,r7
ram:00077c60  mov 0x1,r8
ram:00077c62  jarl 0x000a9104,lp
ram:00077c66  cmp r0,r10
ram:00077c68  bne 0x00077c78
ram:00077c6a  mov r29,r6
ram:00077c6c  mov 0x1,r7
ram:00077c6e  mov 0xd5778,r8
ram:00077c74  jarl 0x000711e2,lp
ram:00077c78  LAB_ram_00077c78: movhi 0xd,r0,r17
ram:00077c7c  ld.bu 0x5af8[r17],r17
ram:00077c80  mov r17,r16
ram:00077c82  mov r16,r6
ram:00077c84  movea 0x82,r29,r7
ram:00077c88  mov 0x1,r8
ram:00077c8a  jarl 0x000a9104,lp
ram:00077c8e  cmp r0,r10
ram:00077c90  bne 0x00077ca0
ram:00077c92  mov r29,r6
ram:00077c94  mov 0x1,r7
ram:00077c96  mov 0xd582c,r8
ram:00077c9c  jarl 0x000711e2,lp
ram:00077ca0  LAB_ram_00077ca0: mov r29,r6
ram:00077ca2  jarl 0x000782ec,lp
ram:00077ca6  st.h r10,0xa[sp]
ram:00077caa  movhi 0xd,r0,r15
ram:00077cae  ld.bu 0x5af9[r15],r15
ram:00077cb2  mov r15,r14
ram:00077cb4  mov r14,r6
ram:00077cb6  movea 0xa,sp,r7
ram:00077cba  mov 0x2,r8
ram:00077cbc  jarl 0x000a9104,lp
ram:00077cc0  cmp r0,r10
ram:00077cc2  bne 0x00077cd2
ram:00077cc4  mov r29,r6
ram:00077cc6  mov 0x1,r7
ram:00077cc8  mov 0xd579c,r8
ram:00077cce  jarl 0x000711e2,lp
ram:00077cd2  LAB_ram_00077cd2: mov 0xf,r6
ram:00077cd4  mov 0x8,r7
ram:00077cd6  jarl 0x0002ea78,lp
ram:00077cda  ld.h 0x70[r29],r10
ram:00077cde  mov r10,r13
ram:00077ce0  sar 0x1f,r13
ram:00077ce2  mov r13,r12
ram:00077ce4  shr 0x1d,r12
ram:00077ce6  mov r10,r11
ram:00077ce8  add r12,r11
ram:00077cea  mov r11,r10
ram:00077cec  sar 0x3,r10
ram:00077cee  mov r10,r7
ram:00077cf0  ld.w 0x30[r29],r8
ram:00077cf4  ld.bu 0x76[r29],r17
ram:00077cf8  mov r17,r9
ram:00077cfa  ld.w 0x6c[r29],r16
ram:00077cfe  st.w r16,0x0[sp]
ram:00077d02  ld.hu 0xa[sp],r15
ram:00077d06  st.w r15,0x4[sp]
ram:00077d0a  mov 0xd5848,r6
ram:00077d10  jarl 0x0002eac0,lp
ram:00077d14  mov 0xf,r6
ram:00077d16  movea 0x20,r0,r7
ram:00077d1a  jarl 0x0002ea78,lp
ram:00077d1e  mov 0xd5880,r6
ram:00077d24  jarl 0x0002eac0,lp
ram:00077d28  ld.w 0x10[sp],lp
ram:00077d2c  ld.w 0xc[sp],r29
ram:00077d30  addi 0x14,sp,sp
ram:00077d34  jmp [lp]
*/
