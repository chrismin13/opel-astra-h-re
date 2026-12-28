// CRange_get_config @ ram:000800ea  (1068 bytes)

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
  FUN_ram_00080d22(param_1);
  iVar1 = FUN_ram_000a75a4();
  if (iVar1 == 0) {
    pcVar2 = "false";
  }
  else {
    pcVar2 = "true";
  }
  FUN_ram_0002ef40("CRange::RTC_ColdStart() == %s \n",pcVar2);
  iVar1 = FUN_ram_000a75a4();
  if (iVar1 == 0) {
    iStack_10 = 0;
    iVar1 = rtc_ram_read(0x52,&iStack_10,1);
    if (iVar1 == 0) {
      FUN_ram_0002ed1a(0xf,1);
      log_printf("RTC read RTC_FUBC_TYPICAL_CONSUMPTION failed");
    }
    else if (iStack_10 != *(int *)(param_1 + 0x520)) {
      FUN_ram_00082caa(param_1);
    }
    bStack_13 = 0;
    rtc_ram_read(0x3b,&bStack_13,1);
    *(bool *)(param_1 + 0x4b0) = (bStack_13 & 1) != 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4b0) = 0;
    FUN_ram_00082caa(param_1);
    *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x530);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  puVar3 = (undefined2 *)
           (**(code **)(*(int *)(param_1 + 100) + 100))
                     (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                      *(undefined4 *)(param_1 + 8));
  iVar1 = eeprom_read(*puVar3,&bStack_12,2);
  if (iVar1 == 0) {
    FUN_ram_000710d4(param_1,7);
  }
  else if (iVar1 == 1) {
    FUN_ram_000710d4(param_1,8);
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
      FUN_ram_000710d4(param_1,1);
    }
    else {
      FUN_ram_000710d4(param_1,9);
    }
  }
  else {
    FUN_ram_00071126(param_1,0,"Unknown EEPROM status code");
  }
  *(undefined4 *)(param_1 + 0x544) = 0;
  *(undefined4 *)(param_1 + 0x54c) = 0;
  if (*(char *)(param_1 + 0x549) != '\0') {
    eeprom_read(0xd2,param_1 + 0x548,1);
    eeprom_read(0xd3,param_1 + 0x550,1);
  }
  FUN_ram_00082dc4(param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  return;
}


