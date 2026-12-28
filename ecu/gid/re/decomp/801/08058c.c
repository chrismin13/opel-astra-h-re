// CRange_get_config @ ram:0008058c  (1068 bytes)

/* EEPROM 0x1E-0x3D */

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
  FUN_ram_000811c4(param_1);
  iVar1 = FUN_ram_000a841c();
  if (iVar1 == 0) {
    pcVar2 = "false";
  }
  else {
    pcVar2 = "true";
  }
  FUN_ram_0002ec9e("CRange::RTC_ColdStart() == %s \n",pcVar2);
  iVar1 = FUN_ram_000a841c();
  if (iVar1 == 0) {
    iStack_10 = 0;
    iVar1 = rtc_ram_read(0x52,&iStack_10,1);
    if (iVar1 == 0) {
      FUN_ram_0002ea78(0xf,1);
      log_printf("RTC read RTC_FUBC_TYPICAL_CONSUMPTION failed");
    }
    else if (iStack_10 != *(int *)(param_1 + 0x520)) {
      FUN_ram_0008314c(param_1);
    }
    bStack_13 = 0;
    rtc_ram_read(0x3b,&bStack_13,1);
    *(bool *)(param_1 + 0x4b0) = (bStack_13 & 1) != 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4b0) = 0;
    FUN_ram_0008314c(param_1);
    *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x530);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  puVar3 = (undefined2 *)
           (**(code **)(*(int *)(param_1 + 100) + 100))
                     (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                      *(undefined4 *)(param_1 + 8));
  iVar1 = eeprom_read(*puVar3,&bStack_12,2);
  if (iVar1 == 0) {
    FUN_ram_00071190(param_1,7);
  }
  else if (iVar1 == 1) {
    FUN_ram_00071190(param_1,8);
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
      FUN_ram_00071190(param_1,1);
    }
    else {
      FUN_ram_00071190(param_1,9);
    }
  }
  else {
    FUN_ram_000711e2(param_1,0,"Unknown EEPROM status code");
  }
  *(undefined4 *)(param_1 + 0x544) = 0;
  *(undefined4 *)(param_1 + 0x54c) = 0;
  if (*(char *)(param_1 + 0x549) != '\0') {
    eeprom_read(0xd2,param_1 + 0x548,1);
    eeprom_read(0xd3,param_1 + 0x550,1);
  }
  FUN_ram_00083266(param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  return;
}


