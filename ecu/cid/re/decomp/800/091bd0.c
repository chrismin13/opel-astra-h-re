// FuMain_on_data_exchange @ ram:00091bd0  (894 bytes)

/* 0x00 language change, 0x10/0x12 language set, 0x80 display request */

undefined4 FuMain_on_data_exchange(int param_1,int param_2,uint param_3,char *param_4)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort uStack_26;
  undefined1 local_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  char cStack_20;
  undefined1 uStack_1f;
  undefined1 auStack_1c [4];
  
  uVar5 = 0;
  if (param_3 < 0x12) {
    if (param_3 == 0) {
      bVar1 = true;
      local_24 = 0x46;
      uStack_23 = 0xc;
      uStack_22 = (undefined1)param_2;
      uStack_21 = 1;
      uStack_1f = 0;
      if ((*param_4 != '\0') || (0xe < (byte)param_4[1])) {
        uVar5 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
        log_begin_module(uVar5,2);
        log_printf("FU Main CHANGE_SETTINGS_RESP Not granted");
        uStack_1f = 2;
        bVar1 = false;
      }
      cStack_20 = *param_4;
      iVar3 = furucomm_user_of_node(param_2,auStack_1c);
      if (iVar3 == 0) {
        uVar5 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
        log_begin_module(uVar5,2);
        log_printf("FU Main CHANGE_SETTINGS_RESP No NodeId");
        bVar1 = false;
      }
      cs_call_subscribers(0x78,&local_24,0xc);
      uVar5 = 1;
      if ((bVar1) && (((uint)language_set_now & 1 << ((byte)param_4[1] & 0x1f)) != 0)) {
        uVar4 = SettingsDB_Instance();
        SettingsDB_ChangeLanguage(uVar4,param_4[1]);
      }
    }
    else if (param_3 == 0x10) {
      iVar3 = cfg_e0_bit0();
      if (iVar3 == 0) {
        iVar3 = FuMain_get();
        uVar5 = log_get_module(*(undefined4 *)(iVar3 + 0x5c));
        log_begin_module(uVar5,8);
        log_printf("FuMain REQ_LANG_SET_COMPARE");
        CFuMain_HandleInternalReset(param_1);
      }
      uVar5 = 1;
    }
  }
  else if (param_3 == 0x12) {
    uVar2 = CONCAT11(*param_4,param_4[1]);
    uStack_26 = language_set_now;
    uVar5 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
    log_begin_module(uVar5,8);
    log_printf("FuMain SEND_LANG_SET %x",uVar2);
    if (uVar2 != uStack_26) {
      uStack_26 = uStack_26 & uVar2;
      language_set_now = uStack_26 & 0x37ff;
      iVar3 = eeprom_write(0x336,&uStack_26,2);
      if (iVar3 == 0) {
        uVar5 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
        log_begin_module(uVar5,8);
        log_printf("CFuMain::OnDataExchange - Failed to write EEPROM_LANGUAGE_SET\n");
      }
      if (((uint)uStack_26 & 1 << (language_now & 0x1f)) == 0) {
        uVar5 = SettingsDB_Instance();
        SettingsDB_ChangeLanguage(uVar5,1);
      }
    }
    uVar5 = 1;
  }
  else if (param_3 == 0x80) {
    *(undefined2 *)(param_1 + 0x2320) = 1;
    *(uint *)(param_1 + 0x2324) = (uint)CONCAT11(*param_4,param_4[1]);
    if (*(int *)(param_1 + 0x2324) == 2) {
      if (param_2 == 0xd) {
        uVar6 = (uint)*(byte *)(param_1 + 0x22f8);
      }
      else {
        uVar6 = FuMain_fu_to_tab(param_1 + 0x74,param_2);
      }
      uVar5 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar5,8);
      log_printf("CFuMain::OnDataExchange:REQ_MAIN_PAGE_OF_REQ_FU: srcFuId = %d, menuPosition = %d",
                 param_2,uVar6);
      if (uVar6 == 0) {
        iVar3 = cfg_e0_bit0();
        if (iVar3 != 0) {
          *(undefined2 *)(param_1 + 0x2320) = 0;
        }
      }
      else {
        FuMain_select_tab(param_1 + 0x74,uVar6);
        *(undefined2 *)(param_1 + 0x2320) = 0;
      }
      iVar3 = CFuBase_RequestDataExchange(param_1,param_2,0x81,3);
      if (iVar3 == 0) {
        uVar5 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
        log_begin_module(uVar5,1);
        log_printf("Could not RequestDataExchange\n");
      }
      uVar5 = 1;
    }
    else if (*(int *)(param_1 + 0x2324) == 3) {
      uVar5 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar5,8);
      log_printf("CFuMain::OnDataExchange:REQ_MAIN_PAGE: srcFuId = %d",param_2);
      *(undefined2 *)(param_1 + 0x2320) = 0;
      iVar3 = CFuBase_RequestDataExchange(param_1,param_2,0x81,3);
      if (iVar3 == 0) {
        uVar5 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
        log_begin_module(uVar5,1);
        log_printf("Could not RequestDataExchange\n");
      }
      uVar5 = 1;
    }
  }
  else if (param_3 == 0x81) {
    uVar5 = 1;
  }
  return uVar5;
}


