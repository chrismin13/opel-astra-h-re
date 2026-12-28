// FUN_ram_0006a2c6 @ ram:0006a2c6  (1126 bytes)

void FUN_ram_0006a2c6(uint param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [32];
  
  if (param_1 < 0xa0) {
    if (param_1 == 0x19) {
      FUN_ram_0002ea64(DAT_ram_01029ebc,8);
      log_printf("MSG_ALARM_0 received, 95 ms timed out!, eepromTaskState: %d",DAT_ram_01029ec4);
      FUN_ram_0006c38a(0);
      if (DAT_ram_01029ec4 != 0) {
        FUN_ram_0006b7b0(DAT_ram_01029eb9);
      }
    }
    else if (param_1 == 0x95) {
      FUN_ram_0002ea64(DAT_ram_01029ebc,8);
      log_printf("MSG_PM_LOW_BATTERY received, set timer MSG_ALARM_0 for 95 ms!");
      FUN_ram_0006c38a(1);
      uVar3 = FUN_ram_000089ea();
      FUN_ram_0003a7de(0x19,0x5f,uVar3);
    }
  }
  else if (param_1 < 0xa1) {
    if (DAT_ram_01029ec4 == 1) {
      FUN_ram_000a612a();
      DAT_ram_01029e8c = 2;
      DAT_ram_01029e8d = (undefined1)(((uint)DAT_ram_01029eb9 << 5) >> 8);
      DAT_ram_01029e8e = DAT_ram_01029eb9 << 5;
      FUN_ram_000acbce(&DAT_ram_01029e8f,&DAT_ram_03ffa174 + (uint)DAT_ram_01029eb9 * 0x20,0x20);
      FUN_ram_000a611c();
      DAT_ram_01029ec4 = 2;
      FUN_ram_000a97a0(&DAT_ram_01029e8c,0x23);
    }
    else if (DAT_ram_01029ec4 == 2) {
      FUN_ram_000a612a();
      FUN_ram_0003af98(5);
      DAT_ram_01029eb6 = 1;
      FUN_ram_0006bdf0((uint)DAT_ram_01029eb9 << 5,auStack_24,0x20);
      DAT_ram_01029eb6 = 0;
      iVar2 = FUN_ram_000be544(auStack_24,&DAT_ram_03ffa174 + (uint)DAT_ram_01029eb9 * 0x20,0x20);
      if (iVar2 == 0) {
        FUN_ram_0002ea64(DAT_ram_01029ebc,8);
        log_printf("Saved ok! page=%d (not dirty now)\r\n",DAT_ram_01029eb9);
        FUN_ram_0006b48e(DAT_ram_01029eb9,0);
        FUN_ram_0006b48e(DAT_ram_01029eb9,7);
        FUN_ram_0006b7b0(DAT_ram_01029eb9 + 1);
        DAT_ram_010004c1 = 0;
      }
      else if (DAT_ram_010004c1 < 3) {
        FUN_ram_0002ea64(DAT_ram_01029ebc,1);
        log_printf("Error saving page=%d. try again..\r\n",DAT_ram_01029eb9);
        FUN_ram_0006b48e(DAT_ram_01029eb9,1);
        DAT_ram_010004c1 = DAT_ram_010004c1 + 1;
        FUN_ram_0006b7b0(DAT_ram_01029eb9);
      }
      else {
        FUN_ram_0002ea64(DAT_ram_01029ebc,1);
        log_printf("Error saving page=%d. Give up! (defect page)\r\n",DAT_ram_01029eb9);
        FUN_ram_0006b48e(DAT_ram_01029eb9,5);
        FUN_ram_0006b7b0(DAT_ram_01029eb9 + 1);
        DAT_ram_010004c1 = 0;
      }
      FUN_ram_0006b300();
    }
  }
  else if (param_1 == 0xa1) {
    if (DAT_ram_01029ec4 == 0) {
      FUN_ram_00038d72(&DAT_ram_01029ec8);
      if (DAT_ram_01029eb8 != '\0') {
        FUN_ram_0001b0e0(0,0x80,&DAT_ram_01029e0c);
        FUN_ram_0006a756(0x1a0,&DAT_ram_01029e0c,0x80);
      }
      FUN_ram_0002ea64(DAT_ram_01029ebc,8);
      log_printf("MSG_EEPROM_FLUSH is performed..! \r\n");
      FUN_ram_0006b7b0(1);
    }
  }
  else if (param_1 == 0xa2) {
    bVar1 = *param_2;
    if (bVar1 < 3) {
      if (bVar1 == 0) {
        FUN_ram_0006c4f0();
      }
      else if (bVar1 == 1) {
        FUN_ram_0006c3a0(1);
      }
      else {
        FUN_ram_0006c3a0(0);
      }
    }
    else if (bVar1 < 4) {
      FUN_ram_0006b42a(0x1f,0);
      FUN_ram_0006b48e(0,1);
      if (DAT_ram_01029ec4 == 0) {
        FUN_ram_0006b7b0(0);
      }
      else {
        FUN_ram_0002ea64(DAT_ram_01029ebc,1);
        log_printf("Write DelphiArea byte failed! Try again..\r\n");
      }
    }
    else if (bVar1 == 4) {
      FUN_ram_0006b42a(0x1f,0xa5);
      FUN_ram_0006b48e(0,1);
      if (DAT_ram_01029ec4 == 0) {
        FUN_ram_0006b7b0(0);
      }
      else {
        FUN_ram_0002ea64(DAT_ram_01029ebc,1);
        log_printf("Write DelphiArea byte failed! Try again..\r\n");
      }
    }
    else if (bVar1 == 5) {
      FUN_ram_0006c858(param_2[1]);
      shell_print(&DAT_ram_000d3470);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006a2c6  addi -0x24,sp,sp
ram:0006a2ca  st.w lp,0x20[sp]
ram:0006a2ce  mov r6,r10
ram:0006a2d0  movea 0xa0,r0,r18
ram:0006a2d4  cmp r18,r10
ram:0006a2d6  bnc 0x0006a2f4
ram:0006a2d8  movea 0x19,r0,r18
ram:0006a2dc  cmp r18,r10
ram:0006a2de  bne 0x0006a2e4
ram:0006a2e0  jr 0x0006a614
ram:0006a2e4  LAB_ram_0006a2e4: movea 0x95,r0,r18
ram:0006a2e8  cmp r18,r10
ram:0006a2ea  bne 0x0006a2f0
ram:0006a2ec  jr 0x0006a5e0
ram:0006a2f0  LAB_ram_0006a2f0: jr 0x0006a722
ram:0006a2f4  LAB_ram_0006a2f4: movea 0xa1,r0,r18
ram:0006a2f8  cmp r18,r10
ram:0006a2fa  bc 0x0006a312
ram:0006a2fc  bne 0x0006a302
ram:0006a2fe  jr 0x0006a576
ram:0006a302  LAB_ram_0006a302: movea 0xa2,r0,r18
ram:0006a306  cmp r18,r10
ram:0006a308  bne 0x0006a30e
ram:0006a30a  jr 0x0006a656
ram:0006a30e  LAB_ram_0006a30e: jr 0x0006a722
ram:0006a312  LAB_ram_0006a312: movhi 0x103,r0,r10
ram:0006a316  ld.w -0x613c[r10],r10
ram:0006a31a  cmp 0x1,r10
ram:0006a31c  be 0x0006a326
ram:0006a31e  cmp 0x2,r10
ram:0006a320  be 0x0006a3ca
ram:0006a322  jr 0x0006a722
ram:0006a326  LAB_ram_0006a326: jarl 0x000a612a,lp
ram:0006a32a  mov 0x2,r17
ram:0006a32c  movhi 0x103,r0,r1
ram:0006a330  st.b r17,-0x6174[r1]
ram:0006a334  mov 0x1029e8c,r15
ram:0006a33a  addi 0x1,r15,r16
ram:0006a33e  movhi 0x103,r0,r12
ram:0006a342  ld.bu -0x6147[r12],r12
ram:0006a346  mov r12,r13
ram:0006a348  shl 0x5,r13
ram:0006a34a  mov r13,r14
ram:0006a34c  mov r14,r11
ram:0006a34e  sar 0x8,r11
ram:0006a350  mov r11,r10
ram:0006a352  zxb r10
ram:0006a354  st.b r10,0x0[r16]
ram:0006a358  mov 0x1029e8c,r16
ram:0006a35e  addi 0x2,r16,r17
ram:0006a362  movhi 0x103,r0,r13
ram:0006a366  ld.bu -0x6147[r13],r13
ram:0006a36a  mov r13,r14
ram:0006a36c  shl 0x5,r14
ram:0006a36e  mov r14,r15
ram:0006a370  andi 0xff,r15,r12
ram:0006a374  mov r12,r11
ram:0006a376  zxb r11
ram:0006a378  st.b r11,0x0[r17]
ram:0006a37c  mov 0x1029e8c,r17
ram:0006a382  addi 0x3,r17,r10
ram:0006a386  mov r10,r6
ram:0006a388  movhi 0x103,r0,r14
ram:0006a38c  ld.bu -0x6147[r14],r14
ram:0006a390  mov r14,r15
ram:0006a392  shl 0x5,r15
ram:0006a394  mov r15,r16
ram:0006a396  mov 0x3ffa174,r12
ram:0006a39c  mov r16,r13
ram:0006a39e  add r12,r13
ram:0006a3a0  mov r13,r7
ram:0006a3a2  movea 0x20,r0,r8
ram:0006a3a6  jarl 0x000acbce,lp
ram:0006a3aa  jarl 0x000a611c,lp
ram:0006a3ae  mov 0x2,r11
ram:0006a3b0  movhi 0x103,r0,r1
ram:0006a3b4  st.w r11,-0x613c[r1]
ram:0006a3b8  mov 0x1029e8c,r6
ram:0006a3be  movea 0x23,r0,r7
ram:0006a3c2  jarl 0x000a97a0,lp
ram:0006a3c6  jr 0x0006a722
ram:0006a3ca  LAB_ram_0006a3ca: jarl 0x000a612a,lp
ram:0006a3ce  mov 0x5,r6
ram:0006a3d0  jarl 0x0003af98,lp
ram:0006a3d4  mov 0x1,r10
ram:0006a3d6  movhi 0x103,r0,r1
ram:0006a3da  st.b r10,-0x614a[r1]
ram:0006a3de  movhi 0x103,r0,r15
ram:0006a3e2  ld.bu -0x6147[r15],r15
ram:0006a3e6  mov r15,r16
ram:0006a3e8  shl 0x5,r16
ram:0006a3ea  mov r16,r17
ram:0006a3ec  mov r17,r14
ram:0006a3ee  zxh r14
ram:0006a3f0  mov r14,r13
ram:0006a3f2  mov r13,r6
ram:0006a3f4  movea 0x0,sp,r7
ram:0006a3f8  movea 0x20,r0,r8
ram:0006a3fc  jarl 0x0006bdf0,lp
ram:0006a400  movhi 0x103,r0,r1
ram:0006a404  st.b r0,-0x614a[r1]
ram:0006a408  movea 0x0,sp,r6
ram:0006a40c  movhi 0x103,r0,r10
ram:0006a410  ld.bu -0x6147[r10],r10
ram:0006a414  mov r10,r11
ram:0006a416  shl 0x5,r11
ram:0006a418  mov r11,r12
ram:0006a41a  mov 0x3ffa174,r16
ram:0006a420  mov r12,r17
ram:0006a422  add r16,r17
ram:0006a424  mov r17,r7
ram:0006a426  movea 0x20,r0,r8
ram:0006a42a  jarl 0x000be544,lp
ram:0006a42e  cmp r0,r10
ram:0006a430  be 0x0006a506
ram:0006a432  movhi 0x100,r0,r15
ram:0006a436  ld.bu 0x4c1[r15],r15
ram:0006a43a  cmp 0x3,r15
ram:0006a43c  bnc 0x0006a4ae
ram:0006a43e  movhi 0x103,r0,r6
ram:0006a442  ld.w -0x6144[r6],r6
ram:0006a446  mov 0x1,r7
ram:0006a448  jarl 0x0002ea64,lp
ram:0006a44c  movhi 0x103,r0,r14
ram:0006a450  ld.bu -0x6147[r14],r14
ram:0006a454  mov r14,r7
ram:0006a456  mov 0xd3478,r6
ram:0006a45c  jarl 0x0002eac0,lp
ram:0006a460  movhi 0x103,r0,r13
ram:0006a464  ld.bu -0x6147[r13],r13
ram:0006a468  mov r13,r12
ram:0006a46a  mov r12,r6
ram:0006a46c  mov 0x1,r7
ram:0006a46e  jarl 0x0006b48e,lp
ram:0006a472  movhi 0x100,r0,r19
ram:0006a476  ld.bu 0x4c1[r19],r19
ram:0006a47a  add 0x1,r19
ram:0006a47c  movhi 0x100,r0,r1
ram:0006a480  st.b r19,0x4c1[r1]
ram:0006a484  movhi 0x100,r0,r19
ram:0006a488  ld.bu 0x4c1[r19],r19
ram:0006a48c  zxb r19
ram:0006a48e  movhi 0x100,r0,r1
ram:0006a492  st.b r19,0x4c1[r1]
ram:0006a496  movhi 0x100,r0,r10
ram:0006a49a  ld.bu 0x4c1[r10],r10
ram:0006a49e  movhi 0x103,r0,r11
ram:0006a4a2  ld.bu -0x6147[r11],r11
ram:0006a4a6  mov r11,r6
ram:0006a4a8  jarl 0x0006b7b0,lp
ram:0006a4ac  br 0x0006a56e
ram:0006a4ae  LAB_ram_0006a4ae: movhi 0x103,r0,r6
ram:0006a4b2  ld.w -0x6144[r6],r6
ram:0006a4b6  mov 0x1,r7
ram:0006a4b8  jarl 0x0002ea64,lp
ram:0006a4bc  movhi 0x103,r0,r10
ram:0006a4c0  ld.bu -0x6147[r10],r10
ram:0006a4c4  mov r10,r7
ram:0006a4c6  mov 0xd358c,r6
ram:0006a4cc  jarl 0x0002eac0,lp
ram:0006a4d0  movhi 0x103,r0,r17
ram:0006a4d4  ld.bu -0x6147[r17],r17
ram:0006a4d8  mov r17,r16
ram:0006a4da  mov r16,r6
ram:0006a4dc  mov 0x5,r7
ram:0006a4de  jarl 0x0006b48e,lp
ram:0006a4e2  movhi 0x103,r0,r15
ram:0006a4e6  ld.bu -0x6147[r15],r15
ram:0006a4ea  addi 0x1,r15,r14
ram:0006a4ee  mov r14,r13
ram:0006a4f0  zxb r13
ram:0006a4f2  mov r13,r12
ram:0006a4f4  mov r12,r6
ram:0006a4f6  jarl 0x0006b7b0,lp
ram:0006a4fa  mov 0x0,r19
ram:0006a4fc  movhi 0x100,r0,r1
ram:0006a500  st.b r19,0x4c1[r1]
ram:0006a504  br 0x0006a56e
ram:0006a506  LAB_ram_0006a506: movhi 0x103,r0,r6
ram:0006a50a  ld.w -0x6144[r6],r6
ram:0006a50e  mov 0x8,r7
ram:0006a510  jarl 0x0002ea64,lp
ram:0006a514  movhi 0x103,r0,r11
ram:0006a518  ld.bu -0x6147[r11],r11
ram:0006a51c  mov r11,r7
ram:0006a51e  mov 0xd349c,r6
ram:0006a524  jarl 0x0002eac0,lp
ram:0006a528  movhi 0x103,r0,r10
ram:0006a52c  ld.bu -0x6147[r10],r10
ram:0006a530  mov r10,r17
ram:0006a532  mov r17,r6
ram:0006a534  mov 0x0,r7
ram:0006a536  jarl 0x0006b48e,lp
ram:0006a53a  movhi 0x103,r0,r16
ram:0006a53e  ld.bu -0x6147[r16],r16
ram:0006a542  mov r16,r15
ram:0006a544  mov r15,r6
ram:0006a546  mov 0x7,r7
ram:0006a548  jarl 0x0006b48e,lp
ram:0006a54c  movhi 0x103,r0,r14
ram:0006a550  ld.bu -0x6147[r14],r14
ram:0006a554  addi 0x1,r14,r13
ram:0006a558  mov r13,r12
ram:0006a55a  zxb r12
ram:0006a55c  mov r12,r11
ram:0006a55e  mov r11,r6
ram:0006a560  jarl 0x0006b7b0,lp
ram:0006a564  mov 0x0,r19
ram:0006a566  movhi 0x100,r0,r1
ram:0006a56a  st.b r19,0x4c1[r1]
ram:0006a56e  LAB_ram_0006a56e: jarl 0x0006b300,lp
ram:0006a572  jr 0x0006a722
ram:0006a576  LAB_ram_0006a576: movhi 0x103,r0,r10
ram:0006a57a  ld.w -0x613c[r10],r10
ram:0006a57e  cmp r0,r10
ram:0006a580  be 0x0006a586
ram:0006a582  jr 0x0006a722
ram:0006a586  LAB_ram_0006a586: mov 0x1029ec8,r6
ram:0006a58c  jarl 0x00038d72,lp
ram:0006a590  movhi 0x103,r0,r17
ram:0006a594  ld.bu -0x6148[r17],r17
ram:0006a598  cmp r0,r17
ram:0006a59a  be 0x0006a5be
ram:0006a59c  mov 0x0,r6
ram:0006a59e  movea 0x80,r0,r7
ram:0006a5a2  mov 0x1029e0c,r8
ram:0006a5a8  jarl 0x0001b0e0,lp
ram:0006a5ac  movea 0x1a0,r0,r6
ram:0006a5b0  mov 0x1029e0c,r7
ram:0006a5b6  movea 0x80,r0,r8
ram:0006a5ba  jarl 0x0006a756,lp
ram:0006a5be  LAB_ram_0006a5be: movhi 0x103,r0,r6
ram:0006a5c2  ld.w -0x6144[r6],r6
ram:0006a5c6  mov 0x8,r7
ram:0006a5c8  jarl 0x0002ea64,lp
ram:0006a5cc  mov 0xd34c0,r6
ram:0006a5d2  jarl 0x0002eac0,lp
ram:0006a5d6  mov 0x1,r6
ram:0006a5d8  jarl 0x0006b7b0,lp
ram:0006a5dc  jr 0x0006a722
ram:0006a5e0  LAB_ram_0006a5e0: movhi 0x103,r0,r6
ram:0006a5e4  ld.w -0x6144[r6],r6
ram:0006a5e8  mov 0x8,r7
ram:0006a5ea  jarl 0x0002ea64,lp
ram:0006a5ee  mov 0xd354c,r6
ram:0006a5f4  jarl 0x0002eac0,lp
ram:0006a5f8  mov 0x1,r6
ram:0006a5fa  jarl 0x0006c38a,lp
ram:0006a5fe  jarl 0x000089ea,lp
ram:0006a602  mov r10,r8
ram:0006a604  movea 0x19,r0,r6
ram:0006a608  movea 0x5f,r0,r7
ram:0006a60c  jarl 0x0003a7de,lp
ram:0006a610  jr 0x0006a722
ram:0006a614  LAB_ram_0006a614: movhi 0x103,r0,r6
ram:0006a618  ld.w -0x6144[r6],r6
ram:0006a61c  mov 0x8,r7
ram:0006a61e  jarl 0x0002ea64,lp
ram:0006a622  movhi 0x103,r0,r7
ram:0006a626  ld.w -0x613c[r7],r7
ram:0006a62a  mov 0xd34e4,r6
ram:0006a630  jarl 0x0002eac0,lp
ram:0006a634  mov 0x0,r6
ram:0006a636  jarl 0x0006c38a,lp
ram:0006a63a  movhi 0x103,r0,r16
ram:0006a63e  ld.w -0x613c[r16],r16
ram:0006a642  cmp r0,r16
ram:0006a644  be 0x0006a722
ram:0006a646  movhi 0x103,r0,r15
ram:0006a64a  ld.bu -0x6147[r15],r15
ram:0006a64e  mov r15,r6
ram:0006a650  jarl 0x0006b7b0,lp
ram:0006a654  br 0x0006a722
ram:0006a656  LAB_ram_0006a656: ld.bu 0x0[r7],r10
ram:0006a65a  cmp 0x3,r10
ram:0006a65c  bnc 0x0006a666
ram:0006a65e  cmp 0x1,r10
ram:0006a660  bc 0x0006a672
ram:0006a662  be 0x0006a678
ram:0006a664  br 0x0006a680
ram:0006a666  LAB_ram_0006a666: cmp 0x4,r10
ram:0006a668  bc 0x0006a6ca
ram:0006a66a  be 0x0006a688
ram:0006a66c  cmp 0x5,r10
ram:0006a66e  be 0x0006a70a
ram:0006a670  br 0x0006a722
ram:0006a672  LAB_ram_0006a672: jarl 0x0006c4f0,lp
ram:0006a676  br 0x0006a722
ram:0006a678  LAB_ram_0006a678: mov 0x1,r6
ram:0006a67a  jarl 0x0006c3a0,lp
ram:0006a67e  br 0x0006a722
ram:0006a680  LAB_ram_0006a680: mov 0x0,r6
ram:0006a682  jarl 0x0006c3a0,lp
ram:0006a686  br 0x0006a722
ram:0006a688  LAB_ram_0006a688: movea 0x1f,r0,r6
ram:0006a68c  movea 0xa5,r0,r7
ram:0006a690  jarl 0x0006b42a,lp
ram:0006a694  mov 0x0,r6
ram:0006a696  mov 0x1,r7
ram:0006a698  jarl 0x0006b48e,lp
ram:0006a69c  movhi 0x103,r0,r14
ram:0006a6a0  ld.w -0x613c[r14],r14
ram:0006a6a4  cmp r0,r14
ram:0006a6a6  bne 0x0006a6b0
ram:0006a6a8  mov 0x0,r6
ram:0006a6aa  jarl 0x0006b7b0,lp
ram:0006a6ae  br 0x0006a722
ram:0006a6b0  LAB_ram_0006a6b0: movhi 0x103,r0,r6
ram:0006a6b4  ld.w -0x6144[r6],r6
ram:0006a6b8  mov 0x1,r7
ram:0006a6ba  jarl 0x0002ea64,lp
ram:0006a6be  mov 0xd3520,r6
ram:0006a6c4  jarl 0x0002eac0,lp
ram:0006a6c8  br 0x0006a722
ram:0006a6ca  LAB_ram_0006a6ca: movea 0x1f,r0,r6
ram:0006a6ce  mov 0x0,r7
ram:0006a6d0  jarl 0x0006b42a,lp
ram:0006a6d4  mov 0x0,r6
ram:0006a6d6  mov 0x1,r7
ram:0006a6d8  jarl 0x0006b48e,lp
ram:0006a6dc  movhi 0x103,r0,r13
ram:0006a6e0  ld.w -0x613c[r13],r13
ram:0006a6e4  cmp r0,r13
ram:0006a6e6  bne 0x0006a6f0
ram:0006a6e8  mov 0x0,r6
ram:0006a6ea  jarl 0x0006b7b0,lp
ram:0006a6ee  br 0x0006a722
ram:0006a6f0  LAB_ram_0006a6f0: movhi 0x103,r0,r6
ram:0006a6f4  ld.w -0x6144[r6],r6
ram:0006a6f8  mov 0x1,r7
ram:0006a6fa  jarl 0x0002ea64,lp
ram:0006a6fe  mov 0xd3520,r6
ram:0006a704  jarl 0x0002eac0,lp
ram:0006a708  br 0x0006a722
ram:0006a70a  LAB_ram_0006a70a: addi 0x1,r7,r12
ram:0006a70e  ld.bu 0x0[r12],r11
ram:0006a712  mov r11,r6
ram:0006a714  jarl 0x0006c858,lp
ram:0006a718  mov 0xd3470,r6
ram:0006a71e  jarl 0x0002efe2,lp
ram:0006a722  LAB_ram_0006a722: ld.w 0x20[sp],lp
ram:0006a726  addi 0x24,sp,sp
ram:0006a72a  jmp [lp]
*/