/* ---- disassembly ----
ram:0008058c  addi -0x14,sp,sp
ram:00080590  st.w lp,0x10[sp]
ram:00080594  st.w r28,0xc[sp]
ram:00080598  st.w r29,0x8[sp]
ram:0008059c  mov r6,r29
ram:0008059e  st.b r0,0x484[r29]
ram:000805a2  movea 0x484,r29,r7
ram:000805a6  movea 0x2e,r0,r6
ram:000805aa  mov 0x1,r8
ram:000805ac  jarl 0x0006aab0,lp
ram:000805b0  st.w r0,0x488[r29]
ram:000805b4  movea 0x488,r29,r7
ram:000805b8  movea 0x2f,r0,r6
ram:000805bc  mov 0x1,r8
ram:000805be  jarl 0x0006aab0,lp
ram:000805c2  ld.w 0x488[r29],r17
ram:000805c6  mov 0x186a0,r15
ram:000805cc  mov r15,r16
ram:000805ce  mulu r17,r16,r0
ram:000805d2  mov r16,r17
ram:000805d4  st.w r17,0x488[r29]
ram:000805d8  st.w r0,0x48c[r29]
ram:000805dc  movea 0x48c,r29,r7
ram:000805e0  movea 0x32,r0,r6
ram:000805e4  mov 0x1,r8
ram:000805e6  jarl 0x0006aab0,lp
ram:000805ea  ld.w 0x48c[r29],r14
ram:000805ee  ori 0xc350,r0,r12
ram:000805f2  mov r12,r13
ram:000805f4  mulu r14,r13,r0
ram:000805f8  mov r13,r14
ram:000805fa  st.w r14,0x48c[r29]
ram:000805fe  st.w r0,0x490[r29]
ram:00080602  movea 0x490,r29,r7
ram:00080606  movea 0x33,r0,r6
ram:0008060a  mov 0x1,r8
ram:0008060c  jarl 0x0006aab0,lp
ram:00080610  ld.w 0x490[r29],r11
ram:00080614  ori 0xc350,r0,r17
ram:00080618  mov r17,r10
ram:0008061a  mulu r11,r10,r0
ram:0008061e  mov r10,r11
ram:00080620  st.w r11,0x490[r29]
ram:00080624  st.w r0,0x494[r29]
ram:00080628  movea 0x494,r29,r7
ram:0008062c  movea 0x30,r0,r6
ram:00080630  mov 0x1,r8
ram:00080632  jarl 0x0006aab0,lp
ram:00080636  ld.w 0x494[r29],r16
ram:0008063a  ori 0xc350,r0,r14
ram:0008063e  mov r14,r15
ram:00080640  mulu r16,r15,r0
ram:00080644  mov r15,r16
ram:00080646  st.w r16,0x494[r29]
ram:0008064a  movea 0x498,r29,r7
ram:0008064e  movea 0x1e,r0,r6
ram:00080652  mov 0x8,r8
ram:00080654  jarl 0x0006aab0,lp
ram:00080658  movea 0x4a0,r29,r7
ram:0008065c  movea 0x26,r0,r6
ram:00080660  mov 0x8,r8
ram:00080662  jarl 0x0006aab0,lp
ram:00080666  st.b r0,0x4a8[r29]
ram:0008066a  movea 0x4a8,r29,r7
ram:0008066e  movea 0x3c,r0,r6
ram:00080672  mov 0x1,r8
ram:00080674  jarl 0x0006aab0,lp
ram:00080678  st.b r0,0x4a9[r29]
ram:0008067c  movea 0x4a9,r29,r7
ram:00080680  movea 0x3d,r0,r6
ram:00080684  mov 0x1,r8
ram:00080686  jarl 0x0006aab0,lp
ram:0008068a  st.w r0,0x4ac[r29]
ram:0008068e  movea 0x4ac,r29,r7
ram:00080692  movea 0x31,r0,r6
ram:00080696  mov 0x1,r8
ram:00080698  jarl 0x0006aab0,lp
ram:0008069c  ld.w 0x4ac[r29],r13
ram:000806a0  ori 0xc350,r0,r11
ram:000806a4  mov r11,r12
ram:000806a6  mulu r13,r12,r0
ram:000806aa  mov r12,r13
ram:000806ac  st.w r13,0x4ac[r29]
ram:000806b0  st.w r0,0x524[r29]
ram:000806b4  movea 0x524,r29,r7
ram:000806b8  movea 0x37,r0,r6
ram:000806bc  mov 0x1,r8
ram:000806be  jarl 0x0006aab0,lp
ram:000806c2  ld.w 0x524[r29],r10
ram:000806c6  ori 0xc350,r0,r16
ram:000806ca  mov r16,r17
ram:000806cc  mulu r10,r17,r0
ram:000806d0  mov r17,r10
ram:000806d2  st.w r10,0x524[r29]
ram:000806d6  st.w r0,0x528[r29]
ram:000806da  movea 0x528,r29,r7
ram:000806de  movea 0x39,r0,r6
ram:000806e2  mov 0x1,r8
ram:000806e4  jarl 0x0006aab0,lp
ram:000806e8  ld.w 0x528[r29],r15
ram:000806ec  ori 0xc350,r0,r13
ram:000806f0  mov r13,r14
ram:000806f2  mulu r15,r14,r0
ram:000806f6  mov r14,r15
ram:000806f8  st.w r15,0x528[r29]
ram:000806fc  st.w r0,0x52c[r29]
ram:00080700  movea 0x52c,r29,r7
ram:00080704  movea 0x38,r0,r6
ram:00080708  mov 0x1,r8
ram:0008070a  jarl 0x0006aab0,lp
ram:0008070e  ld.w 0x52c[r29],r12
ram:00080712  mov 0x186a0,r10
ram:00080718  mov r10,r11
ram:0008071a  mulu r12,r11,r0
ram:0008071e  mov r11,r12
ram:00080720  st.w r12,0x52c[r29]
ram:00080724  st.w r0,0x530[r29]
ram:00080728  movea 0x530,r29,r7
ram:0008072c  movea 0x3a,r0,r6
ram:00080730  mov 0x1,r8
ram:00080732  jarl 0x0006aab0,lp
ram:00080736  ld.w 0x530[r29],r17
ram:0008073a  mov 0x186a0,r15
ram:00080740  mov r15,r16
ram:00080742  mulu r17,r16,r0
ram:00080746  mov r16,r17
ram:00080748  st.w r17,0x530[r29]
ram:0008074c  st.w r0,0x534[r29]
ram:00080750  movea 0x534,r29,r7
ram:00080754  movea 0x3b,r0,r6
ram:00080758  mov 0x1,r8
ram:0008075a  jarl 0x0006aab0,lp
ram:0008075e  ld.w 0x534[r29],r14
ram:00080762  mov 0x186a0,r12
ram:00080768  mov r12,r13
ram:0008076a  mulu r14,r13,r0
ram:0008076e  mov r13,r14
ram:00080770  st.w r14,0x534[r29]
ram:00080774  st.b r0,0x51c[r29]
ram:00080778  movea 0x51c,r29,r7
ram:0008077c  movea 0x34,r0,r6
ram:00080780  mov 0x1,r8
ram:00080782  jarl 0x0006aab0,lp
ram:00080786  st.w r0,0x53c[r29]
ram:0008078a  movea 0x53c,r29,r7
ram:0008078e  movea 0x36,r0,r6
ram:00080792  mov 0x1,r8
ram:00080794  jarl 0x0006aab0,lp
ram:00080798  ld.w 0x53c[r29],r11
ram:0008079c  mov r11,r17
ram:0008079e  mulu 0x7d,r17,r0
ram:000807a2  mov r17,r11
ram:000807a4  st.w r11,0x53c[r29]
ram:000807a8  ld.w 0x53c[r29],r16
ram:000807ac  mov r16,r14
ram:000807ae  mulu 0x64,r14,r0
ram:000807b2  mov r14,r16
ram:000807b4  st.w r16,0x53c[r29]
ram:000807b8  st.w r0,0x520[r29]
ram:000807bc  movea 0x520,r29,r7
ram:000807c0  movea 0x35,r0,r6
ram:000807c4  mov 0x1,r8
ram:000807c6  jarl 0x0006aab0,lp
ram:000807ca  mov r29,r6
ram:000807cc  jarl 0x000811c4,lp
ram:000807d0  jarl 0x000a841c,lp
ram:000807d4  cmp r0,r10
ram:000807d6  be 0x000807e0
ram:000807d8  mov 0xd6fb8,r10
ram:000807de  br 0x000807e6
ram:000807e0  LAB_ram_000807e0: mov 0xd6fb0,r10
ram:000807e6  LAB_ram_000807e6: mov r10,r7
ram:000807e8  mov 0xd6fc0,r6
ram:000807ee  jarl 0x0002ec9e,lp
ram:000807f2  jarl 0x000a841c,lp
ram:000807f6  cmp r0,r10
ram:000807f8  be 0x00080812
ram:000807fa  st.b r0,0x4b0[r29]
ram:000807fe  mov r29,r6
ram:00080800  jarl 0x0008314c,lp
ram:00080804  ld.w 0x530[r29],r13
ram:00080808  st.w r13,0x538[r29]
ram:0008080c  st.w r0,0x70[r29]
ram:00080810  br 0x00080876
ram:00080812  LAB_ram_00080812: st.w r0,0x4[sp]
ram:00080816  movea 0x4,sp,r7
ram:0008081a  movea 0x52,r0,r6
ram:0008081e  mov 0x1,r8
ram:00080820  jarl 0x000a922a,lp
ram:00080824  cmp r0,r10
ram:00080826  bne 0x0008083c
ram:00080828  mov 0xf,r6
ram:0008082a  mov 0x1,r7
ram:0008082c  jarl 0x0002ea78,lp
ram:00080830  mov 0xd6fe0,r6
ram:00080836  jarl 0x0002eac0,lp
ram:0008083a  br 0x0008084e
ram:0008083c  LAB_ram_0008083c: ld.w 0x520[r29],r12
ram:00080840  ld.w 0x4[sp],r11
ram:00080844  cmp r12,r11
ram:00080846  be 0x0008084e
ram:00080848  mov r29,r6
ram:0008084a  jarl 0x0008314c,lp
ram:0008084e  LAB_ram_0008084e: st.b r0,0x1[sp]
ram:00080852  movea 0x3b,r0,r6
ram:00080856  movea 0x1,sp,r7
ram:0008085a  mov 0x1,r8
ram:0008085c  jarl 0x000a922a,lp
ram:00080860  ld.bu 0x1[sp],r17
ram:00080864  andi 0x1,r17,r10
ram:00080868  cmp r0,r10
ram:0008086a  be 0x00080870
ram:0008086c  mov 0x1,r10
ram:0008086e  br 0x00080872
ram:00080870  LAB_ram_00080870: mov 0x0,r10
ram:00080872  LAB_ram_00080872: st.b r10,0x4b0[r29]
ram:00080876  LAB_ram_00080876: ld.w 0x64[r29],r10
ram:0008087a  addi 0x60,r10,r10
ram:0008087e  ld.h 0x0[r10],r15
ram:00080882  mov r15,r16
ram:00080884  add r29,r16
ram:00080886  mov r16,r6
ram:00080888  ld.w 0x8[r29],r7
ram:0008088c  ld.w 0x4[r10],r14
ram:00080890  mov 0x80898,lp
ram:00080896  jmp [r14]
ram:00080898  mov r10,r28
ram:0008089a  ld.hu 0x0[r28],r13
ram:0008089e  mov r13,r6
ram:000808a0  movea 0x2,sp,r7
ram:000808a4  mov 0x2,r8
ram:000808a6  jarl 0x0006aab0,lp
ram:000808aa  cmp 0x1,r10
ram:000808ac  bc 0x00080924
ram:000808ae  be 0x0008092e
ram:000808b0  cmp 0x2,r10
ram:000808b2  bne 0x00080938
ram:000808b4  mov 0x0,r13
ram:000808b6  ld.bu 0x2[sp],r12
ram:000808ba  andi 0x1,r12,r11
ram:000808be  cmp r0,r11
ram:000808c0  ble 0x000808d4
ram:000808c2  ld.bu 0x2[sp],r10
ram:000808c6  ld.bu 0x2[r28],r17
ram:000808ca  mov r17,r16
ram:000808cc  and r10,r16
ram:000808ce  cmp r0,r16
ram:000808d0  ble 0x000808d4
ram:000808d2  mov 0x1,r13
ram:000808d4  LAB_ram_000808d4: mov r13,r15
ram:000808d6  zxb r15
ram:000808d8  st.b r15,0x555[r29]
ram:000808dc  movea 0x2,sp,r13
ram:000808e0  addi 0x1,r13,r14
ram:000808e4  ld.bu 0x0[r14],r12
ram:000808e8  mov r12,r11
ram:000808ea  shr 0x6,r11
ram:000808ec  andi 0x1,r11,r10
ram:000808f0  mov r10,r17
ram:000808f2  zxb r17
ram:000808f4  st.b r17,0x549[r29]
ram:000808f8  movea 0x544,r29,r15
ram:000808fc  addi 0x8,r15,r16
ram:00080900  ld.bu 0x549[r29],r14
ram:00080904  st.b r14,0x5[r16]
ram:00080908  ld.bu 0x555[r29],r13
ram:0008090c  cmp r0,r13
ram:0008090e  be 0x0008091a
ram:00080910  mov r29,r6
ram:00080912  mov 0x9,r7
ram:00080914  jarl 0x00071190,lp
ram:00080918  br 0x00080946
ram:0008091a  LAB_ram_0008091a: mov r29,r6
ram:0008091c  mov 0x1,r7
ram:0008091e  jarl 0x00071190,lp
ram:00080922  br 0x00080946
ram:00080924  LAB_ram_00080924: mov r29,r6
ram:00080926  mov 0x7,r7
ram:00080928  jarl 0x00071190,lp
ram:0008092c  br 0x00080946
ram:0008092e  LAB_ram_0008092e: mov r29,r6
ram:00080930  mov 0x8,r7
ram:00080932  jarl 0x00071190,lp
ram:00080936  br 0x00080946
ram:00080938  LAB_ram_00080938: mov r29,r6
ram:0008093a  mov 0x0,r7
ram:0008093c  mov 0xd7010,r8
ram:00080942  jarl 0x000711e2,lp
ram:00080946  LAB_ram_00080946: st.w r0,0x544[r29]
ram:0008094a  movea 0x544,r29,r11
ram:0008094e  addi 0x8,r11,r12
ram:00080952  st.w r0,0x0[r12]
ram:00080956  ld.bu 0x549[r29],r10
ram:0008095a  cmp r0,r10
ram:0008095c  be 0x00080982
ram:0008095e  movea 0x548,r29,r7
ram:00080962  movea 0xd2,r0,r6
ram:00080966  mov 0x1,r8
ram:00080968  jarl 0x0006aab0,lp
ram:0008096c  movea 0x544,r29,r16
ram:00080970  addi 0x8,r16,r17
ram:00080974  movea 0x4,r17,r7
ram:00080978  movea 0xd3,r0,r6
ram:0008097c  mov 0x1,r8
ram:0008097e  jarl 0x0006aab0,lp
ram:00080982  LAB_ram_00080982: mov r29,r6
ram:00080984  jarl 0x00083266,lp
ram:00080988  ld.w 0x64[r29],r10
ram:0008098c  addi 0xa0,r10,r10
ram:00080990  ld.h 0x0[r10],r14
ram:00080994  mov r14,r15
ram:00080996  add r29,r15
ram:00080998  mov r15,r6
ram:0008099a  ld.w 0x4[r10],r13
ram:0008099e  mov 0x809a6,lp
ram:000809a4  jmp [r13]
ram:000809a6  ld.w 0x10[sp],lp
ram:000809aa  ld.w 0x8[sp],r29
ram:000809ae  ld.w 0xc[sp],r28
ram:000809b2  addi 0x14,sp,sp
ram:000809b6  jmp [lp]
*/
