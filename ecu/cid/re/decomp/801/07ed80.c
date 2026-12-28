// CRange_get_config @ ram:0007ed80  (1068 bytes)

/* Reads EEPROM 0x1E-0x3D, 0x14/0x15, 0xD2/0xD3; cold start uses the typical consumption (0x35) */

void CRange_get_config(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined2 *puVar3;
  undefined1 uVar4;
  byte bStack_13;
  byte bStack_12;
  byte local_11;
  int iStack_10;
  
  *(undefined1 *)(param_1 + 0x484) = 0;
  eeprom_read(0x2e,param_1 + 0x484,1);
  *(undefined4 *)(param_1 + 0x488) = 0;
  eeprom_read(0x2f,param_1 + 0x488,1);
  *(int *)(param_1 + 0x488) = *(int *)(param_1 + 0x488) * 100000;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  eeprom_read(0x32,param_1 + 0x48c,1);
  *(int *)(param_1 + 0x48c) = *(int *)(param_1 + 0x48c) * 50000;
  *(undefined4 *)(param_1 + 0x490) = 0;
  eeprom_read(0x33,param_1 + 0x490,1);
  *(int *)(param_1 + 0x490) = *(int *)(param_1 + 0x490) * 50000;
  *(undefined4 *)(param_1 + 0x494) = 0;
  eeprom_read(0x30,param_1 + 0x494,1);
  *(int *)(param_1 + 0x494) = *(int *)(param_1 + 0x494) * 50000;
  eeprom_read(0x1e,param_1 + 0x498,8);
  eeprom_read(0x26,param_1 + 0x4a0,8);
  *(undefined1 *)(param_1 + 0x4a8) = 0;
  eeprom_read(0x3c,param_1 + 0x4a8,1);
  *(undefined1 *)(param_1 + 0x4a9) = 0;
  eeprom_read(0x3d,param_1 + 0x4a9,1);
  *(undefined4 *)(param_1 + 0x4ac) = 0;
  eeprom_read(0x31,param_1 + 0x4ac,1);
  *(int *)(param_1 + 0x4ac) = *(int *)(param_1 + 0x4ac) * 50000;
  *(undefined4 *)(param_1 + 0x524) = 0;
  eeprom_read(0x37,param_1 + 0x524,1);
  *(int *)(param_1 + 0x524) = *(int *)(param_1 + 0x524) * 50000;
  *(undefined4 *)(param_1 + 0x528) = 0;
  eeprom_read(0x39,param_1 + 0x528,1);
  *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) * 50000;
  *(undefined4 *)(param_1 + 0x52c) = 0;
  eeprom_read(0x38,param_1 + 0x52c,1);
  *(int *)(param_1 + 0x52c) = *(int *)(param_1 + 0x52c) * 100000;
  *(undefined4 *)(param_1 + 0x530) = 0;
  eeprom_read(0x3a,param_1 + 0x530,1);
  *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) * 100000;
  *(undefined4 *)(param_1 + 0x534) = 0;
  eeprom_read(0x3b,param_1 + 0x534,1);
  *(int *)(param_1 + 0x534) = *(int *)(param_1 + 0x534) * 100000;
  *(undefined1 *)(param_1 + 0x51c) = 0;
  eeprom_read(0x34,param_1 + 0x51c,1);
  *(undefined4 *)(param_1 + 0x53c) = 0;
  eeprom_read(0x36,param_1 + 0x53c,1);
  *(int *)(param_1 + 0x53c) = *(int *)(param_1 + 0x53c) * 0x7d;
  *(int *)(param_1 + 0x53c) = *(int *)(param_1 + 0x53c) * 100;
  *(undefined4 *)(param_1 + 0x520) = 0;
  eeprom_read(0x35,param_1 + 0x520,1);
  CRange_StartInit(param_1);
  iVar1 = rtc_was_reset();
  if (iVar1 == 0) {
    pcVar2 = "false";
  }
  else {
    pcVar2 = "true";
  }
  log_info("CRange::RTC_ColdStart() == %s \n",pcVar2);
  iVar1 = rtc_was_reset();
  if (iVar1 == 0) {
    iStack_10 = 0;
    iVar1 = rtc_ram_read(0x52,&iStack_10,1);
    if (iVar1 == 0) {
      log_begin(0xf,1);
      log_printf("RTC read RTC_FUBC_TYPICAL_CONSUMPTION failed");
    }
    else if (iStack_10 != *(int *)(param_1 + 0x520)) {
      CRange_RestartAverages(param_1);
    }
    bStack_13 = 0;
    rtc_ram_read(0x3b,&bStack_13,1);
    *(bool *)(param_1 + 0x4b0) = (bStack_13 & 1) != 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4b0) = 0;
    CRange_RestartAverages(param_1);
    *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x530);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  puVar3 = (undefined2 *)
           (**(code **)(*(int *)(param_1 + 100) + 100))
                     (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                      *(undefined4 *)(param_1 + 8));
  iVar1 = eeprom_read(*puVar3,&bStack_12,2);
  if (iVar1 == 0) {
    CBcFunction_SetState(param_1,7);
  }
  else if (iVar1 == 1) {
    CBcFunction_SetState(param_1,8);
  }
  else if (iVar1 == 2) {
    uVar4 = 0;
    if (((bStack_12 & 1) != 0) && ((*(byte *)(puVar3 + 1) & bStack_12) != 0)) {
      uVar4 = 1;
    }
    *(undefined1 *)(param_1 + 0x555) = uVar4;
    *(byte *)(param_1 + 0x549) = local_11 >> 6 & 1;
    *(undefined1 *)(param_1 + 0x551) = *(undefined1 *)(param_1 + 0x549);
    if (*(char *)(param_1 + 0x555) == '\0') {
      CBcFunction_SetState(param_1,1);
    }
    else {
      CBcFunction_SetState(param_1,9);
    }
  }
  else {
    CBcFunction_Log(param_1,0,"Unknown EEPROM status code");
  }
  *(undefined4 *)(param_1 + 0x544) = 0;
  *(undefined4 *)(param_1 + 0x54c) = 0;
  if (*(char *)(param_1 + 0x549) != '\0') {
    eeprom_read(0xd2,param_1 + 0x548,1);
    eeprom_read(0xd3,param_1 + 0x550,1);
  }
  CRange_UpdateUnitText(param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  return;
}


