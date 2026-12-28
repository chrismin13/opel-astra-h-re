// CRange_get_config @ ram:0007e7f6  (1068 bytes)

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
ram:0007e7f6  addi -0x14,sp,sp
ram:0007e7fa  st.w lp,0x10[sp]
ram:0007e7fe  st.w r28,0xc[sp]
ram:0007e802  st.w r29,0x8[sp]
ram:0007e806  mov r6,r29
ram:0007e808  st.b r0,0x484[r29]
ram:0007e80c  movea 0x484,r29,r7
ram:0007e810  movea 0x2e,r0,r6
ram:0007e814  mov 0x1,r8
ram:0007e816  jarl 0x00069348,lp
ram:0007e81a  st.w r0,0x488[r29]
ram:0007e81e  movea 0x488,r29,r7
ram:0007e822  movea 0x2f,r0,r6
ram:0007e826  mov 0x1,r8
ram:0007e828  jarl 0x00069348,lp
ram:0007e82c  ld.w 0x488[r29],r17
ram:0007e830  mov 0x186a0,r15
ram:0007e836  mov r15,r16
ram:0007e838  mulu r17,r16,r0
ram:0007e83c  mov r16,r17
ram:0007e83e  st.w r17,0x488[r29]
ram:0007e842  st.w r0,0x48c[r29]
ram:0007e846  movea 0x48c,r29,r7
ram:0007e84a  movea 0x32,r0,r6
ram:0007e84e  mov 0x1,r8
ram:0007e850  jarl 0x00069348,lp
ram:0007e854  ld.w 0x48c[r29],r14
ram:0007e858  ori 0xc350,r0,r12
ram:0007e85c  mov r12,r13
ram:0007e85e  mulu r14,r13,r0
ram:0007e862  mov r13,r14
ram:0007e864  st.w r14,0x48c[r29]
ram:0007e868  st.w r0,0x490[r29]
ram:0007e86c  movea 0x490,r29,r7
ram:0007e870  movea 0x33,r0,r6
ram:0007e874  mov 0x1,r8
ram:0007e876  jarl 0x00069348,lp
ram:0007e87a  ld.w 0x490[r29],r11
ram:0007e87e  ori 0xc350,r0,r17
ram:0007e882  mov r17,r10
ram:0007e884  mulu r11,r10,r0
ram:0007e888  mov r10,r11
ram:0007e88a  st.w r11,0x490[r29]
ram:0007e88e  st.w r0,0x494[r29]
ram:0007e892  movea 0x494,r29,r7
ram:0007e896  movea 0x30,r0,r6
ram:0007e89a  mov 0x1,r8
ram:0007e89c  jarl 0x00069348,lp
ram:0007e8a0  ld.w 0x494[r29],r16
ram:0007e8a4  ori 0xc350,r0,r14
ram:0007e8a8  mov r14,r15
ram:0007e8aa  mulu r16,r15,r0
ram:0007e8ae  mov r15,r16
ram:0007e8b0  st.w r16,0x494[r29]
ram:0007e8b4  movea 0x498,r29,r7
ram:0007e8b8  movea 0x1e,r0,r6
ram:0007e8bc  mov 0x8,r8
ram:0007e8be  jarl 0x00069348,lp
ram:0007e8c2  movea 0x4a0,r29,r7
ram:0007e8c6  movea 0x26,r0,r6
ram:0007e8ca  mov 0x8,r8
ram:0007e8cc  jarl 0x00069348,lp
ram:0007e8d0  st.b r0,0x4a8[r29]
ram:0007e8d4  movea 0x4a8,r29,r7
ram:0007e8d8  movea 0x3c,r0,r6
ram:0007e8dc  mov 0x1,r8
ram:0007e8de  jarl 0x00069348,lp
ram:0007e8e2  st.b r0,0x4a9[r29]
ram:0007e8e6  movea 0x4a9,r29,r7
ram:0007e8ea  movea 0x3d,r0,r6
ram:0007e8ee  mov 0x1,r8
ram:0007e8f0  jarl 0x00069348,lp
ram:0007e8f4  st.w r0,0x4ac[r29]
ram:0007e8f8  movea 0x4ac,r29,r7
ram:0007e8fc  movea 0x31,r0,r6
ram:0007e900  mov 0x1,r8
ram:0007e902  jarl 0x00069348,lp
ram:0007e906  ld.w 0x4ac[r29],r13
ram:0007e90a  ori 0xc350,r0,r11
ram:0007e90e  mov r11,r12
ram:0007e910  mulu r13,r12,r0
ram:0007e914  mov r12,r13
ram:0007e916  st.w r13,0x4ac[r29]
ram:0007e91a  st.w r0,0x524[r29]
ram:0007e91e  movea 0x524,r29,r7
ram:0007e922  movea 0x37,r0,r6
ram:0007e926  mov 0x1,r8
ram:0007e928  jarl 0x00069348,lp
ram:0007e92c  ld.w 0x524[r29],r10
ram:0007e930  ori 0xc350,r0,r16
ram:0007e934  mov r16,r17
ram:0007e936  mulu r10,r17,r0
ram:0007e93a  mov r17,r10
ram:0007e93c  st.w r10,0x524[r29]
ram:0007e940  st.w r0,0x528[r29]
ram:0007e944  movea 0x528,r29,r7
ram:0007e948  movea 0x39,r0,r6
ram:0007e94c  mov 0x1,r8
ram:0007e94e  jarl 0x00069348,lp
ram:0007e952  ld.w 0x528[r29],r15
ram:0007e956  ori 0xc350,r0,r13
ram:0007e95a  mov r13,r14
ram:0007e95c  mulu r15,r14,r0
ram:0007e960  mov r14,r15
ram:0007e962  st.w r15,0x528[r29]
ram:0007e966  st.w r0,0x52c[r29]
ram:0007e96a  movea 0x52c,r29,r7
ram:0007e96e  movea 0x38,r0,r6
ram:0007e972  mov 0x1,r8
ram:0007e974  jarl 0x00069348,lp
ram:0007e978  ld.w 0x52c[r29],r12
ram:0007e97c  mov 0x186a0,r10
ram:0007e982  mov r10,r11
ram:0007e984  mulu r12,r11,r0
ram:0007e988  mov r11,r12
ram:0007e98a  st.w r12,0x52c[r29]
ram:0007e98e  st.w r0,0x530[r29]
ram:0007e992  movea 0x530,r29,r7
ram:0007e996  movea 0x3a,r0,r6
ram:0007e99a  mov 0x1,r8
ram:0007e99c  jarl 0x00069348,lp
ram:0007e9a0  ld.w 0x530[r29],r17
ram:0007e9a4  mov 0x186a0,r15
ram:0007e9aa  mov r15,r16
ram:0007e9ac  mulu r17,r16,r0
ram:0007e9b0  mov r16,r17
ram:0007e9b2  st.w r17,0x530[r29]
ram:0007e9b6  st.w r0,0x534[r29]
ram:0007e9ba  movea 0x534,r29,r7
ram:0007e9be  movea 0x3b,r0,r6
ram:0007e9c2  mov 0x1,r8
ram:0007e9c4  jarl 0x00069348,lp
ram:0007e9c8  ld.w 0x534[r29],r14
ram:0007e9cc  mov 0x186a0,r12
ram:0007e9d2  mov r12,r13
ram:0007e9d4  mulu r14,r13,r0
ram:0007e9d8  mov r13,r14
ram:0007e9da  st.w r14,0x534[r29]
ram:0007e9de  st.b r0,0x51c[r29]
ram:0007e9e2  movea 0x51c,r29,r7
ram:0007e9e6  movea 0x34,r0,r6
ram:0007e9ea  mov 0x1,r8
ram:0007e9ec  jarl 0x00069348,lp
ram:0007e9f0  st.w r0,0x53c[r29]
ram:0007e9f4  movea 0x53c,r29,r7
ram:0007e9f8  movea 0x36,r0,r6
ram:0007e9fc  mov 0x1,r8
ram:0007e9fe  jarl 0x00069348,lp
ram:0007ea02  ld.w 0x53c[r29],r11
ram:0007ea06  mov r11,r17
ram:0007ea08  mulu 0x7d,r17,r0
ram:0007ea0c  mov r17,r11
ram:0007ea0e  st.w r11,0x53c[r29]
ram:0007ea12  ld.w 0x53c[r29],r16
ram:0007ea16  mov r16,r14
ram:0007ea18  mulu 0x64,r14,r0
ram:0007ea1c  mov r14,r16
ram:0007ea1e  st.w r16,0x53c[r29]
ram:0007ea22  st.w r0,0x520[r29]
ram:0007ea26  movea 0x520,r29,r7
ram:0007ea2a  movea 0x35,r0,r6
ram:0007ea2e  mov 0x1,r8
ram:0007ea30  jarl 0x00069348,lp
ram:0007ea34  mov r29,r6
ram:0007ea36  jarl 0x0007f42e,lp
ram:0007ea3a  jarl 0x000a555c,lp
ram:0007ea3e  cmp r0,r10
ram:0007ea40  be 0x0007ea4a
ram:0007ea42  mov 0xd1810,r10
ram:0007ea48  br 0x0007ea50
ram:0007ea4a  LAB_ram_0007ea4a: mov 0xd1808,r10
ram:0007ea50  LAB_ram_0007ea50: mov r10,r7
ram:0007ea52  mov 0xd1818,r6
ram:0007ea58  jarl 0x0002e3fc,lp
ram:0007ea5c  jarl 0x000a555c,lp
ram:0007ea60  cmp r0,r10
ram:0007ea62  be 0x0007ea7c
ram:0007ea64  st.b r0,0x4b0[r29]
ram:0007ea68  mov r29,r6
ram:0007ea6a  jarl 0x000813b6,lp
ram:0007ea6e  ld.w 0x530[r29],r13
ram:0007ea72  st.w r13,0x538[r29]
ram:0007ea76  st.w r0,0x70[r29]
ram:0007ea7a  br 0x0007eae0
ram:0007ea7c  LAB_ram_0007ea7c: st.w r0,0x4[sp]
ram:0007ea80  movea 0x4,sp,r7
ram:0007ea84  movea 0x52,r0,r6
ram:0007ea88  mov 0x1,r8
ram:0007ea8a  jarl 0x000a636a,lp
ram:0007ea8e  cmp r0,r10
ram:0007ea90  bne 0x0007eaa6
ram:0007ea92  mov 0xf,r6
ram:0007ea94  mov 0x1,r7
ram:0007ea96  jarl 0x0002e1d6,lp
ram:0007ea9a  mov 0xd1838,r6
ram:0007eaa0  jarl 0x0002e21e,lp
ram:0007eaa4  br 0x0007eab8
ram:0007eaa6  LAB_ram_0007eaa6: ld.w 0x520[r29],r12
ram:0007eaaa  ld.w 0x4[sp],r11
ram:0007eaae  cmp r12,r11
ram:0007eab0  be 0x0007eab8
ram:0007eab2  mov r29,r6
ram:0007eab4  jarl 0x000813b6,lp
ram:0007eab8  LAB_ram_0007eab8: st.b r0,0x1[sp]
ram:0007eabc  movea 0x3b,r0,r6
ram:0007eac0  movea 0x1,sp,r7
ram:0007eac4  mov 0x1,r8
ram:0007eac6  jarl 0x000a636a,lp
ram:0007eaca  ld.bu 0x1[sp],r17
ram:0007eace  andi 0x1,r17,r10
ram:0007ead2  cmp r0,r10
ram:0007ead4  be 0x0007eada
ram:0007ead6  mov 0x1,r10
ram:0007ead8  br 0x0007eadc
ram:0007eada  LAB_ram_0007eada: mov 0x0,r10
ram:0007eadc  LAB_ram_0007eadc: st.b r10,0x4b0[r29]
ram:0007eae0  LAB_ram_0007eae0: ld.w 0x64[r29],r10
ram:0007eae4  addi 0x60,r10,r10
ram:0007eae8  ld.h 0x0[r10],r15
ram:0007eaec  mov r15,r16
ram:0007eaee  add r29,r16
ram:0007eaf0  mov r16,r6
ram:0007eaf2  ld.w 0x8[r29],r7
ram:0007eaf6  ld.w 0x4[r10],r14
ram:0007eafa  mov 0x7eb02,lp
ram:0007eb00  jmp [r14]
ram:0007eb02  mov r10,r28
ram:0007eb04  ld.hu 0x0[r28],r13
ram:0007eb08  mov r13,r6
ram:0007eb0a  movea 0x2,sp,r7
ram:0007eb0e  mov 0x2,r8
ram:0007eb10  jarl 0x00069348,lp
ram:0007eb14  cmp 0x1,r10
ram:0007eb16  bc 0x0007eb8e
ram:0007eb18  be 0x0007eb98
ram:0007eb1a  cmp 0x2,r10
ram:0007eb1c  bne 0x0007eba2
ram:0007eb1e  mov 0x0,r13
ram:0007eb20  ld.bu 0x2[sp],r12
ram:0007eb24  andi 0x1,r12,r11
ram:0007eb28  cmp r0,r11
ram:0007eb2a  ble 0x0007eb3e
ram:0007eb2c  ld.bu 0x2[sp],r10
ram:0007eb30  ld.bu 0x2[r28],r17
ram:0007eb34  mov r17,r16
ram:0007eb36  and r10,r16
ram:0007eb38  cmp r0,r16
ram:0007eb3a  ble 0x0007eb3e
ram:0007eb3c  mov 0x1,r13
ram:0007eb3e  LAB_ram_0007eb3e: mov r13,r15
ram:0007eb40  zxb r15
ram:0007eb42  st.b r15,0x555[r29]
ram:0007eb46  movea 0x2,sp,r13
ram:0007eb4a  addi 0x1,r13,r14
ram:0007eb4e  ld.bu 0x0[r14],r12
ram:0007eb52  mov r12,r11
ram:0007eb54  shr 0x6,r11
ram:0007eb56  andi 0x1,r11,r10
ram:0007eb5a  mov r10,r17
ram:0007eb5c  zxb r17
ram:0007eb5e  st.b r17,0x549[r29]
ram:0007eb62  movea 0x544,r29,r15
ram:0007eb66  addi 0x8,r15,r16
ram:0007eb6a  ld.bu 0x549[r29],r14
ram:0007eb6e  st.b r14,0x5[r16]
ram:0007eb72  ld.bu 0x555[r29],r13
ram:0007eb76  cmp r0,r13
ram:0007eb78  be 0x0007eb84
ram:0007eb7a  mov r29,r6
ram:0007eb7c  mov 0x9,r7
ram:0007eb7e  jarl 0x0006f81e,lp
ram:0007eb82  br 0x0007ebb0
ram:0007eb84  LAB_ram_0007eb84: mov r29,r6
ram:0007eb86  mov 0x1,r7
ram:0007eb88  jarl 0x0006f81e,lp
ram:0007eb8c  br 0x0007ebb0
ram:0007eb8e  LAB_ram_0007eb8e: mov r29,r6
ram:0007eb90  mov 0x7,r7
ram:0007eb92  jarl 0x0006f81e,lp
ram:0007eb96  br 0x0007ebb0
ram:0007eb98  LAB_ram_0007eb98: mov r29,r6
ram:0007eb9a  mov 0x8,r7
ram:0007eb9c  jarl 0x0006f81e,lp
ram:0007eba0  br 0x0007ebb0
ram:0007eba2  LAB_ram_0007eba2: mov r29,r6
ram:0007eba4  mov 0x0,r7
ram:0007eba6  mov 0xd1868,r8
ram:0007ebac  jarl 0x0006f870,lp
ram:0007ebb0  LAB_ram_0007ebb0: st.w r0,0x544[r29]
ram:0007ebb4  movea 0x544,r29,r11
ram:0007ebb8  addi 0x8,r11,r12
ram:0007ebbc  st.w r0,0x0[r12]
ram:0007ebc0  ld.bu 0x549[r29],r10
ram:0007ebc4  cmp r0,r10
ram:0007ebc6  be 0x0007ebec
ram:0007ebc8  movea 0x548,r29,r7
ram:0007ebcc  movea 0xd2,r0,r6
ram:0007ebd0  mov 0x1,r8
ram:0007ebd2  jarl 0x00069348,lp
ram:0007ebd6  movea 0x544,r29,r16
ram:0007ebda  addi 0x8,r16,r17
ram:0007ebde  movea 0x4,r17,r7
ram:0007ebe2  movea 0xd3,r0,r6
ram:0007ebe6  mov 0x1,r8
ram:0007ebe8  jarl 0x00069348,lp
ram:0007ebec  LAB_ram_0007ebec: mov r29,r6
ram:0007ebee  jarl 0x000814d0,lp
ram:0007ebf2  ld.w 0x64[r29],r10
ram:0007ebf6  addi 0xa0,r10,r10
ram:0007ebfa  ld.h 0x0[r10],r14
ram:0007ebfe  mov r14,r15
ram:0007ec00  add r29,r15
ram:0007ec02  mov r15,r6
ram:0007ec04  ld.w 0x4[r10],r13
ram:0007ec08  mov 0x7ec10,lp
ram:0007ec0e  jmp [r13]
ram:0007ec10  ld.w 0x10[sp],lp
ram:0007ec14  ld.w 0x8[sp],r29
ram:0007ec18  ld.w 0xc[sp],r28
ram:0007ec1c  addi 0x14,sp,sp
ram:0007ec20  jmp [lp]
*/
