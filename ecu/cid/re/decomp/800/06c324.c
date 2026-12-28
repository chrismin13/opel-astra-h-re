// ft_command @ ram:0006c324  (1612 bytes)

/* End of line test commands: EEPROM, checksum, AD values, ports, test pictures */

void ft_command(ushort param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uStack_21;
  byte local_20;
  byte local_1f;
  char local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  byte local_18;
  byte local_17;
  undefined1 local_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  local_18 = DAT_ram_000ce60d;
  local_17 = DAT_ram_000ce60e;
  local_16 = DAT_ram_000ce60f;
  uStack_15 = DAT_ram_000ce610;
  uStack_14 = DAT_ram_000ce611;
  uStack_13 = DAT_ram_000ce612;
  local_20 = DAT_ram_000ce615;
  local_1f = DAT_ram_000ce616;
  local_1e = DAT_ram_000ce617;
  local_1d = DAT_ram_000ce618;
  local_1c = DAT_ram_000ce619;
  local_1b = DAT_ram_000ce61a;
  if (param_1 < 7) {
    if (2 < param_1) {
      if (param_1 < 4) {
        if (param_2[2] == 1) {
          DAT_ram_010aa412 = 1;
          eeprom_reset_3();
          return;
        }
        DAT_ram_010aa40c = 3;
        eeprom_reset_1();
        return;
      }
      if (param_1 != 4) {
        if (param_1 < 6) {
          local_20 = *param_2 & 0xf | 0xb0;
          local_1f = param_2[1];
          iVar4 = eeprom_reload();
          local_1e = iVar4 == 0;
          cs_call_subscribers(0xd0,&local_20,6);
          return;
        }
        rtc_ram_clear();
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      DAT_ram_010aa40c = 4;
      eeprom_reset_10();
      return;
    }
    if (param_1 == 0) {
      cs_call_subscribers(0xf0,param_2,6);
      cs_call_subscribers(0xd0,param_2,6);
      return;
    }
    if (param_1 != 1) {
      DAT_ram_010aa40c = 2;
      eeprom_reset_c();
      return;
    }
    pm_force_sleep();
    return;
  }
  if (param_1 < 0x11) {
    if (param_1 < 8) {
      if ((DAT_ram_010aa414 & 1) != 0) {
        uVar3 = AppChecksum_GetSum();
        local_20 = 0xb0;
        local_1f = 7;
        local_1e = (char)((ushort)uVar3 >> 8);
        local_1d = (undefined1)uVar3;
        cs_call_subscribers(0xd0,&local_20,6);
        return;
      }
      DAT_ram_010aa414 = DAT_ram_010aa414 | 2;
      return;
    }
    if (param_1 == 8) {
      iVar4 = eeprom_find_bad_page();
      local_20 = 0xb0;
      local_1f = 8;
      if (iVar4 == 0) {
        local_1c = 0;
        local_1b = 0;
      }
      else {
        local_1c = (undefined1)((uint)iVar4 >> 8);
        local_1b = (undefined1)iVar4;
      }
      local_1d = 0;
      local_1e = 0;
      cs_call_subscribers(0xd0,&local_20,6);
      return;
    }
    if (param_1 == 0xb) {
      uVar7 = 0;
      uVar6 = 0;
      local_20 = *param_2 & 0xf | 0xb0;
      local_1f = param_2[1];
      uVar8 = 0;
      do {
        uVar5 = dtc_status(uVar8);
        uVar7 = uVar7 | ((int)(uVar5 & 0x10) >> 4) << (uVar8 & 0x1f) & 0xffffU;
        uVar6 = uVar6 | ((int)(uVar5 & 2) >> 1) << (uVar8 & 0x1f) & 0xffffU;
        uVar8 = uVar8 + 1 & 0xff;
      } while (uVar8 < 0x10);
      local_1e = (char)(uVar7 >> 8);
      local_1d = (undefined1)uVar7;
      local_1c = (undefined1)(uVar6 >> 8);
      local_1b = (undefined1)uVar6;
      cs_call_subscribers(0xd0,&local_20,6);
      return;
    }
    if (param_1 == 0xc) {
      DAT_ram_010aa413 = 1;
      dtc_clear_all();
      diag_clear_dtc_store(1);
      return;
    }
  }
  else {
    if (param_1 < 0x12) {
      ft_start_loader();
      return;
    }
    if (param_1 == 0x12) {
      local_20 = *param_2 & 0xf | 0xb0;
      local_1f = param_2[1];
      uVar3 = adc_raw(param_2[2]);
      local_1e = (char)((ushort)uVar3 >> 8);
      local_1d = (undefined1)uVar3;
      cs_call_subscribers(0xd0,&local_20,6);
      return;
    }
    if (param_1 == 0x3b) {
      iVar4 = ft_read_port(param_2[2],&uStack_21);
      if (iVar4 == 1) {
        local_20 = *param_2 & 0xf | 0xb0;
        local_1f = param_2[1];
        local_1e = uStack_21;
        cs_call_subscribers(0xd0,&local_20,6);
        return;
      }
      local_18 = *param_2 & 0xf | 0x10;
      local_17 = param_2[1];
      local_16 = 2;
      cs_call_subscribers(0xd0,&local_18,6);
      return;
    }
    if (param_1 == 0x3d) {
      uVar2 = 1;
      local_20 = *param_2 & 0xf | 0xb0;
      local_1f = param_2[1];
      bVar1 = param_2[2];
      if (2 < bVar1) {
        if (bVar1 == 3) {
          uVar2 = 2;
        }
        else if (bVar1 == 4) {
          uVar2 = 4;
        }
        else if (7 < bVar1) {
          local_20 = *param_2 & 0xf | 0x10;
          local_1e = '\x01';
        }
      }
      if (local_1e != '\x01') {
        cs_call_subscribers(200,param_2 + 2,uVar2);
      }
      cs_call_subscribers(0xd0,&local_20,6);
      return;
    }
  }
  local_18 = *param_2 & 0xf | 0x10;
  local_17 = param_2[1];
  local_16 = 1;
  cs_call_subscribers(0xd0,&local_18,6);
  return;
}


/* ---- disassembly ----
ram:0006c324  addi -0x24,sp,sp
ram:0006c328  st.w lp,0x20[sp]
ram:0006c32c  st.w r27,0x1c[sp]
ram:0006c330  st.w r28,0x18[sp]
ram:0006c334  st.w r29,0x14[sp]
ram:0006c338  zxh r6
ram:0006c33a  mov r7,r29
ram:0006c33c  mov 0xce60d,r17
ram:0006c342  movea 0xc,sp,r16
ram:0006c346  ld.b 0x0[r17],r15
ram:0006c34a  st.b r15,0x0[r16]
ram:0006c34e  ld.b 0x1[r17],r14
ram:0006c352  st.b r14,0x1[r16]
ram:0006c356  ld.b 0x2[r17],r13
ram:0006c35a  st.b r13,0x2[r16]
ram:0006c35e  ld.b 0x3[r17],r12
ram:0006c362  st.b r12,0x3[r16]
ram:0006c366  ld.b 0x4[r17],r11
ram:0006c36a  st.b r11,0x4[r16]
ram:0006c36e  ld.b 0x5[r17],r10
ram:0006c372  st.b r10,0x5[r16]
ram:0006c376  mov 0xce615,r17
ram:0006c37c  movea 0x4,sp,r16
ram:0006c380  ld.b 0x0[r17],r15
ram:0006c384  st.b r15,0x0[r16]
ram:0006c388  ld.b 0x1[r17],r14
ram:0006c38c  st.b r14,0x1[r16]
ram:0006c390  ld.b 0x2[r17],r13
ram:0006c394  st.b r13,0x2[r16]
ram:0006c398  ld.b 0x3[r17],r12
ram:0006c39c  st.b r12,0x3[r16]
ram:0006c3a0  ld.b 0x4[r17],r11
ram:0006c3a4  st.b r11,0x4[r16]
ram:0006c3a8  ld.b 0x5[r17],r10
ram:0006c3ac  st.b r10,0x5[r16]
ram:0006c3b0  mov r6,r10
ram:0006c3b2  cmp 0x7,r10
ram:0006c3b4  bnc 0x0006c3d0
ram:0006c3b6  cmp 0x3,r10
ram:0006c3b8  bnc 0x0006c3c2
ram:0006c3ba  cmp 0x1,r10
ram:0006c3bc  bc 0x0006c428
ram:0006c3be  be 0x0006c444
ram:0006c3c0  br 0x0006c44c
ram:0006c3c2  LAB_ram_0006c3c2: cmp 0x4,r10
ram:0006c3c4  bc 0x0006c45e
ram:0006c3c6  be 0x0006c48e
ram:0006c3c8  cmp 0x6,r10
ram:0006c3ca  bc 0x0006c4a0
ram:0006c3cc  jr 0x0006c4f0
ram:0006c3d0  LAB_ram_0006c3d0: movea 0x11,r0,r18
ram:0006c3d4  cmp r18,r10
ram:0006c3d6  bnc 0x0006c3fa
ram:0006c3d8  cmp 0x8,r10
ram:0006c3da  bnc 0x0006c3e0
ram:0006c3dc  jr 0x0006c502
ram:0006c3e0  LAB_ram_0006c3e0: bne 0x0006c3e6
ram:0006c3e2  jr 0x0006c57e
ram:0006c3e6  LAB_ram_0006c3e6: cmp 0xb,r10
ram:0006c3e8  bne 0x0006c3ee
ram:0006c3ea  jr 0x0006c62c
ram:0006c3ee  LAB_ram_0006c3ee: cmp 0xc,r10
ram:0006c3f0  bne 0x0006c3f6
ram:0006c3f2  jr 0x0006c71e
ram:0006c3f6  LAB_ram_0006c3f6: jr 0x0006c910
ram:0006c3fa  LAB_ram_0006c3fa: movea 0x12,r0,r18
ram:0006c3fe  cmp r18,r10
ram:0006c400  bnc 0x0006c406
ram:0006c402  jr 0x0006c736
ram:0006c406  LAB_ram_0006c406: bne 0x0006c40c
ram:0006c408  jr 0x0006c73e
ram:0006c40c  LAB_ram_0006c40c: movea 0x3b,r0,r18
ram:0006c410  cmp r18,r10
ram:0006c412  bne 0x0006c418
ram:0006c414  jr 0x0006c7b8
ram:0006c418  LAB_ram_0006c418: movea 0x3d,r0,r18
ram:0006c41c  cmp r18,r10
ram:0006c41e  bne 0x0006c424
ram:0006c420  jr 0x0006c864
ram:0006c424  LAB_ram_0006c424: jr 0x0006c910
ram:0006c428  LAB_ram_0006c428: mov r29,r7
ram:0006c42a  movea 0xf0,r0,r6
ram:0006c42e  mov 0x6,r8
ram:0006c430  jarl 0x00039a90,lp
ram:0006c434  mov r29,r7
ram:0006c436  movea 0xd0,r0,r6
ram:0006c43a  mov 0x6,r8
ram:0006c43c  jarl 0x00039a90,lp
ram:0006c440  jr 0x0006c95a
ram:0006c444  LAB_ram_0006c444: jarl 0x000a51ae,lp
ram:0006c448  jr 0x0006c95a
ram:0006c44c  LAB_ram_0006c44c: mov 0x2,r17
ram:0006c44e  movhi 0x10b,r0,r1
ram:0006c452  st.w r17,-0x5bf4[r1]
ram:0006c456  jarl 0x00069432,lp
ram:0006c45a  jr 0x0006c95a
ram:0006c45e  LAB_ram_0006c45e: addi 0x2,r29,r16
ram:0006c462  ld.bu 0x0[r16],r15
ram:0006c466  cmp 0x1,r15
ram:0006c468  bne 0x0006c47c
ram:0006c46a  mov 0x1,r14
ram:0006c46c  movhi 0x10b,r0,r1
ram:0006c470  st.b r14,-0x5bee[r1]
ram:0006c474  jarl 0x0006947a,lp
ram:0006c478  jr 0x0006c95a
ram:0006c47c  LAB_ram_0006c47c: mov 0x3,r13
ram:0006c47e  movhi 0x10b,r0,r1
ram:0006c482  st.w r13,-0x5bf4[r1]
ram:0006c486  jarl 0x00069456,lp
ram:0006c48a  jr 0x0006c95a
ram:0006c48e  LAB_ram_0006c48e: mov 0x4,r12
ram:0006c490  movhi 0x10b,r0,r1
ram:0006c494  st.w r12,-0x5bf4[r1]
ram:0006c498  jarl 0x0006949e,lp
ram:0006c49c  jr 0x0006c95a
ram:0006c4a0  LAB_ram_0006c4a0: ld.bu 0x0[r29],r11
ram:0006c4a4  andi 0xf,r11,r10
ram:0006c4a8  ori 0xb0,r10,r17
ram:0006c4ac  mov r17,r16
ram:0006c4ae  zxb r16
ram:0006c4b0  st.b r16,0x4[sp]
ram:0006c4b4  movea 0x4,sp,r14
ram:0006c4b8  addi 0x1,r14,r15
ram:0006c4bc  addi 0x1,r29,r13
ram:0006c4c0  ld.bu 0x0[r13],r12
ram:0006c4c4  st.b r12,0x0[r15]
ram:0006c4c8  movea 0x4,sp,r10
ram:0006c4cc  addi 0x2,r10,r29
ram:0006c4d0  jarl 0x000694c4,lp
ram:0006c4d4  cmp r0,r10
ram:0006c4d6  setfe r10
ram:0006c4da  st.b r10,0x0[r29]
ram:0006c4de  movea 0xd0,r0,r6
ram:0006c4e2  movea 0x4,sp,r7
ram:0006c4e6  mov 0x6,r8
ram:0006c4e8  jarl 0x00039a90,lp
ram:0006c4ec  jr 0x0006c95a
ram:0006c4f0  LAB_ram_0006c4f0: jarl 0x000a61fa,lp
ram:0006c4f4  clr1 0x1,-0xbd8[r0]
ram:0006c4f8  clr1 0x1,-0xbb8[r0]
ram:0006c4fc  clr1 0x1,-0xbf8[r0]
ram:0006c500  LAB_ram_0006c500: br 0x0006c500
ram:0006c502  LAB_ram_0006c502: movhi 0x10b,r0,r10
ram:0006c506  ld.bu -0x5bec[r10],r10
ram:0006c50a  andi 0x1,r10,r11
ram:0006c50e  cmp r0,r11
ram:0006c510  be 0x0006c570
ram:0006c512  jarl 0x000a2cf4,lp
ram:0006c516  mov r10,r9
ram:0006c518  movea 0xb0,r0,r17
ram:0006c51c  st.b r17,0x4[sp]
ram:0006c520  movea 0x4,sp,r15
ram:0006c524  addi 0x1,r15,r16
ram:0006c528  mov 0x7,r14
ram:0006c52a  st.b r14,0x0[r16]
ram:0006c52e  movea 0x4,sp,r12
ram:0006c532  addi 0x2,r12,r13
ram:0006c536  mov r9,r11
ram:0006c538  mov r11,r10
ram:0006c53a  sar 0x8,r10
ram:0006c53c  andi 0xff,r10,r17
ram:0006c540  mov r17,r16
ram:0006c542  zxb r16
ram:0006c544  st.b r16,0x0[r13]
ram:0006c548  movea 0x4,sp,r14
ram:0006c54c  addi 0x3,r14,r15
ram:0006c550  mov r9,r13
ram:0006c552  andi 0xff,r13,r12
ram:0006c556  mov r12,r11
ram:0006c558  zxb r11
ram:0006c55a  st.b r11,0x0[r15]
ram:0006c55e  movea 0xd0,r0,r6
ram:0006c562  movea 0x4,sp,r7
ram:0006c566  mov 0x6,r8
ram:0006c568  jarl 0x00039a90,lp
ram:0006c56c  jr 0x0006c95a
ram:0006c570  LAB_ram_0006c570: mov 0x10aa414,r10
ram:0006c576  set1 0x1,0x0[r10]
ram:0006c57a  jr 0x0006c95a
ram:0006c57e  LAB_ram_0006c57e: jarl 0x0006970c,lp
ram:0006c582  mov r10,r9
ram:0006c584  movea 0xb0,r0,r17
ram:0006c588  st.b r17,0x4[sp]
ram:0006c58c  movea 0x4,sp,r15
ram:0006c590  addi 0x1,r15,r16
ram:0006c594  mov 0x8,r14
ram:0006c596  st.b r14,0x0[r16]
ram:0006c59a  mov r9,r13
ram:0006c59c  cmp r0,r13
ram:0006c59e  be 0x0006c5ea
ram:0006c5a0  movea 0x4,sp,r11
ram:0006c5a4  addi 0x2,r11,r12
ram:0006c5a8  st.b r0,0x0[r12]
ram:0006c5ac  movea 0x4,sp,r17
ram:0006c5b0  addi 0x3,r17,r10
ram:0006c5b4  st.b r0,0x0[r10]
ram:0006c5b8  movea 0x4,sp,r15
ram:0006c5bc  addi 0x4,r15,r16
ram:0006c5c0  mov r9,r14
ram:0006c5c2  mov r14,r13
ram:0006c5c4  sar 0x8,r13
ram:0006c5c6  andi 0xff,r13,r12
ram:0006c5ca  mov r12,r11
ram:0006c5cc  zxb r11
ram:0006c5ce  st.b r11,0x0[r16]
ram:0006c5d2  movea 0x4,sp,r17
ram:0006c5d6  addi 0x5,r17,r10
ram:0006c5da  mov r9,r16
ram:0006c5dc  andi 0xff,r16,r15
ram:0006c5e0  mov r15,r14
ram:0006c5e2  zxb r14
ram:0006c5e4  st.b r14,0x0[r10]
ram:0006c5e8  br 0x0006c61a
ram:0006c5ea  LAB_ram_0006c5ea: movea 0x4,sp,r12
ram:0006c5ee  addi 0x2,r12,r13
ram:0006c5f2  st.b r0,0x0[r13]
ram:0006c5f6  movea 0x4,sp,r10
ram:0006c5fa  addi 0x3,r10,r11
ram:0006c5fe  st.b r0,0x0[r11]
ram:0006c602  movea 0x4,sp,r16
ram:0006c606  addi 0x4,r16,r17
ram:0006c60a  st.b r0,0x0[r17]
ram:0006c60e  movea 0x4,sp,r14
ram:0006c612  addi 0x5,r14,r15
ram:0006c616  st.b r0,0x0[r15]
ram:0006c61a  LAB_ram_0006c61a: movea 0xd0,r0,r6
ram:0006c61e  movea 0x4,sp,r7
ram:0006c622  mov 0x6,r8
ram:0006c624  jarl 0x00039a90,lp
ram:0006c628  jr 0x0006c95a
ram:0006c62c  LAB_ram_0006c62c: mov 0x0,r28
ram:0006c62e  mov 0x0,r27
ram:0006c630  ld.bu 0x0[r29],r13
ram:0006c634  andi 0xf,r13,r12
ram:0006c638  ori 0xb0,r12,r11
ram:0006c63c  mov r11,r10
ram:0006c63e  zxb r10
ram:0006c640  st.b r10,0x4[sp]
ram:0006c644  movea 0x4,sp,r16
ram:0006c648  addi 0x1,r16,r17
ram:0006c64c  addi 0x1,r29,r15
ram:0006c650  ld.bu 0x0[r15],r14
ram:0006c654  st.b r14,0x0[r17]
ram:0006c658  mov 0x0,r29
ram:0006c65a  LAB_ram_0006c65a: mov r29,r13
ram:0006c65c  mov r13,r6
ram:0006c65e  jarl 0x0001e44c,lp
ram:0006c662  mov r10,r9
ram:0006c664  mov r9,r12
ram:0006c666  andi 0x10,r12,r11
ram:0006c66a  mov r11,r10
ram:0006c66c  sar 0x4,r10
ram:0006c66e  mov r29,r17
ram:0006c670  mov r10,r16
ram:0006c672  shl r17,r16
ram:0006c676  mov r16,r15
ram:0006c678  zxh r15
ram:0006c67a  mov r15,r14
ram:0006c67c  mov r14,r13
ram:0006c67e  or r13,r28
ram:0006c680  zxh r28
ram:0006c682  mov r9,r12
ram:0006c684  andi 0x2,r12,r11
ram:0006c688  mov r11,r10
ram:0006c68a  sar 0x1,r10
ram:0006c68c  mov r29,r17
ram:0006c68e  mov r10,r16
ram:0006c690  shl r17,r16
ram:0006c694  mov r16,r15
ram:0006c696  zxh r15
ram:0006c698  mov r15,r14
ram:0006c69a  mov r14,r13
ram:0006c69c  or r13,r27
ram:0006c69e  zxh r27
ram:0006c6a0  add 0x1,r29
ram:0006c6a2  zxb r29
ram:0006c6a4  mov r29,r12
ram:0006c6a6  addi -0x10,r12,r0
ram:0006c6aa  bnc 0x0006c65a
ram:0006c6ac  movea 0x4,sp,r10
ram:0006c6b0  addi 0x2,r10,r11
ram:0006c6b4  mov r28,r17
ram:0006c6b6  mov r17,r16
ram:0006c6b8  sar 0x8,r16
ram:0006c6ba  andi 0xff,r16,r15
ram:0006c6be  mov r15,r14
ram:0006c6c0  zxb r14
ram:0006c6c2  st.b r14,0x0[r11]
ram:0006c6c6  movea 0x4,sp,r12
ram:0006c6ca  addi 0x3,r12,r13
ram:0006c6ce  mov r28,r11
ram:0006c6d0  andi 0xff,r11,r10
ram:0006c6d4  mov r10,r17
ram:0006c6d6  zxb r17
ram:0006c6d8  st.b r17,0x0[r13]
ram:0006c6dc  movea 0x4,sp,r15
ram:0006c6e0  addi 0x4,r15,r16
ram:0006c6e4  mov r27,r14
ram:0006c6e6  mov r14,r13
ram:0006c6e8  sar 0x8,r13
ram:0006c6ea  andi 0xff,r13,r12
ram:0006c6ee  mov r12,r11
ram:0006c6f0  zxb r11
ram:0006c6f2  st.b r11,0x0[r16]
ram:0006c6f6  movea 0x4,sp,r17
ram:0006c6fa  addi 0x5,r17,r10
ram:0006c6fe  mov r27,r16
ram:0006c700  andi 0xff,r16,r15
ram:0006c704  mov r15,r14
ram:0006c706  zxb r14
ram:0006c708  st.b r14,0x0[r10]
ram:0006c70c  movea 0xd0,r0,r6
ram:0006c710  movea 0x4,sp,r7
ram:0006c714  mov 0x6,r8
ram:0006c716  jarl 0x00039a90,lp
ram:0006c71a  jr 0x0006c95a
ram:0006c71e  LAB_ram_0006c71e: mov 0x1,r13
ram:0006c720  movhi 0x10b,r0,r1
ram:0006c724  st.b r13,-0x5bed[r1]
ram:0006c728  jarl 0x0001e728,lp
ram:0006c72c  mov 0x1,r6
ram:0006c72e  jarl 0x0003e7f0,lp
ram:0006c732  jr 0x0006c95a
ram:0006c736  LAB_ram_0006c736: jarl 0x0006c970,lp
ram:0006c73a  jr 0x0006c95a
ram:0006c73e  LAB_ram_0006c73e: ld.bu 0x0[r29],r12
ram:0006c742  andi 0xf,r12,r11
ram:0006c746  ori 0xb0,r11,r10
ram:0006c74a  mov r10,r17
ram:0006c74c  zxb r17
ram:0006c74e  st.b r17,0x4[sp]
ram:0006c752  movea 0x4,sp,r15
ram:0006c756  addi 0x1,r15,r16
ram:0006c75a  addi 0x1,r29,r14
ram:0006c75e  ld.bu 0x0[r14],r13
ram:0006c762  st.b r13,0x0[r16]
ram:0006c766  addi 0x2,r29,r12
ram:0006c76a  ld.bu 0x0[r12],r11
ram:0006c76e  mov r11,r6
ram:0006c770  jarl 0x000233f6,lp
ram:0006c774  mov r10,r9
ram:0006c776  movea 0x4,sp,r17
ram:0006c77a  addi 0x2,r17,r10
ram:0006c77e  mov r9,r16
ram:0006c780  mov r16,r15
ram:0006c782  sar 0x8,r15
ram:0006c784  andi 0xff,r15,r14
ram:0006c788  mov r14,r13
ram:0006c78a  zxb r13
ram:0006c78c  st.b r13,0x0[r10]
ram:0006c790  movea 0x4,sp,r11
ram:0006c794  addi 0x3,r11,r12
ram:0006c798  mov r9,r10
ram:0006c79a  andi 0xff,r10,r17
ram:0006c79e  mov r17,r16
ram:0006c7a0  zxb r16
ram:0006c7a2  st.b r16,0x0[r12]
ram:0006c7a6  movea 0xd0,r0,r6
ram:0006c7aa  movea 0x4,sp,r7
ram:0006c7ae  mov 0x6,r8
ram:0006c7b0  jarl 0x00039a90,lp
ram:0006c7b4  jr 0x0006c95a
ram:0006c7b8  LAB_ram_0006c7b8: addi 0x2,r29,r15
ram:0006c7bc  ld.bu 0x0[r15],r14
ram:0006c7c0  mov r14,r6
ram:0006c7c2  movea 0x3,sp,r7
ram:0006c7c6  jarl 0x0006ca2a,lp
ram:0006c7ca  cmp 0x1,r10
ram:0006c7cc  bne 0x0006c818
ram:0006c7ce  ld.bu 0x0[r29],r13
ram:0006c7d2  andi 0xf,r13,r12
ram:0006c7d6  ori 0xb0,r12,r11
ram:0006c7da  mov r11,r10
ram:0006c7dc  zxb r10
ram:0006c7de  st.b r10,0x4[sp]
ram:0006c7e2  movea 0x4,sp,r16
ram:0006c7e6  addi 0x1,r16,r17
ram:0006c7ea  addi 0x1,r29,r15
ram:0006c7ee  ld.bu 0x0[r15],r14
ram:0006c7f2  st.b r14,0x0[r17]
ram:0006c7f6  movea 0x4,sp,r12
ram:0006c7fa  addi 0x2,r12,r13
ram:0006c7fe  ld.bu 0x3[sp],r11
ram:0006c802  st.b r11,0x0[r13]
ram:0006c806  movea 0xd0,r0,r6
ram:0006c80a  movea 0x4,sp,r7
ram:0006c80e  mov 0x6,r8
ram:0006c810  jarl 0x00039a90,lp
ram:0006c814  jr 0x0006c95a
ram:0006c818  LAB_ram_0006c818: movea 0x10,r0,r10
ram:0006c81c  st.b r10,0xc[sp]
ram:0006c820  ld.bu 0x0[r29],r17
ram:0006c824  andi 0xf,r17,r16
ram:0006c828  ld.bu 0xc[sp],r15
ram:0006c82c  or r16,r15
ram:0006c82e  st.b r15,0xc[sp]
ram:0006c832  movea 0xc,sp,r13
ram:0006c836  addi 0x1,r13,r14
ram:0006c83a  addi 0x1,r29,r12
ram:0006c83e  ld.bu 0x0[r12],r11
ram:0006c842  st.b r11,0x0[r14]
ram:0006c846  movea 0xc,sp,r17
ram:0006c84a  addi 0x2,r17,r10
ram:0006c84e  mov 0x2,r16
ram:0006c850  st.b r16,0x0[r10]
ram:0006c854  movea 0xd0,r0,r6
ram:0006c858  movea 0xc,sp,r7
ram:0006c85c  mov 0x6,r8
ram:0006c85e  jarl 0x00039a90,lp
ram:0006c862  br 0x0006c95a
ram:0006c864  LAB_ram_0006c864: mov 0x1,r9
ram:0006c866  movea 0xb0,r0,r15
ram:0006c86a  st.b r15,0x4[sp]
ram:0006c86e  ld.bu 0x0[r29],r14
ram:0006c872  andi 0xf,r14,r13
ram:0006c876  mov r13,r12
ram:0006c878  zxb r12
ram:0006c87a  mov r12,r11
ram:0006c87c  mov r11,r10
ram:0006c87e  ld.bu 0x4[sp],r17
ram:0006c882  or r10,r17
ram:0006c884  st.b r17,0x4[sp]
ram:0006c888  movea 0x4,sp,r15
ram:0006c88c  addi 0x1,r15,r16
ram:0006c890  addi 0x1,r29,r14
ram:0006c894  ld.bu 0x0[r14],r13
ram:0006c898  st.b r13,0x0[r16]
ram:0006c89c  addi 0x2,r29,r12
ram:0006c8a0  ld.bu 0x0[r12],r10
ram:0006c8a4  cmp 0x3,r10
ram:0006c8a6  bc 0x0006c8de
ram:0006c8a8  be 0x0006c8b4
ram:0006c8aa  cmp 0x4,r10
ram:0006c8ac  be 0x0006c8b8
ram:0006c8ae  cmp 0x7,r10
ram:0006c8b0  bnh 0x0006c8de
ram:0006c8b2  br 0x0006c8bc
ram:0006c8b4  LAB_ram_0006c8b4: mov 0x2,r9
ram:0006c8b6  br 0x0006c8de
ram:0006c8b8  LAB_ram_0006c8b8: mov 0x4,r9
ram:0006c8ba  br 0x0006c8de
ram:0006c8bc  LAB_ram_0006c8bc: ld.bu 0x4[sp],r11
ram:0006c8c0  andi 0xf,r11,r11
ram:0006c8c4  st.b r11,0x4[sp]
ram:0006c8c8  movea 0x4,sp,r10
ram:0006c8cc  set1 0x4,0x0[r10]
ram:0006c8d0  movea 0x4,sp,r16
ram:0006c8d4  addi 0x2,r16,r17
ram:0006c8d8  mov 0x1,r15
ram:0006c8da  st.b r15,0x0[r17]
ram:0006c8de  LAB_ram_0006c8de: movea 0x4,sp,r13
ram:0006c8e2  addi 0x2,r13,r14
ram:0006c8e6  ld.bu 0x0[r14],r12
ram:0006c8ea  cmp 0x1,r12
ram:0006c8ec  be 0x0006c900
ram:0006c8ee  addi 0x2,r29,r11
ram:0006c8f2  mov r11,r7
ram:0006c8f4  mov r9,r10
ram:0006c8f6  mov r10,r8
ram:0006c8f8  movea 0xc8,r0,r6
ram:0006c8fc  jarl 0x00039a90,lp
ram:0006c900  LAB_ram_0006c900: movea 0xd0,r0,r6
ram:0006c904  movea 0x4,sp,r7
ram:0006c908  mov 0x6,r8
ram:0006c90a  jarl 0x00039a90,lp
ram:0006c90e  br 0x0006c95a
ram:0006c910  LAB_ram_0006c910: movea 0x10,r0,r17
ram:0006c914  st.b r17,0xc[sp]
ram:0006c918  ld.bu 0x0[r29],r16
ram:0006c91c  andi 0xf,r16,r15
ram:0006c920  ld.bu 0xc[sp],r14
ram:0006c924  or r15,r14
ram:0006c926  st.b r14,0xc[sp]
ram:0006c92a  movea 0xc,sp,r12
ram:0006c92e  addi 0x1,r12,r13
ram:0006c932  addi 0x1,r29,r11
ram:0006c936  ld.bu 0x0[r11],r10
ram:0006c93a  st.b r10,0x0[r13]
ram:0006c93e  movea 0xc,sp,r16
ram:0006c942  addi 0x2,r16,r17
ram:0006c946  mov 0x1,r15
ram:0006c948  st.b r15,0x0[r17]
ram:0006c94c  movea 0xd0,r0,r6
ram:0006c950  movea 0xc,sp,r7
ram:0006c954  mov 0x6,r8
ram:0006c956  jarl 0x00039a90,lp
ram:0006c95a  LAB_ram_0006c95a: ld.w 0x20[sp],lp
ram:0006c95e  ld.w 0x14[sp],r29
ram:0006c962  ld.w 0x18[sp],r28
ram:0006c966  ld.w 0x1c[sp],r27
ram:0006c96a  addi 0x24,sp,sp
ram:0006c96e  jmp [lp]
*/