/* ---- disassembly ----
ram:000800ea  addi -0x14,sp,sp
ram:000800ee  st.w lp,0x10[sp]
ram:000800f2  st.w r28,0xc[sp]
ram:000800f6  st.w r29,0x8[sp]
ram:000800fa  mov r6,r29
ram:000800fc  st.b r0,0x484[r29]
ram:00080100  movea 0x484,r29,r7
ram:00080104  movea 0x2e,r0,r6
ram:00080108  mov 0x1,r8
ram:0008010a  jarl 0x0006aa30,lp
ram:0008010e  st.w r0,0x488[r29]
ram:00080112  movea 0x488,r29,r7
ram:00080116  movea 0x2f,r0,r6
ram:0008011a  mov 0x1,r8
ram:0008011c  jarl 0x0006aa30,lp
ram:00080120  ld.w 0x488[r29],r17
ram:00080124  mov 0x186a0,r15
ram:0008012a  mov r15,r16
ram:0008012c  mulu r17,r16,r0
ram:00080130  mov r16,r17
ram:00080132  st.w r17,0x488[r29]
ram:00080136  st.w r0,0x48c[r29]
ram:0008013a  movea 0x48c,r29,r7
ram:0008013e  movea 0x32,r0,r6
ram:00080142  mov 0x1,r8
ram:00080144  jarl 0x0006aa30,lp
ram:00080148  ld.w 0x48c[r29],r14
ram:0008014c  ori 0xc350,r0,r12
ram:00080150  mov r12,r13
ram:00080152  mulu r14,r13,r0
ram:00080156  mov r13,r14
ram:00080158  st.w r14,0x48c[r29]
ram:0008015c  st.w r0,0x490[r29]
ram:00080160  movea 0x490,r29,r7
ram:00080164  movea 0x33,r0,r6
ram:00080168  mov 0x1,r8
ram:0008016a  jarl 0x0006aa30,lp
ram:0008016e  ld.w 0x490[r29],r11
ram:00080172  ori 0xc350,r0,r17
ram:00080176  mov r17,r10
ram:00080178  mulu r11,r10,r0
ram:0008017c  mov r10,r11
ram:0008017e  st.w r11,0x490[r29]
ram:00080182  st.w r0,0x494[r29]
ram:00080186  movea 0x494,r29,r7
ram:0008018a  movea 0x30,r0,r6
ram:0008018e  mov 0x1,r8
ram:00080190  jarl 0x0006aa30,lp
ram:00080194  ld.w 0x494[r29],r16
ram:00080198  ori 0xc350,r0,r14
ram:0008019c  mov r14,r15
ram:0008019e  mulu r16,r15,r0
ram:000801a2  mov r15,r16
ram:000801a4  st.w r16,0x494[r29]
ram:000801a8  movea 0x498,r29,r7
ram:000801ac  movea 0x1e,r0,r6
ram:000801b0  mov 0x8,r8
ram:000801b2  jarl 0x0006aa30,lp
ram:000801b6  movea 0x4a0,r29,r7
ram:000801ba  movea 0x26,r0,r6
ram:000801be  mov 0x8,r8
ram:000801c0  jarl 0x0006aa30,lp
ram:000801c4  st.b r0,0x4a8[r29]
ram:000801c8  movea 0x4a8,r29,r7
ram:000801cc  movea 0x3c,r0,r6
ram:000801d0  mov 0x1,r8
ram:000801d2  jarl 0x0006aa30,lp
ram:000801d6  st.b r0,0x4a9[r29]
ram:000801da  movea 0x4a9,r29,r7
ram:000801de  movea 0x3d,r0,r6
ram:000801e2  mov 0x1,r8
ram:000801e4  jarl 0x0006aa30,lp
ram:000801e8  st.w r0,0x4ac[r29]
ram:000801ec  movea 0x4ac,r29,r7
ram:000801f0  movea 0x31,r0,r6
ram:000801f4  mov 0x1,r8
ram:000801f6  jarl 0x0006aa30,lp
ram:000801fa  ld.w 0x4ac[r29],r13
ram:000801fe  ori 0xc350,r0,r11
ram:00080202  mov r11,r12
ram:00080204  mulu r13,r12,r0
ram:00080208  mov r12,r13
ram:0008020a  st.w r13,0x4ac[r29]
ram:0008020e  st.w r0,0x524[r29]
ram:00080212  movea 0x524,r29,r7
ram:00080216  movea 0x37,r0,r6
ram:0008021a  mov 0x1,r8
ram:0008021c  jarl 0x0006aa30,lp
ram:00080220  ld.w 0x524[r29],r10
ram:00080224  ori 0xc350,r0,r16
ram:00080228  mov r16,r17
ram:0008022a  mulu r10,r17,r0
ram:0008022e  mov r17,r10
ram:00080230  st.w r10,0x524[r29]
ram:00080234  st.w r0,0x528[r29]
ram:00080238  movea 0x528,r29,r7
ram:0008023c  movea 0x39,r0,r6
ram:00080240  mov 0x1,r8
ram:00080242  jarl 0x0006aa30,lp
ram:00080246  ld.w 0x528[r29],r15
ram:0008024a  ori 0xc350,r0,r13
ram:0008024e  mov r13,r14
ram:00080250  mulu r15,r14,r0
ram:00080254  mov r14,r15
ram:00080256  st.w r15,0x528[r29]
ram:0008025a  st.w r0,0x52c[r29]
ram:0008025e  movea 0x52c,r29,r7
ram:00080262  movea 0x38,r0,r6
ram:00080266  mov 0x1,r8
ram:00080268  jarl 0x0006aa30,lp
ram:0008026c  ld.w 0x52c[r29],r12
ram:00080270  mov 0x186a0,r10
ram:00080276  mov r10,r11
ram:00080278  mulu r12,r11,r0
ram:0008027c  mov r11,r12
ram:0008027e  st.w r12,0x52c[r29]
ram:00080282  st.w r0,0x530[r29]
ram:00080286  movea 0x530,r29,r7
ram:0008028a  movea 0x3a,r0,r6
ram:0008028e  mov 0x1,r8
ram:00080290  jarl 0x0006aa30,lp
ram:00080294  ld.w 0x530[r29],r17
ram:00080298  mov 0x186a0,r15
ram:0008029e  mov r15,r16
ram:000802a0  mulu r17,r16,r0
ram:000802a4  mov r16,r17
ram:000802a6  st.w r17,0x530[r29]
ram:000802aa  st.w r0,0x534[r29]
ram:000802ae  movea 0x534,r29,r7
ram:000802b2  movea 0x3b,r0,r6
ram:000802b6  mov 0x1,r8
ram:000802b8  jarl 0x0006aa30,lp
ram:000802bc  ld.w 0x534[r29],r14
ram:000802c0  mov 0x186a0,r12
ram:000802c6  mov r12,r13
ram:000802c8  mulu r14,r13,r0
ram:000802cc  mov r13,r14
ram:000802ce  st.w r14,0x534[r29]
ram:000802d2  st.b r0,0x51c[r29]
ram:000802d6  movea 0x51c,r29,r7
ram:000802da  movea 0x34,r0,r6
ram:000802de  mov 0x1,r8
ram:000802e0  jarl 0x0006aa30,lp
ram:000802e4  st.w r0,0x53c[r29]
ram:000802e8  movea 0x53c,r29,r7
ram:000802ec  movea 0x36,r0,r6
ram:000802f0  mov 0x1,r8
ram:000802f2  jarl 0x0006aa30,lp
ram:000802f6  ld.w 0x53c[r29],r11
ram:000802fa  mov r11,r17
ram:000802fc  mulu 0x7d,r17,r0
ram:00080300  mov r17,r11
ram:00080302  st.w r11,0x53c[r29]
ram:00080306  ld.w 0x53c[r29],r16
ram:0008030a  mov r16,r14
ram:0008030c  mulu 0x64,r14,r0
ram:00080310  mov r14,r16
ram:00080312  st.w r16,0x53c[r29]
ram:00080316  st.w r0,0x520[r29]
ram:0008031a  movea 0x520,r29,r7
ram:0008031e  movea 0x35,r0,r6
ram:00080322  mov 0x1,r8
ram:00080324  jarl 0x0006aa30,lp
ram:00080328  mov r29,r6
ram:0008032a  jarl 0x00080d22,lp
ram:0008032e  jarl 0x000a75a4,lp
ram:00080332  cmp r0,r10
ram:00080334  be 0x0008033e
ram:00080336  mov 0xd5e7c,r10
ram:0008033c  br 0x00080344
ram:0008033e  LAB_ram_0008033e: mov 0xd5e74,r10
ram:00080344  LAB_ram_00080344: mov r10,r7
ram:00080346  mov 0xd5e84,r6
ram:0008034c  jarl 0x0002ef40,lp
ram:00080350  jarl 0x000a75a4,lp
ram:00080354  cmp r0,r10
ram:00080356  be 0x00080370
ram:00080358  st.b r0,0x4b0[r29]
ram:0008035c  mov r29,r6
ram:0008035e  jarl 0x00082caa,lp
ram:00080362  ld.w 0x530[r29],r13
ram:00080366  st.w r13,0x538[r29]
ram:0008036a  st.w r0,0x70[r29]
ram:0008036e  br 0x000803d4
ram:00080370  LAB_ram_00080370: st.w r0,0x4[sp]
ram:00080374  movea 0x4,sp,r7
ram:00080378  movea 0x52,r0,r6
ram:0008037c  mov 0x1,r8
ram:0008037e  jarl 0x000a83b2,lp
ram:00080382  cmp r0,r10
ram:00080384  bne 0x0008039a
ram:00080386  mov 0xf,r6
ram:00080388  mov 0x1,r7
ram:0008038a  jarl 0x0002ed1a,lp
ram:0008038e  mov 0xd5ea4,r6
ram:00080394  jarl 0x0002ed62,lp
ram:00080398  br 0x000803ac
ram:0008039a  LAB_ram_0008039a: ld.w 0x520[r29],r12
ram:0008039e  ld.w 0x4[sp],r11
ram:000803a2  cmp r12,r11
ram:000803a4  be 0x000803ac
ram:000803a6  mov r29,r6
ram:000803a8  jarl 0x00082caa,lp
ram:000803ac  LAB_ram_000803ac: st.b r0,0x1[sp]
ram:000803b0  movea 0x3b,r0,r6
ram:000803b4  movea 0x1,sp,r7
ram:000803b8  mov 0x1,r8
ram:000803ba  jarl 0x000a83b2,lp
ram:000803be  ld.bu 0x1[sp],r17
ram:000803c2  andi 0x1,r17,r10
ram:000803c6  cmp r0,r10
ram:000803c8  be 0x000803ce
ram:000803ca  mov 0x1,r10
ram:000803cc  br 0x000803d0
ram:000803ce  LAB_ram_000803ce: mov 0x0,r10
ram:000803d0  LAB_ram_000803d0: st.b r10,0x4b0[r29]
ram:000803d4  LAB_ram_000803d4: ld.w 0x64[r29],r10
ram:000803d8  addi 0x60,r10,r10
ram:000803dc  ld.h 0x0[r10],r15
ram:000803e0  mov r15,r16
ram:000803e2  add r29,r16
ram:000803e4  mov r16,r6
ram:000803e6  ld.w 0x8[r29],r7
ram:000803ea  ld.w 0x4[r10],r14
ram:000803ee  mov 0x803f6,lp
ram:000803f4  jmp [r14]
ram:000803f6  mov r10,r28
ram:000803f8  ld.hu 0x0[r28],r13
ram:000803fc  mov r13,r6
ram:000803fe  movea 0x2,sp,r7
ram:00080402  mov 0x2,r8
ram:00080404  jarl 0x0006aa30,lp
ram:00080408  cmp 0x1,r10
ram:0008040a  bc 0x00080482
ram:0008040c  be 0x0008048c
ram:0008040e  cmp 0x2,r10
ram:00080410  bne 0x00080496
ram:00080412  mov 0x0,r13
ram:00080414  ld.bu 0x2[sp],r12
ram:00080418  andi 0x1,r12,r11
ram:0008041c  cmp r0,r11
ram:0008041e  ble 0x00080432
ram:00080420  ld.bu 0x2[sp],r10
ram:00080424  ld.bu 0x2[r28],r17
ram:00080428  mov r17,r16
ram:0008042a  and r10,r16
ram:0008042c  cmp r0,r16
ram:0008042e  ble 0x00080432
ram:00080430  mov 0x1,r13
ram:00080432  LAB_ram_00080432: mov r13,r15
ram:00080434  zxb r15
ram:00080436  st.b r15,0x555[r29]
ram:0008043a  movea 0x2,sp,r13
ram:0008043e  addi 0x1,r13,r14
ram:00080442  ld.bu 0x0[r14],r12
ram:00080446  mov r12,r11
ram:00080448  shr 0x6,r11
ram:0008044a  andi 0x1,r11,r10
ram:0008044e  mov r10,r17
ram:00080450  zxb r17
ram:00080452  st.b r17,0x549[r29]
ram:00080456  movea 0x544,r29,r15
ram:0008045a  addi 0x8,r15,r16
ram:0008045e  ld.bu 0x549[r29],r14
ram:00080462  st.b r14,0x5[r16]
ram:00080466  ld.bu 0x555[r29],r13
ram:0008046a  cmp r0,r13
ram:0008046c  be 0x00080478
ram:0008046e  mov r29,r6
ram:00080470  mov 0x9,r7
ram:00080472  jarl 0x000710d4,lp
ram:00080476  br 0x000804a4
ram:00080478  LAB_ram_00080478: mov r29,r6
ram:0008047a  mov 0x1,r7
ram:0008047c  jarl 0x000710d4,lp
ram:00080480  br 0x000804a4
ram:00080482  LAB_ram_00080482: mov r29,r6
ram:00080484  mov 0x7,r7
ram:00080486  jarl 0x000710d4,lp
ram:0008048a  br 0x000804a4
ram:0008048c  LAB_ram_0008048c: mov r29,r6
ram:0008048e  mov 0x8,r7
ram:00080490  jarl 0x000710d4,lp
ram:00080494  br 0x000804a4
ram:00080496  LAB_ram_00080496: mov r29,r6
ram:00080498  mov 0x0,r7
ram:0008049a  mov 0xd5ed4,r8
ram:000804a0  jarl 0x00071126,lp
ram:000804a4  LAB_ram_000804a4: st.w r0,0x544[r29]
ram:000804a8  movea 0x544,r29,r11
ram:000804ac  addi 0x8,r11,r12
ram:000804b0  st.w r0,0x0[r12]
ram:000804b4  ld.bu 0x549[r29],r10
ram:000804b8  cmp r0,r10
ram:000804ba  be 0x000804e0
ram:000804bc  movea 0x548,r29,r7
ram:000804c0  movea 0xd2,r0,r6
ram:000804c4  mov 0x1,r8
ram:000804c6  jarl 0x0006aa30,lp
ram:000804ca  movea 0x544,r29,r16
ram:000804ce  addi 0x8,r16,r17
ram:000804d2  movea 0x4,r17,r7
ram:000804d6  movea 0xd3,r0,r6
ram:000804da  mov 0x1,r8
ram:000804dc  jarl 0x0006aa30,lp
ram:000804e0  LAB_ram_000804e0: mov r29,r6
ram:000804e2  jarl 0x00082dc4,lp
ram:000804e6  ld.w 0x64[r29],r10
ram:000804ea  addi 0xa0,r10,r10
ram:000804ee  ld.h 0x0[r10],r14
ram:000804f2  mov r14,r15
ram:000804f4  add r29,r15
ram:000804f6  mov r15,r6
ram:000804f8  ld.w 0x4[r10],r13
ram:000804fc  mov 0x80504,lp
ram:00080502  jmp [r13]
ram:00080504  ld.w 0x10[sp],lp
ram:00080508  ld.w 0x8[sp],r29
ram:0008050c  ld.w 0xc[sp],r28
ram:00080510  addi 0x14,sp,sp
ram:00080514  jmp [lp]
*/