/* ---- disassembly ----
ram:00091bd0  addi -0x28,sp,sp
ram:00091bd4  st.w lp,0x24[sp]
ram:00091bd8  st.w r25,0x20[sp]
ram:00091bdc  st.w r26,0x1c[sp]
ram:00091be0  st.w r27,0x18[sp]
ram:00091be4  st.w r28,0x14[sp]
ram:00091be8  st.w r29,0x10[sp]
ram:00091bec  mov r6,r29
ram:00091bee  mov r7,r27
ram:00091bf0  mov r9,r28
ram:00091bf2  mov 0x0,r26
ram:00091bf4  mov r8,r10
ram:00091bf6  movea 0x12,r0,r18
ram:00091bfa  cmp r18,r10
ram:00091bfc  bnc 0x00091c16
ram:00091bfe  cmp r0,r10
ram:00091c00  bne 0x00091c06
ram:00091c02  jr 0x00091e50
ram:00091c06  LAB_ram_00091c06: movea 0x10,r0,r18
ram:00091c0a  cmp r18,r10
ram:00091c0c  bne 0x00091c12
ram:00091c0e  jr 0x00091d50
ram:00091c12  LAB_ram_00091c12: jr 0x00091f28
ram:00091c16  LAB_ram_00091c16: movea 0x12,r0,r18
ram:00091c1a  cmp r18,r10
ram:00091c1c  bne 0x00091c22
ram:00091c1e  jr 0x00091d84
ram:00091c22  LAB_ram_00091c22: movea 0x80,r0,r18
ram:00091c26  cmp r18,r10
ram:00091c28  be 0x00091c3c
ram:00091c2a  movea 0x81,r0,r18
ram:00091c2e  cmp r18,r10
ram:00091c30  be 0x00091c36
ram:00091c32  jr 0x00091f28
ram:00091c36  LAB_ram_00091c36: mov 0x1,r26
ram:00091c38  jr 0x00091f28
ram:00091c3c  LAB_ram_00091c3c: mov 0x1,r17
ram:00091c3e  st.h r17,0x2320[r29]
ram:00091c42  ld.bu 0x0[r28],r16
ram:00091c46  mov r16,r15
ram:00091c48  shl 0x8,r15
ram:00091c4a  addi 0x1,r28,r14
ram:00091c4e  ld.bu 0x0[r14],r13
ram:00091c52  mov r13,r12
ram:00091c54  or r15,r12
ram:00091c56  st.w r12,0x2324[r29]
ram:00091c5a  ld.w 0x2324[r29],r11
ram:00091c5e  cmp 0x2,r11
ram:00091c60  bne 0x00091cf0
ram:00091c62  cmp 0xd,r27
ram:00091c64  bne 0x00091c6c
ram:00091c66  ld.bu 0x22f8[r29],r28
ram:00091c6a  br 0x00091c78
ram:00091c6c  LAB_ram_00091c6c: movea 0x74,r29,r6
ram:00091c70  mov r27,r7
ram:00091c72  jarl 0x00093270,lp
ram:00091c76  mov r10,r28
ram:00091c78  LAB_ram_00091c78: ld.w 0x5c[r29],r6
ram:00091c7c  jarl 0x0002e12e,lp
ram:00091c80  mov r10,r6
ram:00091c82  mov 0x8,r7
ram:00091c84  jarl 0x0002e1c2,lp
ram:00091c88  mov r27,r7
ram:00091c8a  mov r28,r10
ram:00091c8c  mov r10,r8
ram:00091c8e  mov 0xd4e68,r6
ram:00091c94  jarl 0x0002e21e,lp
ram:00091c98  mov r28,r17
ram:00091c9a  cmp r0,r17
ram:00091c9c  be 0x00091cb0
ram:00091c9e  movea 0x74,r29,r6
ram:00091ca2  mov r28,r16
ram:00091ca4  mov r16,r7
ram:00091ca6  jarl 0x00092da8,lp
ram:00091caa  st.h r0,0x2320[r29]
ram:00091cae  br 0x00091cbc
ram:00091cb0  LAB_ram_00091cb0: jarl 0x00039298,lp
ram:00091cb4  cmp r0,r10
ram:00091cb6  be 0x00091cbc
ram:00091cb8  st.h r0,0x2320[r29]
ram:00091cbc  LAB_ram_00091cbc: mov r29,r6
ram:00091cbe  mov r27,r7
ram:00091cc0  movea 0x81,r0,r8
ram:00091cc4  mov 0x3,r9
ram:00091cc6  jarl 0x0008e30a,lp
ram:00091cca  mov r10,r11
ram:00091ccc  cmp r0,r11
ram:00091cce  bne 0x00091cea
ram:00091cd0  ld.w 0x5c[r29],r6
ram:00091cd4  jarl 0x0002e12e,lp
ram:00091cd8  mov r10,r6
ram:00091cda  mov 0x1,r7
ram:00091cdc  jarl 0x0002e1c2,lp
ram:00091ce0  mov 0xd4db4,r6
ram:00091ce6  jarl 0x0002e21e,lp
ram:00091cea  LAB_ram_00091cea: mov 0x1,r26
ram:00091cec  jr 0x00091f28
ram:00091cf0  LAB_ram_00091cf0: ld.w 0x2324[r29],r15
ram:00091cf4  cmp 0x3,r15
ram:00091cf6  be 0x00091cfc
ram:00091cf8  jr 0x00091f28
ram:00091cfc  LAB_ram_00091cfc: ld.w 0x5c[r29],r6
ram:00091d00  jarl 0x0002e12e,lp
ram:00091d04  mov r10,r6
ram:00091d06  mov 0x8,r7
ram:00091d08  jarl 0x0002e1c2,lp
ram:00091d0c  mov r27,r7
ram:00091d0e  mov 0xd4d64,r6
ram:00091d14  jarl 0x0002e21e,lp
ram:00091d18  st.h r0,0x2320[r29]
ram:00091d1c  mov r29,r6
ram:00091d1e  mov r27,r7
ram:00091d20  movea 0x81,r0,r8
ram:00091d24  mov 0x3,r9
ram:00091d26  jarl 0x0008e30a,lp
ram:00091d2a  mov r10,r11
ram:00091d2c  cmp r0,r11
ram:00091d2e  bne 0x00091d4a
ram:00091d30  ld.w 0x5c[r29],r6
ram:00091d34  jarl 0x0002e12e,lp
ram:00091d38  mov r10,r6
ram:00091d3a  mov 0x1,r7
ram:00091d3c  jarl 0x0002e1c2,lp
ram:00091d40  mov 0xd4db4,r6
ram:00091d46  jarl 0x0002e21e,lp
ram:00091d4a  LAB_ram_00091d4a: mov 0x1,r26
ram:00091d4c  jr 0x00091f28
ram:00091d50  LAB_ram_00091d50: jarl 0x00039298,lp
ram:00091d54  mov r10,r11
ram:00091d56  cmp r0,r11
ram:00091d58  bne 0x00091d7e
ram:00091d5a  jarl 0x00090e7c,lp
ram:00091d5e  ld.w 0x5c[r10],r6
ram:00091d62  jarl 0x0002e12e,lp
ram:00091d66  mov r10,r6
ram:00091d68  mov 0x8,r7
ram:00091d6a  jarl 0x0002e1c2,lp
ram:00091d6e  mov 0xd4d98,r6
ram:00091d74  jarl 0x0002e21e,lp
ram:00091d78  mov r29,r6
ram:00091d7a  jarl 0x000910e8,lp
ram:00091d7e  LAB_ram_00091d7e: mov 0x1,r26
ram:00091d80  jr 0x00091f28
ram:00091d84  LAB_ram_00091d84: ld.bu 0x0[r28],r14
ram:00091d88  mov r14,r13
ram:00091d8a  shl 0x8,r13
ram:00091d8c  addi 0x1,r28,r12
ram:00091d90  ld.bu 0x0[r12],r11
ram:00091d94  mov r11,r10
ram:00091d96  or r13,r10
ram:00091d98  mov r10,r17
ram:00091d9a  zxh r17
ram:00091d9c  mov r17,r28
ram:00091d9e  movhi 0x10c,r0,r16
ram:00091da2  ld.hu 0x1ea4[r16],r16
ram:00091da6  st.h r16,0x2[sp]
ram:00091daa  ld.w 0x5c[r29],r6
ram:00091dae  jarl 0x0002e12e,lp
ram:00091db2  mov r10,r6
ram:00091db4  mov 0x8,r7
ram:00091db6  jarl 0x0002e1c2,lp
ram:00091dba  mov r28,r15
ram:00091dbc  mov r15,r7
ram:00091dbe  mov 0xd4d4c,r6
ram:00091dc4  jarl 0x0002e21e,lp
ram:00091dc8  mov r28,r14
ram:00091dca  ld.hu 0x2[sp],r13
ram:00091dce  cmp r13,r14
ram:00091dd0  be 0x00091e4c
ram:00091dd2  mov r28,r12
ram:00091dd4  mov r12,r11
ram:00091dd6  ld.hu 0x2[sp],r10
ram:00091dda  and r11,r10
ram:00091ddc  st.h r10,0x2[sp]
ram:00091de0  ld.hu 0x2[sp],r10
ram:00091de4  mov r10,r17
ram:00091de6  andi 0x37ff,r17,r16
ram:00091dea  mov r16,r15
ram:00091dec  zxh r15
ram:00091dee  movhi 0x10c,r0,r1
ram:00091df2  st.h r15,0x1ea4[r1]
ram:00091df6  movea 0x2,sp,r7
ram:00091dfa  movea 0x336,r0,r6
ram:00091dfe  mov 0x2,r8
ram:00091e00  jarl 0x0006904e,lp
ram:00091e04  mov r10,r11
ram:00091e06  cmp r0,r11
ram:00091e08  bne 0x00091e24
ram:00091e0a  ld.w 0x5c[r29],r6
ram:00091e0e  jarl 0x0002e12e,lp
ram:00091e12  mov r10,r6
ram:00091e14  mov 0x8,r7
ram:00091e16  jarl 0x0002e1c2,lp
ram:00091e1a  mov 0xd4dd4,r6
ram:00091e20  jarl 0x0002e21e,lp
ram:00091e24  LAB_ram_00091e24: mov 0x1,r13
ram:00091e26  movhi 0x10c,r0,r12
ram:00091e2a  ld.w 0x1ea0[r12],r12
ram:00091e2e  mov r13,r14
ram:00091e30  shl r12,r14
ram:00091e34  ld.hu 0x2[sp],r11
ram:00091e38  mov r11,r10
ram:00091e3a  and r14,r10
ram:00091e3c  cmp r0,r10
ram:00091e3e  bne 0x00091e4c
ram:00091e40  jarl 0x0009cb10,lp
ram:00091e44  mov r10,r6
ram:00091e46  mov 0x1,r7
ram:00091e48  jarl 0x0009cc22,lp
ram:00091e4c  LAB_ram_00091e4c: mov 0x1,r26
ram:00091e4e  br 0x00091f28
ram:00091e50  LAB_ram_00091e50: mov 0x1,r25
ram:00091e52  movea 0x4,sp,r26
ram:00091e56  movea 0x46,r0,r17
ram:00091e5a  st.b r17,0x0[r26]
ram:00091e5e  mov 0xc,r16
ram:00091e60  st.b r16,0x1[r26]
ram:00091e64  mov r27,r15
ram:00091e66  zxb r15
ram:00091e68  st.b r15,0x2[r26]
ram:00091e6c  mov 0x1,r14
ram:00091e6e  st.b r14,0x3[r26]
ram:00091e72  st.b r0,0x5[r26]
ram:00091e76  ld.bu 0x0[r28],r13
ram:00091e7a  cmp r0,r13
ram:00091e7c  bne 0x00091e8a
ram:00091e7e  addi 0x1,r28,r12
ram:00091e82  ld.bu 0x0[r12],r11
ram:00091e86  cmp 0xe,r11
ram:00091e88  bnh 0x00091eac
ram:00091e8a  LAB_ram_00091e8a: ld.w 0x5c[r29],r6
ram:00091e8e  jarl 0x0002e12e,lp
ram:00091e92  mov r10,r6
ram:00091e94  mov 0x2,r7
ram:00091e96  jarl 0x0002e1c2,lp
ram:00091e9a  mov 0xd4e14,r6
ram:00091ea0  jarl 0x0002e21e,lp
ram:00091ea4  mov 0x2,r10
ram:00091ea6  st.b r10,0x5[r26]
ram:00091eaa  mov 0x0,r25
ram:00091eac  LAB_ram_00091eac: ld.bu 0x0[r28],r17
ram:00091eb0  st.b r17,0x4[r26]
ram:00091eb4  mov r27,r6
ram:00091eb6  movea 0xc,sp,r7
ram:00091eba  jarl 0x0006ce80,lp
ram:00091ebe  cmp r0,r10
ram:00091ec0  bne 0x00091ede
ram:00091ec2  ld.w 0x5c[r29],r6
ram:00091ec6  jarl 0x0002e12e,lp
ram:00091eca  mov r10,r6
ram:00091ecc  mov 0x2,r7
ram:00091ece  jarl 0x0002e1c2,lp
ram:00091ed2  mov 0xd4e40,r6
ram:00091ed8  jarl 0x0002e21e,lp
ram:00091edc  mov 0x0,r25
ram:00091ede  LAB_ram_00091ede: movea 0x4,sp,r7
ram:00091ee2  movea 0x78,r0,r6
ram:00091ee6  mov 0xc,r8
ram:00091ee8  jarl 0x00039a90,lp
ram:00091eec  mov 0x1,r26
ram:00091eee  mov r25,r16
ram:00091ef0  cmp r0,r16
ram:00091ef2  be 0x00091f28
ram:00091ef4  addi 0x1,r28,r15
ram:00091ef8  ld.bu 0x0[r15],r14
ram:00091efc  mov 0x1,r12
ram:00091efe  mov r12,r13
ram:00091f00  shl r14,r13
ram:00091f04  movhi 0x10c,r0,r11
ram:00091f08  ld.hu 0x1ea4[r11],r11
ram:00091f0c  mov r11,r10
ram:00091f0e  and r13,r10
ram:00091f10  cmp r0,r10
ram:00091f12  be 0x00091f28
ram:00091f14  jarl 0x0009cb10,lp
ram:00091f18  mov r10,r6
ram:00091f1a  addi 0x1,r28,r17
ram:00091f1e  ld.bu 0x0[r17],r16
ram:00091f22  mov r16,r7
ram:00091f24  jarl 0x0009cc22,lp
ram:00091f28  LAB_ram_00091f28: mov r26,r15
ram:00091f2a  mov r15,r11
ram:00091f2c  zxb r11
ram:00091f2e  mov r11,r10
ram:00091f30  ld.w 0x24[sp],lp
ram:00091f34  ld.w 0x10[sp],r29
ram:00091f38  ld.w 0x14[sp],r28
ram:00091f3c  ld.w 0x18[sp],r27
ram:00091f40  ld.w 0x1c[sp],r26
ram:00091f44  ld.w 0x20[sp],r25
ram:00091f48  addi 0x28,sp,sp
ram:00091f4c  jmp [lp]
*/
