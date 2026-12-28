// eeprom_on_message @ ram:00068cc6  (1126 bytes)

/* Task 4: 0x9F/0xA0 transfer done, 0xA1 flush, 0xA2 console and test commands, 0x95 low battery: no
   writes for 95 ms */

void eeprom_on_message(uint param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [32];
  
  if (param_1 < 0xa0) {
    if (param_1 == 0x19) {
      log_begin_module(DAT_ram_010aa524,8);
      log_printf("MSG_ALARM_0 received, 95 ms timed out!, eepromTaskState: %d",DAT_ram_010aa52c);
      eeprom_block_writes(0);
      if (DAT_ram_010aa52c != 0) {
        eeprom_write_next(DAT_ram_010aa521);
      }
    }
    else if (param_1 == 0x95) {
      log_begin_module(DAT_ram_010aa524,8);
      log_printf("MSG_PM_LOW_BATTERY received, set timer MSG_ALARM_0 for 95 ms!");
      eeprom_block_writes(1);
      uVar3 = os_current_task();
      alarm_set(0x19,0x5f,uVar3);
    }
  }
  else if (param_1 < 0xa1) {
    if (DAT_ram_010aa52c == 1) {
      eeprom_deselect();
      DAT_ram_010aa4f4 = 2;
      DAT_ram_010aa4f5 = (undefined1)(((uint)DAT_ram_010aa521 << 5) >> 8);
      DAT_ram_010aa4f6 = DAT_ram_010aa521 << 5;
      memcpy(&DAT_ram_010aa4f7,&eeprom_copy + (uint)DAT_ram_010aa521 * 0x20,0x20);
      eeprom_select();
      DAT_ram_010aa52c = 2;
      spi_send(&DAT_ram_010aa4f4,0x23);
    }
    else if (DAT_ram_010aa52c == 2) {
      eeprom_deselect();
      task_sleep(5);
      DAT_ram_010aa51e = 1;
      eeprom_spi_read((uint)DAT_ram_010aa521 << 5,auStack_24,0x20);
      DAT_ram_010aa51e = 0;
      iVar2 = memcmp(auStack_24,&eeprom_copy + (uint)DAT_ram_010aa521 * 0x20,0x20);
      if (iVar2 == 0) {
        log_begin_module(DAT_ram_010aa524,8);
        log_printf("Saved ok! page=%d (not dirty now)\r\n",DAT_ram_010aa521);
        eeprom_page_set_flag(DAT_ram_010aa521,0);
        eeprom_page_set_flag(DAT_ram_010aa521,7);
        eeprom_write_next(DAT_ram_010aa521 + 1);
        DAT_ram_010808a1 = 0;
      }
      else if (DAT_ram_010808a1 < 3) {
        log_begin_module(DAT_ram_010aa524,1);
        log_printf("Error saving page=%d. try again..\r\n",DAT_ram_010aa521);
        eeprom_page_set_flag(DAT_ram_010aa521,1);
        DAT_ram_010808a1 = DAT_ram_010808a1 + 1;
        eeprom_write_next(DAT_ram_010aa521);
      }
      else {
        log_begin_module(DAT_ram_010aa524,1);
        log_printf("Error saving page=%d. Give up! (defect page)\r\n",DAT_ram_010aa521);
        eeprom_page_set_flag(DAT_ram_010aa521,5);
        eeprom_write_next(DAT_ram_010aa521 + 1);
        DAT_ram_010808a1 = 0;
      }
      eeprom_report_checksum();
    }
  }
  else if (param_1 == 0xa1) {
    if (DAT_ram_010aa52c == 0) {
      cputime_now(&DAT_ram_010aa530);
      if (DAT_ram_010aa520 != '\0') {
        dtc_shadow_read(0,0x80,&DAT_ram_010aa474);
        eeprom_write(0x1a0,&DAT_ram_010aa474,0x80);
      }
      log_begin_module(DAT_ram_010aa524,8);
      log_printf("MSG_EEPROM_FLUSH is performed..! \r\n");
      eeprom_write_next(1);
    }
  }
  else if (param_1 == 0xa2) {
    bVar1 = *param_2;
    if (bVar1 < 3) {
      if (bVar1 == 0) {
        eeprom_print_state();
      }
      else if (bVar1 == 1) {
        eeprom_dump(1);
      }
      else {
        eeprom_dump(0);
      }
    }
    else if (bVar1 < 4) {
      eeprom_copy_set(0x1f,0);
      eeprom_page_set_flag(0,1);
      if (DAT_ram_010aa52c == 0) {
        eeprom_write_next(0);
      }
      else {
        log_begin_module(DAT_ram_010aa524,1);
        log_printf("Write DelphiArea byte failed! Try again..\r\n");
      }
    }
    else if (bVar1 == 4) {
      eeprom_copy_set(0x1f,0xa5);
      eeprom_page_set_flag(0,1);
      if (DAT_ram_010aa52c == 0) {
        eeprom_write_next(0);
      }
      else {
        log_begin_module(DAT_ram_010aa524,1);
        log_printf("Write DelphiArea byte failed! Try again..\r\n");
      }
    }
    else if (bVar1 == 5) {
      eeprom_fill_chip(param_2[1]);
      shell_print(&DAT_ram_000cedcc);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00068cc6  addi -0x24,sp,sp
ram:00068cca  st.w lp,0x20[sp]
ram:00068cce  mov r6,r10
ram:00068cd0  movea 0xa0,r0,r18
ram:00068cd4  cmp r18,r10
ram:00068cd6  bnc 0x00068cf4
ram:00068cd8  movea 0x19,r0,r18
ram:00068cdc  cmp r18,r10
ram:00068cde  bne 0x00068ce4
ram:00068ce0  jr 0x00069014
ram:00068ce4  LAB_ram_00068ce4: movea 0x95,r0,r18
ram:00068ce8  cmp r18,r10
ram:00068cea  bne 0x00068cf0
ram:00068cec  jr 0x00068fe0
ram:00068cf0  LAB_ram_00068cf0: jr 0x00069122
ram:00068cf4  LAB_ram_00068cf4: movea 0xa1,r0,r18
ram:00068cf8  cmp r18,r10
ram:00068cfa  bc 0x00068d12
ram:00068cfc  bne 0x00068d02
ram:00068cfe  jr 0x00068f76
ram:00068d02  LAB_ram_00068d02: movea 0xa2,r0,r18
ram:00068d06  cmp r18,r10
ram:00068d08  bne 0x00068d0e
ram:00068d0a  jr 0x00069056
ram:00068d0e  LAB_ram_00068d0e: jr 0x00069122
ram:00068d12  LAB_ram_00068d12: movhi 0x10b,r0,r10
ram:00068d16  ld.w -0x5ad4[r10],r10
ram:00068d1a  cmp 0x1,r10
ram:00068d1c  be 0x00068d26
ram:00068d1e  cmp 0x2,r10
ram:00068d20  be 0x00068dca
ram:00068d22  jr 0x00069122
ram:00068d26  LAB_ram_00068d26: jarl 0x000a411a,lp
ram:00068d2a  mov 0x2,r17
ram:00068d2c  movhi 0x10b,r0,r1
ram:00068d30  st.b r17,-0x5b0c[r1]
ram:00068d34  mov 0x10aa4f4,r15
ram:00068d3a  addi 0x1,r15,r16
ram:00068d3e  movhi 0x10b,r0,r12
ram:00068d42  ld.bu -0x5adf[r12],r12
ram:00068d46  mov r12,r13
ram:00068d48  shl 0x5,r13
ram:00068d4a  mov r13,r14
ram:00068d4c  mov r14,r11
ram:00068d4e  sar 0x8,r11
ram:00068d50  mov r11,r10
ram:00068d52  zxb r10
ram:00068d54  st.b r10,0x0[r16]
ram:00068d58  mov 0x10aa4f4,r16
ram:00068d5e  addi 0x2,r16,r17
ram:00068d62  movhi 0x10b,r0,r13
ram:00068d66  ld.bu -0x5adf[r13],r13
ram:00068d6a  mov r13,r14
ram:00068d6c  shl 0x5,r14
ram:00068d6e  mov r14,r15
ram:00068d70  andi 0xff,r15,r12
ram:00068d74  mov r12,r11
ram:00068d76  zxb r11
ram:00068d78  st.b r11,0x0[r17]
ram:00068d7c  mov 0x10aa4f4,r17
ram:00068d82  addi 0x3,r17,r10
ram:00068d86  mov r10,r6
ram:00068d88  movhi 0x10b,r0,r14
ram:00068d8c  ld.bu -0x5adf[r14],r14
ram:00068d90  mov r14,r15
ram:00068d92  shl 0x5,r15
ram:00068d94  mov r15,r16
ram:00068d96  mov 0x3ffa174,r12
ram:00068d9c  mov r16,r13
ram:00068d9e  add r12,r13
ram:00068da0  mov r13,r7
ram:00068da2  movea 0x20,r0,r8
ram:00068da6  jarl 0x000aacf8,lp
ram:00068daa  jarl 0x000a410c,lp
ram:00068dae  mov 0x2,r11
ram:00068db0  movhi 0x10b,r0,r1
ram:00068db4  st.w r11,-0x5ad4[r1]
ram:00068db8  mov 0x10aa4f4,r6
ram:00068dbe  movea 0x23,r0,r7
ram:00068dc2  jarl 0x000a7792,lp
ram:00068dc6  jr 0x00069122
ram:00068dca  LAB_ram_00068dca: jarl 0x000a411a,lp
ram:00068dce  mov 0x5,r6
ram:00068dd0  jarl 0x0003a7f6,lp
ram:00068dd4  mov 0x1,r10
ram:00068dd6  movhi 0x10b,r0,r1
ram:00068dda  st.b r10,-0x5ae2[r1]
ram:00068dde  movhi 0x10b,r0,r15
ram:00068de2  ld.bu -0x5adf[r15],r15
ram:00068de6  mov r15,r16
ram:00068de8  shl 0x5,r16
ram:00068dea  mov r16,r17
ram:00068dec  mov r17,r14
ram:00068dee  zxh r14
ram:00068df0  mov r14,r13
ram:00068df2  mov r13,r6
ram:00068df4  movea 0x0,sp,r7
ram:00068df8  movea 0x20,r0,r8
ram:00068dfc  jarl 0x0006a7f0,lp
ram:00068e00  movhi 0x10b,r0,r1
ram:00068e04  st.b r0,-0x5ae2[r1]
ram:00068e08  movea 0x0,sp,r6
ram:00068e0c  movhi 0x10b,r0,r10
ram:00068e10  ld.bu -0x5adf[r10],r10
ram:00068e14  mov r10,r11
ram:00068e16  shl 0x5,r11
ram:00068e18  mov r11,r12
ram:00068e1a  mov 0x3ffa174,r16
ram:00068e20  mov r12,r17
ram:00068e22  add r16,r17
ram:00068e24  mov r17,r7
ram:00068e26  movea 0x20,r0,r8
ram:00068e2a  jarl 0x000b8fb8,lp
ram:00068e2e  cmp r0,r10
ram:00068e30  be 0x00068f06
ram:00068e32  movhi 0x108,r0,r15
ram:00068e36  ld.bu 0x8a1[r15],r15
ram:00068e3a  cmp 0x3,r15
ram:00068e3c  bnc 0x00068eae
ram:00068e3e  movhi 0x10b,r0,r6
ram:00068e42  ld.w -0x5adc[r6],r6
ram:00068e46  mov 0x1,r7
ram:00068e48  jarl 0x0002e1d4,lp
ram:00068e4c  movhi 0x10b,r0,r14
ram:00068e50  ld.bu -0x5adf[r14],r14
ram:00068e54  mov r14,r7
ram:00068e56  mov 0xcedd4,r6
ram:00068e5c  jarl 0x0002e230,lp
ram:00068e60  movhi 0x10b,r0,r13
ram:00068e64  ld.bu -0x5adf[r13],r13
ram:00068e68  mov r13,r12
ram:00068e6a  mov r12,r6
ram:00068e6c  mov 0x1,r7
ram:00068e6e  jarl 0x00069e8e,lp
ram:00068e72  movhi 0x108,r0,r19
ram:00068e76  ld.bu 0x8a1[r19],r19
ram:00068e7a  add 0x1,r19
ram:00068e7c  movhi 0x108,r0,r1
ram:00068e80  st.b r19,0x8a1[r1]
ram:00068e84  movhi 0x108,r0,r19
ram:00068e88  ld.bu 0x8a1[r19],r19
ram:00068e8c  zxb r19
ram:00068e8e  movhi 0x108,r0,r1
ram:00068e92  st.b r19,0x8a1[r1]
ram:00068e96  movhi 0x108,r0,r10
ram:00068e9a  ld.bu 0x8a1[r10],r10
ram:00068e9e  movhi 0x10b,r0,r11
ram:00068ea2  ld.bu -0x5adf[r11],r11
ram:00068ea6  mov r11,r6
ram:00068ea8  jarl 0x0006a1b0,lp
ram:00068eac  br 0x00068f6e
ram:00068eae  LAB_ram_00068eae: movhi 0x10b,r0,r6
ram:00068eb2  ld.w -0x5adc[r6],r6
ram:00068eb6  mov 0x1,r7
ram:00068eb8  jarl 0x0002e1d4,lp
ram:00068ebc  movhi 0x10b,r0,r10
ram:00068ec0  ld.bu -0x5adf[r10],r10
ram:00068ec4  mov r10,r7
ram:00068ec6  mov 0xceee8,r6
ram:00068ecc  jarl 0x0002e230,lp
ram:00068ed0  movhi 0x10b,r0,r17
ram:00068ed4  ld.bu -0x5adf[r17],r17
ram:00068ed8  mov r17,r16
ram:00068eda  mov r16,r6
ram:00068edc  mov 0x5,r7
ram:00068ede  jarl 0x00069e8e,lp
ram:00068ee2  movhi 0x10b,r0,r15
ram:00068ee6  ld.bu -0x5adf[r15],r15
ram:00068eea  addi 0x1,r15,r14
ram:00068eee  mov r14,r13
ram:00068ef0  zxb r13
ram:00068ef2  mov r13,r12
ram:00068ef4  mov r12,r6
ram:00068ef6  jarl 0x0006a1b0,lp
ram:00068efa  mov 0x0,r19
ram:00068efc  movhi 0x108,r0,r1
ram:00068f00  st.b r19,0x8a1[r1]
ram:00068f04  br 0x00068f6e
ram:00068f06  LAB_ram_00068f06: movhi 0x10b,r0,r6
ram:00068f0a  ld.w -0x5adc[r6],r6
ram:00068f0e  mov 0x8,r7
ram:00068f10  jarl 0x0002e1d4,lp
ram:00068f14  movhi 0x10b,r0,r11
ram:00068f18  ld.bu -0x5adf[r11],r11
ram:00068f1c  mov r11,r7
ram:00068f1e  mov 0xcedf8,r6
ram:00068f24  jarl 0x0002e230,lp
ram:00068f28  movhi 0x10b,r0,r10
ram:00068f2c  ld.bu -0x5adf[r10],r10
ram:00068f30  mov r10,r17
ram:00068f32  mov r17,r6
ram:00068f34  mov 0x0,r7
ram:00068f36  jarl 0x00069e8e,lp
ram:00068f3a  movhi 0x10b,r0,r16
ram:00068f3e  ld.bu -0x5adf[r16],r16
ram:00068f42  mov r16,r15
ram:00068f44  mov r15,r6
ram:00068f46  mov 0x7,r7
ram:00068f48  jarl 0x00069e8e,lp
ram:00068f4c  movhi 0x10b,r0,r14
ram:00068f50  ld.bu -0x5adf[r14],r14
ram:00068f54  addi 0x1,r14,r13
ram:00068f58  mov r13,r12
ram:00068f5a  zxb r12
ram:00068f5c  mov r12,r11
ram:00068f5e  mov r11,r6
ram:00068f60  jarl 0x0006a1b0,lp
ram:00068f64  mov 0x0,r19
ram:00068f66  movhi 0x108,r0,r1
ram:00068f6a  st.b r19,0x8a1[r1]
ram:00068f6e  LAB_ram_00068f6e: jarl 0x00069d00,lp
ram:00068f72  jr 0x00069122
ram:00068f76  LAB_ram_00068f76: movhi 0x10b,r0,r10
ram:00068f7a  ld.w -0x5ad4[r10],r10
ram:00068f7e  cmp r0,r10
ram:00068f80  be 0x00068f86
ram:00068f82  jr 0x00069122
ram:00068f86  LAB_ram_00068f86: mov 0x10aa530,r6
ram:00068f8c  jarl 0x000385d0,lp
ram:00068f90  movhi 0x10b,r0,r17
ram:00068f94  ld.bu -0x5ae0[r17],r17
ram:00068f98  cmp r0,r17
ram:00068f9a  be 0x00068fbe
ram:00068f9c  mov 0x0,r6
ram:00068f9e  movea 0x80,r0,r7
ram:00068fa2  mov 0x10aa474,r8
ram:00068fa8  jarl 0x0001b188,lp
ram:00068fac  movea 0x1a0,r0,r6
ram:00068fb0  mov 0x10aa474,r7
ram:00068fb6  movea 0x80,r0,r8
ram:00068fba  jarl 0x00069156,lp
ram:00068fbe  LAB_ram_00068fbe: movhi 0x10b,r0,r6
ram:00068fc2  ld.w -0x5adc[r6],r6
ram:00068fc6  mov 0x8,r7
ram:00068fc8  jarl 0x0002e1d4,lp
ram:00068fcc  mov 0xcee1c,r6
ram:00068fd2  jarl 0x0002e230,lp
ram:00068fd6  mov 0x1,r6
ram:00068fd8  jarl 0x0006a1b0,lp
ram:00068fdc  jr 0x00069122
ram:00068fe0  LAB_ram_00068fe0: movhi 0x10b,r0,r6
ram:00068fe4  ld.w -0x5adc[r6],r6
ram:00068fe8  mov 0x8,r7
ram:00068fea  jarl 0x0002e1d4,lp
ram:00068fee  mov 0xceea8,r6
ram:00068ff4  jarl 0x0002e230,lp
ram:00068ff8  mov 0x1,r6
ram:00068ffa  jarl 0x0006ad8a,lp
ram:00068ffe  jarl 0x00008a92,lp
ram:00069002  mov r10,r8
ram:00069004  movea 0x19,r0,r6
ram:00069008  movea 0x5f,r0,r7
ram:0006900c  jarl 0x0003a03c,lp
ram:00069010  jr 0x00069122
ram:00069014  LAB_ram_00069014: movhi 0x10b,r0,r6
ram:00069018  ld.w -0x5adc[r6],r6
ram:0006901c  mov 0x8,r7
ram:0006901e  jarl 0x0002e1d4,lp
ram:00069022  movhi 0x10b,r0,r7
ram:00069026  ld.w -0x5ad4[r7],r7
ram:0006902a  mov 0xcee40,r6
ram:00069030  jarl 0x0002e230,lp
ram:00069034  mov 0x0,r6
ram:00069036  jarl 0x0006ad8a,lp
ram:0006903a  movhi 0x10b,r0,r16
ram:0006903e  ld.w -0x5ad4[r16],r16
ram:00069042  cmp r0,r16
ram:00069044  be 0x00069122
ram:00069046  movhi 0x10b,r0,r15
ram:0006904a  ld.bu -0x5adf[r15],r15
ram:0006904e  mov r15,r6
ram:00069050  jarl 0x0006a1b0,lp
ram:00069054  br 0x00069122
ram:00069056  LAB_ram_00069056: ld.bu 0x0[r7],r10
ram:0006905a  cmp 0x3,r10
ram:0006905c  bnc 0x00069066
ram:0006905e  cmp 0x1,r10
ram:00069060  bc 0x00069072
ram:00069062  be 0x00069078
ram:00069064  br 0x00069080
ram:00069066  LAB_ram_00069066: cmp 0x4,r10
ram:00069068  bc 0x000690ca
ram:0006906a  be 0x00069088
ram:0006906c  cmp 0x5,r10
ram:0006906e  be 0x0006910a
ram:00069070  br 0x00069122
ram:00069072  LAB_ram_00069072: jarl 0x0006aef0,lp
ram:00069076  br 0x00069122
ram:00069078  LAB_ram_00069078: mov 0x1,r6
ram:0006907a  jarl 0x0006ada0,lp
ram:0006907e  br 0x00069122
ram:00069080  LAB_ram_00069080: mov 0x0,r6
ram:00069082  jarl 0x0006ada0,lp
ram:00069086  br 0x00069122
ram:00069088  LAB_ram_00069088: movea 0x1f,r0,r6
ram:0006908c  movea 0xa5,r0,r7
ram:00069090  jarl 0x00069e2a,lp
ram:00069094  mov 0x0,r6
ram:00069096  mov 0x1,r7
ram:00069098  jarl 0x00069e8e,lp
ram:0006909c  movhi 0x10b,r0,r14
ram:000690a0  ld.w -0x5ad4[r14],r14
ram:000690a4  cmp r0,r14
ram:000690a6  bne 0x000690b0
ram:000690a8  mov 0x0,r6
ram:000690aa  jarl 0x0006a1b0,lp
ram:000690ae  br 0x00069122
ram:000690b0  LAB_ram_000690b0: movhi 0x10b,r0,r6
ram:000690b4  ld.w -0x5adc[r6],r6
ram:000690b8  mov 0x1,r7
ram:000690ba  jarl 0x0002e1d4,lp
ram:000690be  mov 0xcee7c,r6
ram:000690c4  jarl 0x0002e230,lp
ram:000690c8  br 0x00069122
ram:000690ca  LAB_ram_000690ca: movea 0x1f,r0,r6
ram:000690ce  mov 0x0,r7
ram:000690d0  jarl 0x00069e2a,lp
ram:000690d4  mov 0x0,r6
ram:000690d6  mov 0x1,r7
ram:000690d8  jarl 0x00069e8e,lp
ram:000690dc  movhi 0x10b,r0,r13
ram:000690e0  ld.w -0x5ad4[r13],r13
ram:000690e4  cmp r0,r13
ram:000690e6  bne 0x000690f0
ram:000690e8  mov 0x0,r6
ram:000690ea  jarl 0x0006a1b0,lp
ram:000690ee  br 0x00069122
ram:000690f0  LAB_ram_000690f0: movhi 0x10b,r0,r6
ram:000690f4  ld.w -0x5adc[r6],r6
ram:000690f8  mov 0x1,r7
ram:000690fa  jarl 0x0002e1d4,lp
ram:000690fe  mov 0xcee7c,r6
ram:00069104  jarl 0x0002e230,lp
ram:00069108  br 0x00069122
ram:0006910a  LAB_ram_0006910a: addi 0x1,r7,r12
ram:0006910e  ld.bu 0x0[r12],r11
ram:00069112  mov r11,r6
ram:00069114  jarl 0x0006b258,lp
ram:00069118  mov 0xcedcc,r6
ram:0006911e  jarl 0x0002e752,lp
ram:00069122  LAB_ram_00069122: ld.w 0x20[sp],lp
ram:00069126  addi 0x24,sp,sp
ram:0006912a  jmp [lp]
*/
