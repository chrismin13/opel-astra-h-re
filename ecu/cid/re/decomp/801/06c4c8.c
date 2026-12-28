// ft_command @ ram:0006c4c8  (1612 bytes)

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
  
  local_18 = DAT_ram_000cf62d;
  local_17 = DAT_ram_000cf62e;
  local_16 = DAT_ram_000cf62f;
  uStack_15 = DAT_ram_000cf630;
  uStack_14 = DAT_ram_000cf631;
  uStack_13 = DAT_ram_000cf632;
  local_20 = DAT_ram_000cf635;
  local_1f = DAT_ram_000cf636;
  local_1e = DAT_ram_000cf637;
  local_1d = DAT_ram_000cf638;
  local_1c = DAT_ram_000cf639;
  local_1b = DAT_ram_000cf63a;
  if (param_1 < 7) {
    if (2 < param_1) {
      if (param_1 < 4) {
        if (param_2[2] == 1) {
          DAT_ram_010aa53e = 1;
          eeprom_reset_3();
          return;
        }
        DAT_ram_010aa538 = 3;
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
      DAT_ram_010aa538 = 4;
      eeprom_reset_10();
      return;
    }
    if (param_1 == 0) {
      cs_call_subscribers(0xf0,param_2,6);
      cs_call_subscribers(0xd0,param_2,6);
      return;
    }
    if (param_1 != 1) {
      DAT_ram_010aa538 = 2;
      eeprom_reset_c();
      return;
    }
    pm_force_sleep();
    return;
  }
  if (param_1 < 0x11) {
    if (param_1 < 8) {
      if ((DAT_ram_010aa540 & 1) != 0) {
        uVar3 = AppChecksum_GetSum();
        local_20 = 0xb0;
        local_1f = 7;
        local_1e = (char)((ushort)uVar3 >> 8);
        local_1d = (undefined1)uVar3;
        cs_call_subscribers(0xd0,&local_20,6);
        return;
      }
      DAT_ram_010aa540 = DAT_ram_010aa540 | 2;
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
      DAT_ram_010aa53f = 1;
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
ram:0006c4c8  addi -0x24,sp,sp
ram:0006c4cc  st.w lp,0x20[sp]
ram:0006c4d0  st.w r27,0x1c[sp]
ram:0006c4d4  st.w r28,0x18[sp]
ram:0006c4d8  st.w r29,0x14[sp]
ram:0006c4dc  zxh r6
ram:0006c4de  mov r7,r29
ram:0006c4e0  mov 0xcf62d,r17
ram:0006c4e6  movea 0xc,sp,r16
ram:0006c4ea  ld.b 0x0[r17],r15
ram:0006c4ee  st.b r15,0x0[r16]
ram:0006c4f2  ld.b 0x1[r17],r14
ram:0006c4f6  st.b r14,0x1[r16]
ram:0006c4fa  ld.b 0x2[r17],r13
ram:0006c4fe  st.b r13,0x2[r16]
ram:0006c502  ld.b 0x3[r17],r12
ram:0006c506  st.b r12,0x3[r16]
ram:0006c50a  ld.b 0x4[r17],r11
ram:0006c50e  st.b r11,0x4[r16]
ram:0006c512  ld.b 0x5[r17],r10
ram:0006c516  st.b r10,0x5[r16]
ram:0006c51a  mov 0xcf635,r17
ram:0006c520  movea 0x4,sp,r16
ram:0006c524  ld.b 0x0[r17],r15
ram:0006c528  st.b r15,0x0[r16]
ram:0006c52c  ld.b 0x1[r17],r14
ram:0006c530  st.b r14,0x1[r16]
ram:0006c534  ld.b 0x2[r17],r13
ram:0006c538  st.b r13,0x2[r16]
ram:0006c53c  ld.b 0x3[r17],r12
ram:0006c540  st.b r12,0x3[r16]
ram:0006c544  ld.b 0x4[r17],r11
ram:0006c548  st.b r11,0x4[r16]
ram:0006c54c  ld.b 0x5[r17],r10
ram:0006c550  st.b r10,0x5[r16]
ram:0006c554  mov r6,r10
ram:0006c556  cmp 0x7,r10
ram:0006c558  bnc 0x0006c574
ram:0006c55a  cmp 0x3,r10
ram:0006c55c  bnc 0x0006c566
ram:0006c55e  cmp 0x1,r10
ram:0006c560  bc 0x0006c5cc
ram:0006c562  be 0x0006c5e8
ram:0006c564  br 0x0006c5f0
ram:0006c566  LAB_ram_0006c566: cmp 0x4,r10
ram:0006c568  bc 0x0006c602
ram:0006c56a  be 0x0006c632
ram:0006c56c  cmp 0x6,r10
ram:0006c56e  bc 0x0006c644
ram:0006c570  jr 0x0006c694
ram:0006c574  LAB_ram_0006c574: movea 0x11,r0,r18
ram:0006c578  cmp r18,r10
ram:0006c57a  bnc 0x0006c59e
ram:0006c57c  cmp 0x8,r10
ram:0006c57e  bnc 0x0006c584
ram:0006c580  jr 0x0006c6a6
ram:0006c584  LAB_ram_0006c584: bne 0x0006c58a
ram:0006c586  jr 0x0006c722
ram:0006c58a  LAB_ram_0006c58a: cmp 0xb,r10
ram:0006c58c  bne 0x0006c592
ram:0006c58e  jr 0x0006c7d0
ram:0006c592  LAB_ram_0006c592: cmp 0xc,r10
ram:0006c594  bne 0x0006c59a
ram:0006c596  jr 0x0006c8c2
ram:0006c59a  LAB_ram_0006c59a: jr 0x0006cab4
ram:0006c59e  LAB_ram_0006c59e: movea 0x12,r0,r18
ram:0006c5a2  cmp r18,r10
ram:0006c5a4  bnc 0x0006c5aa
ram:0006c5a6  jr 0x0006c8da
ram:0006c5aa  LAB_ram_0006c5aa: bne 0x0006c5b0
ram:0006c5ac  jr 0x0006c8e2
ram:0006c5b0  LAB_ram_0006c5b0: movea 0x3b,r0,r18
ram:0006c5b4  cmp r18,r10
ram:0006c5b6  bne 0x0006c5bc
ram:0006c5b8  jr 0x0006c95c
ram:0006c5bc  LAB_ram_0006c5bc: movea 0x3d,r0,r18
ram:0006c5c0  cmp r18,r10
ram:0006c5c2  bne 0x0006c5c8
ram:0006c5c4  jr 0x0006ca08
ram:0006c5c8  LAB_ram_0006c5c8: jr 0x0006cab4
ram:0006c5cc  LAB_ram_0006c5cc: mov r29,r7
ram:0006c5ce  movea 0xf0,r0,r6
ram:0006c5d2  mov 0x6,r8
ram:0006c5d4  jarl 0x00039aae,lp
ram:0006c5d8  mov r29,r7
ram:0006c5da  movea 0xd0,r0,r6
ram:0006c5de  mov 0x6,r8
ram:0006c5e0  jarl 0x00039aae,lp
ram:0006c5e4  jr 0x0006cafe
ram:0006c5e8  LAB_ram_0006c5e8: jarl 0x000a6060,lp
ram:0006c5ec  jr 0x0006cafe
ram:0006c5f0  LAB_ram_0006c5f0: mov 0x2,r17
ram:0006c5f2  movhi 0x10b,r0,r1
ram:0006c5f6  st.w r17,-0x5ac8[r1]
ram:0006c5fa  jarl 0x0006959a,lp
ram:0006c5fe  jr 0x0006cafe
ram:0006c602  LAB_ram_0006c602: addi 0x2,r29,r16
ram:0006c606  ld.bu 0x0[r16],r15
ram:0006c60a  cmp 0x1,r15
ram:0006c60c  bne 0x0006c620
ram:0006c60e  mov 0x1,r14
ram:0006c610  movhi 0x10b,r0,r1
ram:0006c614  st.b r14,-0x5ac2[r1]
ram:0006c618  jarl 0x000695e2,lp
ram:0006c61c  jr 0x0006cafe
ram:0006c620  LAB_ram_0006c620: mov 0x3,r13
ram:0006c622  movhi 0x10b,r0,r1
ram:0006c626  st.w r13,-0x5ac8[r1]
ram:0006c62a  jarl 0x000695be,lp
ram:0006c62e  jr 0x0006cafe
ram:0006c632  LAB_ram_0006c632: mov 0x4,r12
ram:0006c634  movhi 0x10b,r0,r1
ram:0006c638  st.w r12,-0x5ac8[r1]
ram:0006c63c  jarl 0x00069606,lp
ram:0006c640  jr 0x0006cafe
ram:0006c644  LAB_ram_0006c644: ld.bu 0x0[r29],r11
ram:0006c648  andi 0xf,r11,r10
ram:0006c64c  ori 0xb0,r10,r17
ram:0006c650  mov r17,r16
ram:0006c652  zxb r16
ram:0006c654  st.b r16,0x4[sp]
ram:0006c658  movea 0x4,sp,r14
ram:0006c65c  addi 0x1,r14,r15
ram:0006c660  addi 0x1,r29,r13
ram:0006c664  ld.bu 0x0[r13],r12
ram:0006c668  st.b r12,0x0[r15]
ram:0006c66c  movea 0x4,sp,r10
ram:0006c670  addi 0x2,r10,r29
ram:0006c674  jarl 0x0006962c,lp
ram:0006c678  cmp r0,r10
ram:0006c67a  setfe r10
ram:0006c67e  st.b r10,0x0[r29]
ram:0006c682  movea 0xd0,r0,r6
ram:0006c686  movea 0x4,sp,r7
ram:0006c68a  mov 0x6,r8
ram:0006c68c  jarl 0x00039aae,lp
ram:0006c690  jr 0x0006cafe
ram:0006c694  LAB_ram_0006c694: jarl 0x000a70ac,lp
ram:0006c698  clr1 0x1,-0xbd8[r0]
ram:0006c69c  clr1 0x1,-0xbb8[r0]
ram:0006c6a0  clr1 0x1,-0xbf8[r0]
ram:0006c6a4  LAB_ram_0006c6a4: br 0x0006c6a4
ram:0006c6a6  LAB_ram_0006c6a6: movhi 0x10b,r0,r10
ram:0006c6aa  ld.bu -0x5ac0[r10],r10
ram:0006c6ae  andi 0x1,r10,r11
ram:0006c6b2  cmp r0,r11
ram:0006c6b4  be 0x0006c714
ram:0006c6b6  jarl 0x000a3ba6,lp
ram:0006c6ba  mov r10,r9
ram:0006c6bc  movea 0xb0,r0,r17
ram:0006c6c0  st.b r17,0x4[sp]
ram:0006c6c4  movea 0x4,sp,r15
ram:0006c6c8  addi 0x1,r15,r16
ram:0006c6cc  mov 0x7,r14
ram:0006c6ce  st.b r14,0x0[r16]
ram:0006c6d2  movea 0x4,sp,r12
ram:0006c6d6  addi 0x2,r12,r13
ram:0006c6da  mov r9,r11
ram:0006c6dc  mov r11,r10
ram:0006c6de  sar 0x8,r10
ram:0006c6e0  andi 0xff,r10,r17
ram:0006c6e4  mov r17,r16
ram:0006c6e6  zxb r16
ram:0006c6e8  st.b r16,0x0[r13]
ram:0006c6ec  movea 0x4,sp,r14
ram:0006c6f0  addi 0x3,r14,r15
ram:0006c6f4  mov r9,r13
ram:0006c6f6  andi 0xff,r13,r12
ram:0006c6fa  mov r12,r11
ram:0006c6fc  zxb r11
ram:0006c6fe  st.b r11,0x0[r15]
ram:0006c702  movea 0xd0,r0,r6
ram:0006c706  movea 0x4,sp,r7
ram:0006c70a  mov 0x6,r8
ram:0006c70c  jarl 0x00039aae,lp
ram:0006c710  jr 0x0006cafe
ram:0006c714  LAB_ram_0006c714: mov 0x10aa540,r10
ram:0006c71a  set1 0x1,0x0[r10]
ram:0006c71e  jr 0x0006cafe
ram:0006c722  LAB_ram_0006c722: jarl 0x00069874,lp
ram:0006c726  mov r10,r9
ram:0006c728  movea 0xb0,r0,r17
ram:0006c72c  st.b r17,0x4[sp]
ram:0006c730  movea 0x4,sp,r15
ram:0006c734  addi 0x1,r15,r16
ram:0006c738  mov 0x8,r14
ram:0006c73a  st.b r14,0x0[r16]
ram:0006c73e  mov r9,r13
ram:0006c740  cmp r0,r13
ram:0006c742  be 0x0006c78e
ram:0006c744  movea 0x4,sp,r11
ram:0006c748  addi 0x2,r11,r12
ram:0006c74c  st.b r0,0x0[r12]
ram:0006c750  movea 0x4,sp,r17
ram:0006c754  addi 0x3,r17,r10
ram:0006c758  st.b r0,0x0[r10]
ram:0006c75c  movea 0x4,sp,r15
ram:0006c760  addi 0x4,r15,r16
ram:0006c764  mov r9,r14
ram:0006c766  mov r14,r13
ram:0006c768  sar 0x8,r13
ram:0006c76a  andi 0xff,r13,r12
ram:0006c76e  mov r12,r11
ram:0006c770  zxb r11
ram:0006c772  st.b r11,0x0[r16]
ram:0006c776  movea 0x4,sp,r17
ram:0006c77a  addi 0x5,r17,r10
ram:0006c77e  mov r9,r16
ram:0006c780  andi 0xff,r16,r15
ram:0006c784  mov r15,r14
ram:0006c786  zxb r14
ram:0006c788  st.b r14,0x0[r10]
ram:0006c78c  br 0x0006c7be
ram:0006c78e  LAB_ram_0006c78e: movea 0x4,sp,r12
ram:0006c792  addi 0x2,r12,r13
ram:0006c796  st.b r0,0x0[r13]
ram:0006c79a  movea 0x4,sp,r10
ram:0006c79e  addi 0x3,r10,r11
ram:0006c7a2  st.b r0,0x0[r11]
ram:0006c7a6  movea 0x4,sp,r16
ram:0006c7aa  addi 0x4,r16,r17
ram:0006c7ae  st.b r0,0x0[r17]
ram:0006c7b2  movea 0x4,sp,r14
ram:0006c7b6  addi 0x5,r14,r15
ram:0006c7ba  st.b r0,0x0[r15]
ram:0006c7be  LAB_ram_0006c7be: movea 0xd0,r0,r6
ram:0006c7c2  movea 0x4,sp,r7
ram:0006c7c6  mov 0x6,r8
ram:0006c7c8  jarl 0x00039aae,lp
ram:0006c7cc  jr 0x0006cafe
ram:0006c7d0  LAB_ram_0006c7d0: mov 0x0,r28
ram:0006c7d2  mov 0x0,r27
ram:0006c7d4  ld.bu 0x0[r29],r13
ram:0006c7d8  andi 0xf,r13,r12
ram:0006c7dc  ori 0xb0,r12,r11
ram:0006c7e0  mov r11,r10
ram:0006c7e2  zxb r10
ram:0006c7e4  st.b r10,0x4[sp]
ram:0006c7e8  movea 0x4,sp,r16
ram:0006c7ec  addi 0x1,r16,r17
ram:0006c7f0  addi 0x1,r29,r15
ram:0006c7f4  ld.bu 0x0[r15],r14
ram:0006c7f8  st.b r14,0x0[r17]
ram:0006c7fc  mov 0x0,r29
ram:0006c7fe  LAB_ram_0006c7fe: mov r29,r13
ram:0006c800  mov r13,r6
ram:0006c802  jarl 0x0001e44c,lp
ram:0006c806  mov r10,r9
ram:0006c808  mov r9,r12
ram:0006c80a  andi 0x10,r12,r11
ram:0006c80e  mov r11,r10
ram:0006c810  sar 0x4,r10
ram:0006c812  mov r29,r17
ram:0006c814  mov r10,r16
ram:0006c816  shl r17,r16
ram:0006c81a  mov r16,r15
ram:0006c81c  zxh r15
ram:0006c81e  mov r15,r14
ram:0006c820  mov r14,r13
ram:0006c822  or r13,r28
ram:0006c824  zxh r28
ram:0006c826  mov r9,r12
ram:0006c828  andi 0x2,r12,r11
ram:0006c82c  mov r11,r10
ram:0006c82e  sar 0x1,r10
ram:0006c830  mov r29,r17
ram:0006c832  mov r10,r16
ram:0006c834  shl r17,r16
ram:0006c838  mov r16,r15
ram:0006c83a  zxh r15
ram:0006c83c  mov r15,r14
ram:0006c83e  mov r14,r13
ram:0006c840  or r13,r27
ram:0006c842  zxh r27
ram:0006c844  add 0x1,r29
ram:0006c846  zxb r29
ram:0006c848  mov r29,r12
ram:0006c84a  addi -0x10,r12,r0
ram:0006c84e  bnc 0x0006c7fe
ram:0006c850  movea 0x4,sp,r10
ram:0006c854  addi 0x2,r10,r11
ram:0006c858  mov r28,r17
ram:0006c85a  mov r17,r16
ram:0006c85c  sar 0x8,r16
ram:0006c85e  andi 0xff,r16,r15
ram:0006c862  mov r15,r14
ram:0006c864  zxb r14
ram:0006c866  st.b r14,0x0[r11]
ram:0006c86a  movea 0x4,sp,r12
ram:0006c86e  addi 0x3,r12,r13
ram:0006c872  mov r28,r11
ram:0006c874  andi 0xff,r11,r10
ram:0006c878  mov r10,r17
ram:0006c87a  zxb r17
ram:0006c87c  st.b r17,0x0[r13]
ram:0006c880  movea 0x4,sp,r15
ram:0006c884  addi 0x4,r15,r16
ram:0006c888  mov r27,r14
ram:0006c88a  mov r14,r13
ram:0006c88c  sar 0x8,r13
ram:0006c88e  andi 0xff,r13,r12
ram:0006c892  mov r12,r11
ram:0006c894  zxb r11
ram:0006c896  st.b r11,0x0[r16]
ram:0006c89a  movea 0x4,sp,r17
ram:0006c89e  addi 0x5,r17,r10
ram:0006c8a2  mov r27,r16
ram:0006c8a4  andi 0xff,r16,r15
ram:0006c8a8  mov r15,r14
ram:0006c8aa  zxb r14
ram:0006c8ac  st.b r14,0x0[r10]
ram:0006c8b0  movea 0xd0,r0,r6
ram:0006c8b4  movea 0x4,sp,r7
ram:0006c8b8  mov 0x6,r8
ram:0006c8ba  jarl 0x00039aae,lp
ram:0006c8be  jr 0x0006cafe
ram:0006c8c2  LAB_ram_0006c8c2: mov 0x1,r13
ram:0006c8c4  movhi 0x10b,r0,r1
ram:0006c8c8  st.b r13,-0x5ac1[r1]
ram:0006c8cc  jarl 0x0001e728,lp
ram:0006c8d0  mov 0x1,r6
ram:0006c8d2  jarl 0x0003e80e,lp
ram:0006c8d6  jr 0x0006cafe
ram:0006c8da  LAB_ram_0006c8da: jarl 0x0006cb14,lp
ram:0006c8de  jr 0x0006cafe
ram:0006c8e2  LAB_ram_0006c8e2: ld.bu 0x0[r29],r12
ram:0006c8e6  andi 0xf,r12,r11
ram:0006c8ea  ori 0xb0,r11,r10
ram:0006c8ee  mov r10,r17
ram:0006c8f0  zxb r17
ram:0006c8f2  st.b r17,0x4[sp]
ram:0006c8f6  movea 0x4,sp,r15
ram:0006c8fa  addi 0x1,r15,r16
ram:0006c8fe  addi 0x1,r29,r14
ram:0006c902  ld.bu 0x0[r14],r13
ram:0006c906  st.b r13,0x0[r16]
ram:0006c90a  addi 0x2,r29,r12
ram:0006c90e  ld.bu 0x0[r12],r11
ram:0006c912  mov r11,r6
ram:0006c914  jarl 0x00023408,lp
ram:0006c918  mov r10,r9
ram:0006c91a  movea 0x4,sp,r17
ram:0006c91e  addi 0x2,r17,r10
ram:0006c922  mov r9,r16
ram:0006c924  mov r16,r15
ram:0006c926  sar 0x8,r15
ram:0006c928  andi 0xff,r15,r14
ram:0006c92c  mov r14,r13
ram:0006c92e  zxb r13
ram:0006c930  st.b r13,0x0[r10]
ram:0006c934  movea 0x4,sp,r11
ram:0006c938  addi 0x3,r11,r12
ram:0006c93c  mov r9,r10
ram:0006c93e  andi 0xff,r10,r17
ram:0006c942  mov r17,r16
ram:0006c944  zxb r16
ram:0006c946  st.b r16,0x0[r12]
ram:0006c94a  movea 0xd0,r0,r6
ram:0006c94e  movea 0x4,sp,r7
ram:0006c952  mov 0x6,r8
ram:0006c954  jarl 0x00039aae,lp
ram:0006c958  jr 0x0006cafe
ram:0006c95c  LAB_ram_0006c95c: addi 0x2,r29,r15
ram:0006c960  ld.bu 0x0[r15],r14
ram:0006c964  mov r14,r6
ram:0006c966  movea 0x3,sp,r7
ram:0006c96a  jarl 0x0006cbce,lp
ram:0006c96e  cmp 0x1,r10
ram:0006c970  bne 0x0006c9bc
ram:0006c972  ld.bu 0x0[r29],r13
ram:0006c976  andi 0xf,r13,r12
ram:0006c97a  ori 0xb0,r12,r11
ram:0006c97e  mov r11,r10
ram:0006c980  zxb r10
ram:0006c982  st.b r10,0x4[sp]
ram:0006c986  movea 0x4,sp,r16
ram:0006c98a  addi 0x1,r16,r17
ram:0006c98e  addi 0x1,r29,r15
ram:0006c992  ld.bu 0x0[r15],r14
ram:0006c996  st.b r14,0x0[r17]
ram:0006c99a  movea 0x4,sp,r12
ram:0006c99e  addi 0x2,r12,r13
ram:0006c9a2  ld.bu 0x3[sp],r11
ram:0006c9a6  st.b r11,0x0[r13]
ram:0006c9aa  movea 0xd0,r0,r6
ram:0006c9ae  movea 0x4,sp,r7
ram:0006c9b2  mov 0x6,r8
ram:0006c9b4  jarl 0x00039aae,lp
ram:0006c9b8  jr 0x0006cafe
ram:0006c9bc  LAB_ram_0006c9bc: movea 0x10,r0,r10
ram:0006c9c0  st.b r10,0xc[sp]
ram:0006c9c4  ld.bu 0x0[r29],r17
ram:0006c9c8  andi 0xf,r17,r16
ram:0006c9cc  ld.bu 0xc[sp],r15
ram:0006c9d0  or r16,r15
ram:0006c9d2  st.b r15,0xc[sp]
ram:0006c9d6  movea 0xc,sp,r13
ram:0006c9da  addi 0x1,r13,r14
ram:0006c9de  addi 0x1,r29,r12
ram:0006c9e2  ld.bu 0x0[r12],r11
ram:0006c9e6  st.b r11,0x0[r14]
ram:0006c9ea  movea 0xc,sp,r17
ram:0006c9ee  addi 0x2,r17,r10
ram:0006c9f2  mov 0x2,r16
ram:0006c9f4  st.b r16,0x0[r10]
ram:0006c9f8  movea 0xd0,r0,r6
ram:0006c9fc  movea 0xc,sp,r7
ram:0006ca00  mov 0x6,r8
ram:0006ca02  jarl 0x00039aae,lp
ram:0006ca06  br 0x0006cafe
ram:0006ca08  LAB_ram_0006ca08: mov 0x1,r9
ram:0006ca0a  movea 0xb0,r0,r15
ram:0006ca0e  st.b r15,0x4[sp]
ram:0006ca12  ld.bu 0x0[r29],r14
ram:0006ca16  andi 0xf,r14,r13
ram:0006ca1a  mov r13,r12
ram:0006ca1c  zxb r12
ram:0006ca1e  mov r12,r11
ram:0006ca20  mov r11,r10
ram:0006ca22  ld.bu 0x4[sp],r17
ram:0006ca26  or r10,r17
ram:0006ca28  st.b r17,0x4[sp]
ram:0006ca2c  movea 0x4,sp,r15
ram:0006ca30  addi 0x1,r15,r16
ram:0006ca34  addi 0x1,r29,r14
ram:0006ca38  ld.bu 0x0[r14],r13
ram:0006ca3c  st.b r13,0x0[r16]
ram:0006ca40  addi 0x2,r29,r12
ram:0006ca44  ld.bu 0x0[r12],r10
ram:0006ca48  cmp 0x3,r10
ram:0006ca4a  bc 0x0006ca82
ram:0006ca4c  be 0x0006ca58
ram:0006ca4e  cmp 0x4,r10
ram:0006ca50  be 0x0006ca5c
ram:0006ca52  cmp 0x7,r10
ram:0006ca54  bnh 0x0006ca82
ram:0006ca56  br 0x0006ca60
ram:0006ca58  LAB_ram_0006ca58: mov 0x2,r9
ram:0006ca5a  br 0x0006ca82
ram:0006ca5c  LAB_ram_0006ca5c: mov 0x4,r9
ram:0006ca5e  br 0x0006ca82
ram:0006ca60  LAB_ram_0006ca60: ld.bu 0x4[sp],r11
ram:0006ca64  andi 0xf,r11,r11
ram:0006ca68  st.b r11,0x4[sp]
ram:0006ca6c  movea 0x4,sp,r10
ram:0006ca70  set1 0x4,0x0[r10]
ram:0006ca74  movea 0x4,sp,r16
ram:0006ca78  addi 0x2,r16,r17
ram:0006ca7c  mov 0x1,r15
ram:0006ca7e  st.b r15,0x0[r17]
ram:0006ca82  LAB_ram_0006ca82: movea 0x4,sp,r13
ram:0006ca86  addi 0x2,r13,r14
ram:0006ca8a  ld.bu 0x0[r14],r12
ram:0006ca8e  cmp 0x1,r12
ram:0006ca90  be 0x0006caa4
ram:0006ca92  addi 0x2,r29,r11
ram:0006ca96  mov r11,r7
ram:0006ca98  mov r9,r10
ram:0006ca9a  mov r10,r8
ram:0006ca9c  movea 0xc8,r0,r6
ram:0006caa0  jarl 0x00039aae,lp
ram:0006caa4  LAB_ram_0006caa4: movea 0xd0,r0,r6
ram:0006caa8  movea 0x4,sp,r7
ram:0006caac  mov 0x6,r8
ram:0006caae  jarl 0x00039aae,lp
ram:0006cab2  br 0x0006cafe
ram:0006cab4  LAB_ram_0006cab4: movea 0x10,r0,r17
ram:0006cab8  st.b r17,0xc[sp]
ram:0006cabc  ld.bu 0x0[r29],r16
ram:0006cac0  andi 0xf,r16,r15
ram:0006cac4  ld.bu 0xc[sp],r14
ram:0006cac8  or r15,r14
ram:0006caca  st.b r14,0xc[sp]
ram:0006cace  movea 0xc,sp,r12
ram:0006cad2  addi 0x1,r12,r13
ram:0006cad6  addi 0x1,r29,r11
ram:0006cada  ld.bu 0x0[r11],r10
ram:0006cade  st.b r10,0x0[r13]
ram:0006cae2  movea 0xc,sp,r16
ram:0006cae6  addi 0x2,r16,r17
ram:0006caea  mov 0x1,r15
ram:0006caec  st.b r15,0x0[r17]
ram:0006caf0  movea 0xd0,r0,r6
ram:0006caf4  movea 0xc,sp,r7
ram:0006caf8  mov 0x6,r8
ram:0006cafa  jarl 0x00039aae,lp
ram:0006cafe  LAB_ram_0006cafe: ld.w 0x20[sp],lp
ram:0006cb02  ld.w 0x14[sp],r29
ram:0006cb06  ld.w 0x18[sp],r28
ram:0006cb0a  ld.w 0x1c[sp],r27
ram:0006cb0e  addi 0x24,sp,sp
ram:0006cb12  jmp [lp]
*/
