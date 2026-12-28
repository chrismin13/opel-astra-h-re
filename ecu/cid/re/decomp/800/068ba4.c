// eeprom_on_message @ ram:00068ba4  (1152 bytes)

/* Task 4: 0x9F/0xA0 transfer done, 0xA1 flush, 0xA2 console and test commands, 0x95 low battery: no
   writes for 95 ms */

void eeprom_on_message(uint param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined1 auStack_28 [32];
  
  if (param_1 < 0xa0) {
    if (param_1 == 0x19) {
      log_begin_module(DAT_ram_010aa3f8,8);
      log_printf("MSG_ALARM_0 received, 95 ms timed out!");
      eeprom_block_writes(0);
      if (DAT_ram_010aa400 != 0) {
        eeprom_write_next(DAT_ram_010aa3f5);
      }
    }
    else if (param_1 == 0x95) {
      log_begin_module(DAT_ram_010aa3f8,8);
      log_printf("MSG_PM_LOW_BATTERY received, set timer MSG_ALARM_0 for 95 ms!");
      eeprom_block_writes(1);
      uVar2 = os_current_task();
      alarm_set(0x19,0x5f,uVar2);
    }
  }
  else if (param_1 < 0xa1) {
    if (DAT_ram_010aa400 == 1) {
      eeprom_deselect();
      DAT_ram_010aa3c8 = 2;
      DAT_ram_010aa3c9 = (undefined1)(((uint)DAT_ram_010aa3f5 << 5) >> 8);
      DAT_ram_010aa3ca = DAT_ram_010aa3f5 << 5;
      memcpy(&DAT_ram_010aa3cb,&eeprom_copy + (uint)DAT_ram_010aa3f5 * 0x20,0x20);
      eeprom_select();
      DAT_ram_010aa400 = 2;
      spi_send(&DAT_ram_010aa3c8,0x23);
    }
    else if (DAT_ram_010aa400 == 2) {
      eeprom_deselect();
      task_sleep(5);
      DAT_ram_010aa3f2 = 1;
      eeprom_spi_read((uint)DAT_ram_010aa3f5 << 5,auStack_28,0x20);
      DAT_ram_010aa3f2 = 0;
      iVar1 = memcmp(auStack_28,&eeprom_copy + (uint)DAT_ram_010aa3f5 * 0x20,0x20);
      if (iVar1 == 0) {
        log_begin_module(DAT_ram_010aa3f8,8);
        log_printf("Saved ok! page=%d (not dirty now)\r\n",DAT_ram_010aa3f5);
        eeprom_page_set_flag(DAT_ram_010aa3f5,0);
        eeprom_page_set_flag(DAT_ram_010aa3f5,7);
        eeprom_write_next(DAT_ram_010aa3f5 + 1);
        DAT_ram_010808a1 = 0;
      }
      else if (DAT_ram_010808a1 < 3) {
        log_begin_module(DAT_ram_010aa3f8,1);
        log_printf("Error saving page=%d. try again..\r\n",DAT_ram_010aa3f5);
        eeprom_page_set_flag(DAT_ram_010aa3f5,1);
        DAT_ram_010808a1 = DAT_ram_010808a1 + 1;
        eeprom_write_next(DAT_ram_010aa3f5);
      }
      else {
        log_begin_module(DAT_ram_010aa3f8,1);
        log_printf("Error saving page=%d. Give up! (defect page)\r\n",DAT_ram_010aa3f5);
        eeprom_page_set_flag(DAT_ram_010aa3f5,5);
        eeprom_write_next(DAT_ram_010aa3f5 + 1);
        DAT_ram_010808a1 = 0;
      }
      eeprom_report_checksum();
    }
  }
  else if (param_1 == 0xa1) {
    if (DAT_ram_010aa400 == 0) {
      cputime_now(&DAT_ram_010aa404);
      if (DAT_ram_010aa3f4 != '\0') {
        dtc_shadow_read(0,0x80,&DAT_ram_010aa348);
        eeprom_write(0x1a0,&DAT_ram_010aa348,0x80);
      }
      bVar3 = 1;
      do {
        eeprom_page_set_flag(bVar3,6);
        bVar3 = bVar3 + 1;
      } while (bVar3 < 0x20);
      log_begin_module(DAT_ram_010aa3f8,8);
      log_printf("MSG_EEPROM_FLUSH is performed..! \r\n");
      eeprom_write_next(1);
    }
  }
  else if (param_1 == 0xa2) {
    bVar3 = *param_2;
    if (bVar3 < 3) {
      if (bVar3 == 0) {
        eeprom_print_state();
      }
      else if (bVar3 == 1) {
        eeprom_dump(1);
      }
      else {
        eeprom_dump(0);
      }
    }
    else if (bVar3 < 4) {
      eeprom_copy_set(0x1f,0);
      eeprom_page_set_flag(0,1);
      if (DAT_ram_010aa400 == 0) {
        eeprom_write_next(0);
      }
      else {
        log_begin_module(DAT_ram_010aa3f8,1);
        log_printf("Write DelphiArea byte failed! Try again..\r\n");
      }
    }
    else if (bVar3 == 4) {
      eeprom_copy_set(0x1f,0xa5);
      eeprom_page_set_flag(0,1);
      if (DAT_ram_010aa400 == 0) {
        eeprom_write_next(0);
      }
      else {
        log_begin_module(DAT_ram_010aa3f8,1);
        log_printf("Write DelphiArea byte failed! Try again..\r\n");
      }
    }
    else if (bVar3 == 5) {
      eeprom_fill_chip(param_2[1]);
      shell_print(&DAT_ram_000cde90);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00068ba4  addi -0x28,sp,sp
ram:00068ba8  st.w lp,0x24[sp]
ram:00068bac  st.w r29,0x20[sp]
ram:00068bb0  mov r6,r10
ram:00068bb2  movea 0xa0,r0,r18
ram:00068bb6  cmp r18,r10
ram:00068bb8  bnc 0x00068bd6
ram:00068bba  movea 0x19,r0,r18
ram:00068bbe  cmp r18,r10
ram:00068bc0  bne 0x00068bc6
ram:00068bc2  jr 0x00068f10
ram:00068bc6  LAB_ram_00068bc6: movea 0x95,r0,r18
ram:00068bca  cmp r18,r10
ram:00068bcc  bne 0x00068bd2
ram:00068bce  jr 0x00068edc
ram:00068bd2  LAB_ram_00068bd2: jr 0x00069016
ram:00068bd6  LAB_ram_00068bd6: movea 0xa1,r0,r18
ram:00068bda  cmp r18,r10
ram:00068bdc  bc 0x00068bf4
ram:00068bde  bne 0x00068be4
ram:00068be0  jr 0x00068e58
ram:00068be4  LAB_ram_00068be4: movea 0xa2,r0,r18
ram:00068be8  cmp r18,r10
ram:00068bea  bne 0x00068bf0
ram:00068bec  jr 0x00068f4a
ram:00068bf0  LAB_ram_00068bf0: jr 0x00069016
ram:00068bf4  LAB_ram_00068bf4: movhi 0x10b,r0,r10
ram:00068bf8  ld.w -0x5c00[r10],r10
ram:00068bfc  cmp 0x1,r10
ram:00068bfe  be 0x00068c08
ram:00068c00  cmp 0x2,r10
ram:00068c02  be 0x00068cac
ram:00068c04  jr 0x00069016
ram:00068c08  LAB_ram_00068c08: jarl 0x000a3268,lp
ram:00068c0c  mov 0x2,r17
ram:00068c0e  movhi 0x10b,r0,r1
ram:00068c12  st.b r17,-0x5c38[r1]
ram:00068c16  mov 0x10aa3c8,r15
ram:00068c1c  addi 0x1,r15,r16
ram:00068c20  movhi 0x10b,r0,r12
ram:00068c24  ld.bu -0x5c0b[r12],r12
ram:00068c28  mov r12,r13
ram:00068c2a  shl 0x5,r13
ram:00068c2c  mov r13,r14
ram:00068c2e  mov r14,r11
ram:00068c30  sar 0x8,r11
ram:00068c32  mov r11,r10
ram:00068c34  zxb r10
ram:00068c36  st.b r10,0x0[r16]
ram:00068c3a  mov 0x10aa3c8,r16
ram:00068c40  addi 0x2,r16,r17
ram:00068c44  movhi 0x10b,r0,r13
ram:00068c48  ld.bu -0x5c0b[r13],r13
ram:00068c4c  mov r13,r14
ram:00068c4e  shl 0x5,r14
ram:00068c50  mov r14,r15
ram:00068c52  andi 0xff,r15,r12
ram:00068c56  mov r12,r11
ram:00068c58  zxb r11
ram:00068c5a  st.b r11,0x0[r17]
ram:00068c5e  mov 0x10aa3c8,r17
ram:00068c64  addi 0x3,r17,r10
ram:00068c68  mov r10,r6
ram:00068c6a  movhi 0x10b,r0,r14
ram:00068c6e  ld.bu -0x5c0b[r14],r14
ram:00068c72  mov r14,r15
ram:00068c74  shl 0x5,r15
ram:00068c76  mov r15,r16
ram:00068c78  mov 0x3ffa174,r12
ram:00068c7e  mov r16,r13
ram:00068c80  add r12,r13
ram:00068c82  mov r13,r7
ram:00068c84  movea 0x20,r0,r8
ram:00068c88  jarl 0x000a9e48,lp
ram:00068c8c  jarl 0x000a325a,lp
ram:00068c90  mov 0x2,r11
ram:00068c92  movhi 0x10b,r0,r1
ram:00068c96  st.w r11,-0x5c00[r1]
ram:00068c9a  mov 0x10aa3c8,r6
ram:00068ca0  movea 0x23,r0,r7
ram:00068ca4  jarl 0x000a68e0,lp
ram:00068ca8  jr 0x00069016
ram:00068cac  LAB_ram_00068cac: jarl 0x000a3268,lp
ram:00068cb0  mov 0x5,r6
ram:00068cb2  jarl 0x0003a7d8,lp
ram:00068cb6  mov 0x1,r10
ram:00068cb8  movhi 0x10b,r0,r1
ram:00068cbc  st.b r10,-0x5c0e[r1]
ram:00068cc0  movhi 0x10b,r0,r15
ram:00068cc4  ld.bu -0x5c0b[r15],r15
ram:00068cc8  mov r15,r16
ram:00068cca  shl 0x5,r16
ram:00068ccc  mov r16,r17
ram:00068cce  mov r17,r14
ram:00068cd0  zxh r14
ram:00068cd2  mov r14,r13
ram:00068cd4  mov r13,r6
ram:00068cd6  movea 0x0,sp,r7
ram:00068cda  movea 0x20,r0,r8
ram:00068cde  jarl 0x0006a662,lp
ram:00068ce2  movhi 0x10b,r0,r1
ram:00068ce6  st.b r0,-0x5c0e[r1]
ram:00068cea  movea 0x0,sp,r6
ram:00068cee  movhi 0x10b,r0,r10
ram:00068cf2  ld.bu -0x5c0b[r10],r10
ram:00068cf6  mov r10,r11
ram:00068cf8  shl 0x5,r11
ram:00068cfa  mov r11,r12
ram:00068cfc  mov 0x3ffa174,r16
ram:00068d02  mov r12,r17
ram:00068d04  add r16,r17
ram:00068d06  mov r17,r7
ram:00068d08  movea 0x20,r0,r8
ram:00068d0c  jarl 0x000b8108,lp
ram:00068d10  cmp r0,r10
ram:00068d12  be 0x00068de8
ram:00068d14  movhi 0x108,r0,r15
ram:00068d18  ld.bu 0x8a1[r15],r15
ram:00068d1c  cmp 0x3,r15
ram:00068d1e  bnc 0x00068d90
ram:00068d20  movhi 0x10b,r0,r6
ram:00068d24  ld.w -0x5c08[r6],r6
ram:00068d28  mov 0x1,r7
ram:00068d2a  jarl 0x0002e1c2,lp
ram:00068d2e  movhi 0x10b,r0,r14
ram:00068d32  ld.bu -0x5c0b[r14],r14
ram:00068d36  mov r14,r7
ram:00068d38  mov 0xcde98,r6
ram:00068d3e  jarl 0x0002e21e,lp
ram:00068d42  movhi 0x10b,r0,r13
ram:00068d46  ld.bu -0x5c0b[r13],r13
ram:00068d4a  mov r13,r12
ram:00068d4c  mov r12,r6
ram:00068d4e  mov 0x1,r7
ram:00068d50  jarl 0x00069d26,lp
ram:00068d54  movhi 0x108,r0,r19
ram:00068d58  ld.bu 0x8a1[r19],r19
ram:00068d5c  add 0x1,r19
ram:00068d5e  movhi 0x108,r0,r1
ram:00068d62  st.b r19,0x8a1[r1]
ram:00068d66  movhi 0x108,r0,r19
ram:00068d6a  ld.bu 0x8a1[r19],r19
ram:00068d6e  zxb r19
ram:00068d70  movhi 0x108,r0,r1
ram:00068d74  st.b r19,0x8a1[r1]
ram:00068d78  movhi 0x108,r0,r10
ram:00068d7c  ld.bu 0x8a1[r10],r10
ram:00068d80  movhi 0x10b,r0,r11
ram:00068d84  ld.bu -0x5c0b[r11],r11
ram:00068d88  mov r11,r6
ram:00068d8a  jarl 0x0006a048,lp
ram:00068d8e  br 0x00068e50
ram:00068d90  LAB_ram_00068d90: movhi 0x10b,r0,r6
ram:00068d94  ld.w -0x5c08[r6],r6
ram:00068d98  mov 0x1,r7
ram:00068d9a  jarl 0x0002e1c2,lp
ram:00068d9e  movhi 0x10b,r0,r10
ram:00068da2  ld.bu -0x5c0b[r10],r10
ram:00068da6  mov r10,r7
ram:00068da8  mov 0xcdf70,r6
ram:00068dae  jarl 0x0002e21e,lp
ram:00068db2  movhi 0x10b,r0,r17
ram:00068db6  ld.bu -0x5c0b[r17],r17
ram:00068dba  mov r17,r16
ram:00068dbc  mov r16,r6
ram:00068dbe  mov 0x5,r7
ram:00068dc0  jarl 0x00069d26,lp
ram:00068dc4  movhi 0x10b,r0,r15
ram:00068dc8  ld.bu -0x5c0b[r15],r15
ram:00068dcc  addi 0x1,r15,r14
ram:00068dd0  mov r14,r13
ram:00068dd2  zxb r13
ram:00068dd4  mov r13,r12
ram:00068dd6  mov r12,r6
ram:00068dd8  jarl 0x0006a048,lp
ram:00068ddc  mov 0x0,r19
ram:00068dde  movhi 0x108,r0,r1
ram:00068de2  st.b r19,0x8a1[r1]
ram:00068de6  br 0x00068e50
ram:00068de8  LAB_ram_00068de8: movhi 0x10b,r0,r6
ram:00068dec  ld.w -0x5c08[r6],r6
ram:00068df0  mov 0x8,r7
ram:00068df2  jarl 0x0002e1c2,lp
ram:00068df6  movhi 0x10b,r0,r11
ram:00068dfa  ld.bu -0x5c0b[r11],r11
ram:00068dfe  mov r11,r7
ram:00068e00  mov 0xcdebc,r6
ram:00068e06  jarl 0x0002e21e,lp
ram:00068e0a  movhi 0x10b,r0,r10
ram:00068e0e  ld.bu -0x5c0b[r10],r10
ram:00068e12  mov r10,r17
ram:00068e14  mov r17,r6
ram:00068e16  mov 0x0,r7
ram:00068e18  jarl 0x00069d26,lp
ram:00068e1c  movhi 0x10b,r0,r16
ram:00068e20  ld.bu -0x5c0b[r16],r16
ram:00068e24  mov r16,r15
ram:00068e26  mov r15,r6
ram:00068e28  mov 0x7,r7
ram:00068e2a  jarl 0x00069d26,lp
ram:00068e2e  movhi 0x10b,r0,r14
ram:00068e32  ld.bu -0x5c0b[r14],r14
ram:00068e36  addi 0x1,r14,r13
ram:00068e3a  mov r13,r12
ram:00068e3c  zxb r12
ram:00068e3e  mov r12,r11
ram:00068e40  mov r11,r6
ram:00068e42  jarl 0x0006a048,lp
ram:00068e46  mov 0x0,r19
ram:00068e48  movhi 0x108,r0,r1
ram:00068e4c  st.b r19,0x8a1[r1]
ram:00068e50  LAB_ram_00068e50: jarl 0x00069b98,lp
ram:00068e54  jr 0x00069016
ram:00068e58  LAB_ram_00068e58: movhi 0x10b,r0,r10
ram:00068e5c  ld.w -0x5c00[r10],r10
ram:00068e60  cmp r0,r10
ram:00068e62  be 0x00068e68
ram:00068e64  jr 0x00069016
ram:00068e68  LAB_ram_00068e68: mov 0x10aa404,r6
ram:00068e6e  jarl 0x000385be,lp
ram:00068e72  movhi 0x10b,r0,r17
ram:00068e76  ld.bu -0x5c0c[r17],r17
ram:00068e7a  cmp r0,r17
ram:00068e7c  be 0x00068ea0
ram:00068e7e  mov 0x0,r6
ram:00068e80  movea 0x80,r0,r7
ram:00068e84  mov 0x10aa348,r8
ram:00068e8a  jarl 0x0001b188,lp
ram:00068e8e  movea 0x1a0,r0,r6
ram:00068e92  mov 0x10aa348,r7
ram:00068e98  movea 0x80,r0,r8
ram:00068e9c  jarl 0x0006904e,lp
ram:00068ea0  LAB_ram_00068ea0: mov 0x1,r29
ram:00068ea2  LAB_ram_00068ea2: mov r29,r16
ram:00068ea4  mov r16,r15
ram:00068ea6  mov r15,r6
ram:00068ea8  mov 0x6,r7
ram:00068eaa  jarl 0x00069d26,lp
ram:00068eae  add 0x1,r29
ram:00068eb0  zxb r29
ram:00068eb2  mov r29,r14
ram:00068eb4  addi -0x20,r14,r0
ram:00068eb8  bnc 0x00068ea2
ram:00068eba  movhi 0x10b,r0,r6
ram:00068ebe  ld.w -0x5c08[r6],r6
ram:00068ec2  mov 0x8,r7
ram:00068ec4  jarl 0x0002e1c2,lp
ram:00068ec8  mov 0xcdee0,r6
ram:00068ece  jarl 0x0002e21e,lp
ram:00068ed2  mov 0x1,r6
ram:00068ed4  jarl 0x0006a048,lp
ram:00068ed8  jr 0x00069016
ram:00068edc  LAB_ram_00068edc: movhi 0x10b,r0,r6
ram:00068ee0  ld.w -0x5c08[r6],r6
ram:00068ee4  mov 0x8,r7
ram:00068ee6  jarl 0x0002e1c2,lp
ram:00068eea  mov 0xcdf30,r6
ram:00068ef0  jarl 0x0002e21e,lp
ram:00068ef4  mov 0x1,r6
ram:00068ef6  jarl 0x0006abfc,lp
ram:00068efa  jarl 0x00008a92,lp
ram:00068efe  mov r10,r8
ram:00068f00  movea 0x19,r0,r6
ram:00068f04  movea 0x5f,r0,r7
ram:00068f08  jarl 0x0003a01e,lp
ram:00068f0c  jr 0x00069016
ram:00068f10  LAB_ram_00068f10: movhi 0x10b,r0,r6
ram:00068f14  ld.w -0x5c08[r6],r6
ram:00068f18  mov 0x8,r7
ram:00068f1a  jarl 0x0002e1c2,lp
ram:00068f1e  mov 0xcdfa0,r6
ram:00068f24  jarl 0x0002e21e,lp
ram:00068f28  mov 0x0,r6
ram:00068f2a  jarl 0x0006abfc,lp
ram:00068f2e  movhi 0x10b,r0,r13
ram:00068f32  ld.w -0x5c00[r13],r13
ram:00068f36  cmp r0,r13
ram:00068f38  be 0x00069016
ram:00068f3a  movhi 0x10b,r0,r12
ram:00068f3e  ld.bu -0x5c0b[r12],r12
ram:00068f42  mov r12,r6
ram:00068f44  jarl 0x0006a048,lp
ram:00068f48  br 0x00069016
ram:00068f4a  LAB_ram_00068f4a: ld.bu 0x0[r7],r10
ram:00068f4e  cmp 0x3,r10
ram:00068f50  bnc 0x00068f5a
ram:00068f52  cmp 0x1,r10
ram:00068f54  bc 0x00068f66
ram:00068f56  be 0x00068f6c
ram:00068f58  br 0x00068f74
ram:00068f5a  LAB_ram_00068f5a: cmp 0x4,r10
ram:00068f5c  bc 0x00068fbe
ram:00068f5e  be 0x00068f7c
ram:00068f60  cmp 0x5,r10
ram:00068f62  be 0x00068ffe
ram:00068f64  br 0x00069016
ram:00068f66  LAB_ram_00068f66: jarl 0x0006ad62,lp
ram:00068f6a  br 0x00069016
ram:00068f6c  LAB_ram_00068f6c: mov 0x1,r6
ram:00068f6e  jarl 0x0006ac12,lp
ram:00068f72  br 0x00069016
ram:00068f74  LAB_ram_00068f74: mov 0x0,r6
ram:00068f76  jarl 0x0006ac12,lp
ram:00068f7a  br 0x00069016
ram:00068f7c  LAB_ram_00068f7c: movea 0x1f,r0,r6
ram:00068f80  movea 0xa5,r0,r7
ram:00068f84  jarl 0x00069cc2,lp
ram:00068f88  mov 0x0,r6
ram:00068f8a  mov 0x1,r7
ram:00068f8c  jarl 0x00069d26,lp
ram:00068f90  movhi 0x10b,r0,r11
ram:00068f94  ld.w -0x5c00[r11],r11
ram:00068f98  cmp r0,r11
ram:00068f9a  bne 0x00068fa4
ram:00068f9c  mov 0x0,r6
ram:00068f9e  jarl 0x0006a048,lp
ram:00068fa2  br 0x00069016
ram:00068fa4  LAB_ram_00068fa4: movhi 0x10b,r0,r6
ram:00068fa8  ld.w -0x5c08[r6],r6
ram:00068fac  mov 0x1,r7
ram:00068fae  jarl 0x0002e1c2,lp
ram:00068fb2  mov 0xcdf04,r6
ram:00068fb8  jarl 0x0002e21e,lp
ram:00068fbc  br 0x00069016
ram:00068fbe  LAB_ram_00068fbe: movea 0x1f,r0,r6
ram:00068fc2  mov 0x0,r7
ram:00068fc4  jarl 0x00069cc2,lp
ram:00068fc8  mov 0x0,r6
ram:00068fca  mov 0x1,r7
ram:00068fcc  jarl 0x00069d26,lp
ram:00068fd0  movhi 0x10b,r0,r10
ram:00068fd4  ld.w -0x5c00[r10],r10
ram:00068fd8  cmp r0,r10
ram:00068fda  bne 0x00068fe4
ram:00068fdc  mov 0x0,r6
ram:00068fde  jarl 0x0006a048,lp
ram:00068fe2  br 0x00069016
ram:00068fe4  LAB_ram_00068fe4: movhi 0x10b,r0,r6
ram:00068fe8  ld.w -0x5c08[r6],r6
ram:00068fec  mov 0x1,r7
ram:00068fee  jarl 0x0002e1c2,lp
ram:00068ff2  mov 0xcdf04,r6
ram:00068ff8  jarl 0x0002e21e,lp
ram:00068ffc  br 0x00069016
ram:00068ffe  LAB_ram_00068ffe: addi 0x1,r7,r17
ram:00069002  ld.bu 0x0[r17],r16
ram:00069006  mov r16,r6
ram:00069008  jarl 0x0006b0b4,lp
ram:0006900c  mov 0xcde90,r6
ram:00069012  jarl 0x0002e740,lp
ram:00069016  LAB_ram_00069016: ld.w 0x24[sp],lp
ram:0006901a  ld.w 0x20[sp],r29
ram:0006901e  addi 0x28,sp,sp
ram:00069022  jmp [lp]
*/