/* ---- disassembly ----
ram:0007ed80  addi -0x14,sp,sp
ram:0007ed84  st.w lp,0x10[sp]
ram:0007ed88  st.w r28,0xc[sp]
ram:0007ed8c  st.w r29,0x8[sp]
ram:0007ed90  mov r6,r29
ram:0007ed92  st.b r0,0x484[r29]
ram:0007ed96  movea 0x484,r29,r7
ram:0007ed9a  movea 0x2e,r0,r6
ram:0007ed9e  mov 0x1,r8
ram:0007eda0  jarl 0x000694b0,lp
ram:0007eda4  st.w r0,0x488[r29]
ram:0007eda8  movea 0x488,r29,r7
ram:0007edac  movea 0x2f,r0,r6
ram:0007edb0  mov 0x1,r8
ram:0007edb2  jarl 0x000694b0,lp
ram:0007edb6  ld.w 0x488[r29],r17
ram:0007edba  mov 0x186a0,r15
ram:0007edc0  mov r15,r16
ram:0007edc2  mulu r17,r16,r0
ram:0007edc6  mov r16,r17
ram:0007edc8  st.w r17,0x488[r29]
ram:0007edcc  st.w r0,0x48c[r29]
ram:0007edd0  movea 0x48c,r29,r7
ram:0007edd4  movea 0x32,r0,r6
ram:0007edd8  mov 0x1,r8
ram:0007edda  jarl 0x000694b0,lp
ram:0007edde  ld.w 0x48c[r29],r14
ram:0007ede2  ori 0xc350,r0,r12
ram:0007ede6  mov r12,r13
ram:0007ede8  mulu r14,r13,r0
ram:0007edec  mov r13,r14
ram:0007edee  st.w r14,0x48c[r29]
ram:0007edf2  st.w r0,0x490[r29]
ram:0007edf6  movea 0x490,r29,r7
ram:0007edfa  movea 0x33,r0,r6
ram:0007edfe  mov 0x1,r8
ram:0007ee00  jarl 0x000694b0,lp
ram:0007ee04  ld.w 0x490[r29],r11
ram:0007ee08  ori 0xc350,r0,r17
ram:0007ee0c  mov r17,r10
ram:0007ee0e  mulu r11,r10,r0
ram:0007ee12  mov r10,r11
ram:0007ee14  st.w r11,0x490[r29]
ram:0007ee18  st.w r0,0x494[r29]
ram:0007ee1c  movea 0x494,r29,r7
ram:0007ee20  movea 0x30,r0,r6
ram:0007ee24  mov 0x1,r8
ram:0007ee26  jarl 0x000694b0,lp
ram:0007ee2a  ld.w 0x494[r29],r16
ram:0007ee2e  ori 0xc350,r0,r14
ram:0007ee32  mov r14,r15
ram:0007ee34  mulu r16,r15,r0
ram:0007ee38  mov r15,r16
ram:0007ee3a  st.w r16,0x494[r29]
ram:0007ee3e  movea 0x498,r29,r7
ram:0007ee42  movea 0x1e,r0,r6
ram:0007ee46  mov 0x8,r8
ram:0007ee48  jarl 0x000694b0,lp
ram:0007ee4c  movea 0x4a0,r29,r7
ram:0007ee50  movea 0x26,r0,r6
ram:0007ee54  mov 0x8,r8
ram:0007ee56  jarl 0x000694b0,lp
ram:0007ee5a  st.b r0,0x4a8[r29]
ram:0007ee5e  movea 0x4a8,r29,r7
ram:0007ee62  movea 0x3c,r0,r6
ram:0007ee66  mov 0x1,r8
ram:0007ee68  jarl 0x000694b0,lp
ram:0007ee6c  st.b r0,0x4a9[r29]
ram:0007ee70  movea 0x4a9,r29,r7
ram:0007ee74  movea 0x3d,r0,r6
ram:0007ee78  mov 0x1,r8
ram:0007ee7a  jarl 0x000694b0,lp
ram:0007ee7e  st.w r0,0x4ac[r29]
ram:0007ee82  movea 0x4ac,r29,r7
ram:0007ee86  movea 0x31,r0,r6
ram:0007ee8a  mov 0x1,r8
ram:0007ee8c  jarl 0x000694b0,lp
ram:0007ee90  ld.w 0x4ac[r29],r13
ram:0007ee94  ori 0xc350,r0,r11
ram:0007ee98  mov r11,r12
ram:0007ee9a  mulu r13,r12,r0
ram:0007ee9e  mov r12,r13
ram:0007eea0  st.w r13,0x4ac[r29]
ram:0007eea4  st.w r0,0x524[r29]
ram:0007eea8  movea 0x524,r29,r7
ram:0007eeac  movea 0x37,r0,r6
ram:0007eeb0  mov 0x1,r8
ram:0007eeb2  jarl 0x000694b0,lp
ram:0007eeb6  ld.w 0x524[r29],r10
ram:0007eeba  ori 0xc350,r0,r16
ram:0007eebe  mov r16,r17
ram:0007eec0  mulu r10,r17,r0
ram:0007eec4  mov r17,r10
ram:0007eec6  st.w r10,0x524[r29]
ram:0007eeca  st.w r0,0x528[r29]
ram:0007eece  movea 0x528,r29,r7
ram:0007eed2  movea 0x39,r0,r6
ram:0007eed6  mov 0x1,r8
ram:0007eed8  jarl 0x000694b0,lp
ram:0007eedc  ld.w 0x528[r29],r15
ram:0007eee0  ori 0xc350,r0,r13
ram:0007eee4  mov r13,r14
ram:0007eee6  mulu r15,r14,r0
ram:0007eeea  mov r14,r15
ram:0007eeec  st.w r15,0x528[r29]
ram:0007eef0  st.w r0,0x52c[r29]
ram:0007eef4  movea 0x52c,r29,r7
ram:0007eef8  movea 0x38,r0,r6
ram:0007eefc  mov 0x1,r8
ram:0007eefe  jarl 0x000694b0,lp
ram:0007ef02  ld.w 0x52c[r29],r12
ram:0007ef06  mov 0x186a0,r10
ram:0007ef0c  mov r10,r11
ram:0007ef0e  mulu r12,r11,r0
ram:0007ef12  mov r11,r12
ram:0007ef14  st.w r12,0x52c[r29]
ram:0007ef18  st.w r0,0x530[r29]
ram:0007ef1c  movea 0x530,r29,r7
ram:0007ef20  movea 0x3a,r0,r6
ram:0007ef24  mov 0x1,r8
ram:0007ef26  jarl 0x000694b0,lp
ram:0007ef2a  ld.w 0x530[r29],r17
ram:0007ef2e  mov 0x186a0,r15
ram:0007ef34  mov r15,r16
ram:0007ef36  mulu r17,r16,r0
ram:0007ef3a  mov r16,r17
ram:0007ef3c  st.w r17,0x530[r29]
ram:0007ef40  st.w r0,0x534[r29]
ram:0007ef44  movea 0x534,r29,r7
ram:0007ef48  movea 0x3b,r0,r6
ram:0007ef4c  mov 0x1,r8
ram:0007ef4e  jarl 0x000694b0,lp
ram:0007ef52  ld.w 0x534[r29],r14
ram:0007ef56  mov 0x186a0,r12
ram:0007ef5c  mov r12,r13
ram:0007ef5e  mulu r14,r13,r0
ram:0007ef62  mov r13,r14
ram:0007ef64  st.w r14,0x534[r29]
ram:0007ef68  st.b r0,0x51c[r29]
ram:0007ef6c  movea 0x51c,r29,r7
ram:0007ef70  movea 0x34,r0,r6
ram:0007ef74  mov 0x1,r8
ram:0007ef76  jarl 0x000694b0,lp
ram:0007ef7a  st.w r0,0x53c[r29]
ram:0007ef7e  movea 0x53c,r29,r7
ram:0007ef82  movea 0x36,r0,r6
ram:0007ef86  mov 0x1,r8
ram:0007ef88  jarl 0x000694b0,lp
ram:0007ef8c  ld.w 0x53c[r29],r11
ram:0007ef90  mov r11,r17
ram:0007ef92  mulu 0x7d,r17,r0
ram:0007ef96  mov r17,r11
ram:0007ef98  st.w r11,0x53c[r29]
ram:0007ef9c  ld.w 0x53c[r29],r16
ram:0007efa0  mov r16,r14
ram:0007efa2  mulu 0x64,r14,r0
ram:0007efa6  mov r14,r16
ram:0007efa8  st.w r16,0x53c[r29]
ram:0007efac  st.w r0,0x520[r29]
ram:0007efb0  movea 0x520,r29,r7
ram:0007efb4  movea 0x35,r0,r6
ram:0007efb8  mov 0x1,r8
ram:0007efba  jarl 0x000694b0,lp
ram:0007efbe  mov r29,r6
ram:0007efc0  jarl 0x0007f9b8,lp
ram:0007efc4  jarl 0x000a640e,lp
ram:0007efc8  cmp r0,r10
ram:0007efca  be 0x0007efd4
ram:0007efcc  mov 0xd2864,r10
ram:0007efd2  br 0x0007efda
ram:0007efd4  LAB_ram_0007efd4: mov 0xd285c,r10
ram:0007efda  LAB_ram_0007efda: mov r10,r7
ram:0007efdc  mov 0xd286c,r6
ram:0007efe2  jarl 0x0002e40e,lp
ram:0007efe6  jarl 0x000a640e,lp
ram:0007efea  cmp r0,r10
ram:0007efec  be 0x0007f006
ram:0007efee  st.b r0,0x4b0[r29]
ram:0007eff2  mov r29,r6
ram:0007eff4  jarl 0x00081940,lp
ram:0007eff8  ld.w 0x530[r29],r13
ram:0007effc  st.w r13,0x538[r29]
ram:0007f000  st.w r0,0x70[r29]
ram:0007f004  br 0x0007f06a
ram:0007f006  LAB_ram_0007f006: st.w r0,0x4[sp]
ram:0007f00a  movea 0x4,sp,r7
ram:0007f00e  movea 0x52,r0,r6
ram:0007f012  mov 0x1,r8
ram:0007f014  jarl 0x000a721c,lp
ram:0007f018  cmp r0,r10
ram:0007f01a  bne 0x0007f030
ram:0007f01c  mov 0xf,r6
ram:0007f01e  mov 0x1,r7
ram:0007f020  jarl 0x0002e1e8,lp
ram:0007f024  mov 0xd288c,r6
ram:0007f02a  jarl 0x0002e230,lp
ram:0007f02e  br 0x0007f042
ram:0007f030  LAB_ram_0007f030: ld.w 0x520[r29],r12
ram:0007f034  ld.w 0x4[sp],r11
ram:0007f038  cmp r12,r11
ram:0007f03a  be 0x0007f042
ram:0007f03c  mov r29,r6
ram:0007f03e  jarl 0x00081940,lp
ram:0007f042  LAB_ram_0007f042: st.b r0,0x1[sp]
ram:0007f046  movea 0x3b,r0,r6
ram:0007f04a  movea 0x1,sp,r7
ram:0007f04e  mov 0x1,r8
ram:0007f050  jarl 0x000a721c,lp
ram:0007f054  ld.bu 0x1[sp],r17
ram:0007f058  andi 0x1,r17,r10
ram:0007f05c  cmp r0,r10
ram:0007f05e  be 0x0007f064
ram:0007f060  mov 0x1,r10
ram:0007f062  br 0x0007f066
ram:0007f064  LAB_ram_0007f064: mov 0x0,r10
ram:0007f066  LAB_ram_0007f066: st.b r10,0x4b0[r29]
ram:0007f06a  LAB_ram_0007f06a: ld.w 0x64[r29],r10
ram:0007f06e  addi 0x60,r10,r10
ram:0007f072  ld.h 0x0[r10],r15
ram:0007f076  mov r15,r16
ram:0007f078  add r29,r16
ram:0007f07a  mov r16,r6
ram:0007f07c  ld.w 0x8[r29],r7
ram:0007f080  ld.w 0x4[r10],r14
ram:0007f084  mov 0x7f08c,lp
ram:0007f08a  jmp [r14]
ram:0007f08c  mov r10,r28
ram:0007f08e  ld.hu 0x0[r28],r13
ram:0007f092  mov r13,r6
ram:0007f094  movea 0x2,sp,r7
ram:0007f098  mov 0x2,r8
ram:0007f09a  jarl 0x000694b0,lp
ram:0007f09e  cmp 0x1,r10
ram:0007f0a0  bc 0x0007f118
ram:0007f0a2  be 0x0007f122
ram:0007f0a4  cmp 0x2,r10
ram:0007f0a6  bne 0x0007f12c
ram:0007f0a8  mov 0x0,r13
ram:0007f0aa  ld.bu 0x2[sp],r12
ram:0007f0ae  andi 0x1,r12,r11
ram:0007f0b2  cmp r0,r11
ram:0007f0b4  ble 0x0007f0c8
ram:0007f0b6  ld.bu 0x2[sp],r10
ram:0007f0ba  ld.bu 0x2[r28],r17
ram:0007f0be  mov r17,r16
ram:0007f0c0  and r10,r16
ram:0007f0c2  cmp r0,r16
ram:0007f0c4  ble 0x0007f0c8
ram:0007f0c6  mov 0x1,r13
ram:0007f0c8  LAB_ram_0007f0c8: mov r13,r15
ram:0007f0ca  zxb r15
ram:0007f0cc  st.b r15,0x555[r29]
ram:0007f0d0  movea 0x2,sp,r13
ram:0007f0d4  addi 0x1,r13,r14
ram:0007f0d8  ld.bu 0x0[r14],r12
ram:0007f0dc  mov r12,r11
ram:0007f0de  shr 0x6,r11
ram:0007f0e0  andi 0x1,r11,r10
ram:0007f0e4  mov r10,r17
ram:0007f0e6  zxb r17
ram:0007f0e8  st.b r17,0x549[r29]
ram:0007f0ec  movea 0x544,r29,r15
ram:0007f0f0  addi 0x8,r15,r16
ram:0007f0f4  ld.bu 0x549[r29],r14
ram:0007f0f8  st.b r14,0x5[r16]
ram:0007f0fc  ld.bu 0x555[r29],r13
ram:0007f100  cmp r0,r13
ram:0007f102  be 0x0007f10e
ram:0007f104  mov r29,r6
ram:0007f106  mov 0x9,r7
ram:0007f108  jarl 0x0006f9c2,lp
ram:0007f10c  br 0x0007f13a
ram:0007f10e  LAB_ram_0007f10e: mov r29,r6
ram:0007f110  mov 0x1,r7
ram:0007f112  jarl 0x0006f9c2,lp
ram:0007f116  br 0x0007f13a
ram:0007f118  LAB_ram_0007f118: mov r29,r6
ram:0007f11a  mov 0x7,r7
ram:0007f11c  jarl 0x0006f9c2,lp
ram:0007f120  br 0x0007f13a
ram:0007f122  LAB_ram_0007f122: mov r29,r6
ram:0007f124  mov 0x8,r7
ram:0007f126  jarl 0x0006f9c2,lp
ram:0007f12a  br 0x0007f13a
ram:0007f12c  LAB_ram_0007f12c: mov r29,r6
ram:0007f12e  mov 0x0,r7
ram:0007f130  mov 0xd28bc,r8
ram:0007f136  jarl 0x0006fa14,lp
ram:0007f13a  LAB_ram_0007f13a: st.w r0,0x544[r29]
ram:0007f13e  movea 0x544,r29,r11
ram:0007f142  addi 0x8,r11,r12
ram:0007f146  st.w r0,0x0[r12]
ram:0007f14a  ld.bu 0x549[r29],r10
ram:0007f14e  cmp r0,r10
ram:0007f150  be 0x0007f176
ram:0007f152  movea 0x548,r29,r7
ram:0007f156  movea 0xd2,r0,r6
ram:0007f15a  mov 0x1,r8
ram:0007f15c  jarl 0x000694b0,lp
ram:0007f160  movea 0x544,r29,r16
ram:0007f164  addi 0x8,r16,r17
ram:0007f168  movea 0x4,r17,r7
ram:0007f16c  movea 0xd3,r0,r6
ram:0007f170  mov 0x1,r8
ram:0007f172  jarl 0x000694b0,lp
ram:0007f176  LAB_ram_0007f176: mov r29,r6
ram:0007f178  jarl 0x00081a5a,lp
ram:0007f17c  ld.w 0x64[r29],r10
ram:0007f180  addi 0xa0,r10,r10
ram:0007f184  ld.h 0x0[r10],r14
ram:0007f188  mov r14,r15
ram:0007f18a  add r29,r15
ram:0007f18c  mov r15,r6
ram:0007f18e  ld.w 0x4[r10],r13
ram:0007f192  mov 0x7f19a,lp
ram:0007f198  jmp [r13]
ram:0007f19a  ld.w 0x10[sp],lp
ram:0007f19e  ld.w 0x8[sp],r29
ram:0007f1a2  ld.w 0xc[sp],r28
ram:0007f1a6  addi 0x14,sp,sp
ram:0007f1aa  jmp [lp]
*/
