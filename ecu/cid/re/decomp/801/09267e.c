// FuMain_on_data_exchange @ ram:0009267e  (894 bytes)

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
ram:0009267e  addi -0x28,sp,sp
ram:00092682  st.w lp,0x24[sp]
ram:00092686  st.w r25,0x20[sp]
ram:0009268a  st.w r26,0x1c[sp]
ram:0009268e  st.w r27,0x18[sp]
ram:00092692  st.w r28,0x14[sp]
ram:00092696  st.w r29,0x10[sp]
ram:0009269a  mov r6,r29
ram:0009269c  mov r7,r27
ram:0009269e  mov r9,r28
ram:000926a0  mov 0x0,r26
ram:000926a2  mov r8,r10
ram:000926a4  movea 0x12,r0,r18
ram:000926a8  cmp r18,r10
ram:000926aa  bnc 0x000926c4
ram:000926ac  cmp r0,r10
ram:000926ae  bne 0x000926b4
ram:000926b0  jr 0x000928fe
ram:000926b4  LAB_ram_000926b4: movea 0x10,r0,r18
ram:000926b8  cmp r18,r10
ram:000926ba  bne 0x000926c0
ram:000926bc  jr 0x000927fe
ram:000926c0  LAB_ram_000926c0: jr 0x000929d6
ram:000926c4  LAB_ram_000926c4: movea 0x12,r0,r18
ram:000926c8  cmp r18,r10
ram:000926ca  bne 0x000926d0
ram:000926cc  jr 0x00092832
ram:000926d0  LAB_ram_000926d0: movea 0x80,r0,r18
ram:000926d4  cmp r18,r10
ram:000926d6  be 0x000926ea
ram:000926d8  movea 0x81,r0,r18
ram:000926dc  cmp r18,r10
ram:000926de  be 0x000926e4
ram:000926e0  jr 0x000929d6
ram:000926e4  LAB_ram_000926e4: mov 0x1,r26
ram:000926e6  jr 0x000929d6
ram:000926ea  LAB_ram_000926ea: mov 0x1,r17
ram:000926ec  st.h r17,0x2320[r29]
ram:000926f0  ld.bu 0x0[r28],r16
ram:000926f4  mov r16,r15
ram:000926f6  shl 0x8,r15
ram:000926f8  addi 0x1,r28,r14
ram:000926fc  ld.bu 0x0[r14],r13
ram:00092700  mov r13,r12
ram:00092702  or r15,r12
ram:00092704  st.w r12,0x2324[r29]
ram:00092708  ld.w 0x2324[r29],r11
ram:0009270c  cmp 0x2,r11
ram:0009270e  bne 0x0009279e
ram:00092710  cmp 0xd,r27
ram:00092712  bne 0x0009271a
ram:00092714  ld.bu 0x22f8[r29],r28
ram:00092718  br 0x00092726
ram:0009271a  LAB_ram_0009271a: movea 0x74,r29,r6
ram:0009271e  mov r27,r7
ram:00092720  jarl 0x00093d1e,lp
ram:00092724  mov r10,r28
ram:00092726  LAB_ram_00092726: ld.w 0x5c[r29],r6
ram:0009272a  jarl 0x0002e140,lp
ram:0009272e  mov r10,r6
ram:00092730  mov 0x8,r7
ram:00092732  jarl 0x0002e1d4,lp
ram:00092736  mov r27,r7
ram:00092738  mov r28,r10
ram:0009273a  mov r10,r8
ram:0009273c  mov 0xd5ff8,r6
ram:00092742  jarl 0x0002e230,lp
ram:00092746  mov r28,r17
ram:00092748  cmp r0,r17
ram:0009274a  be 0x0009275e
ram:0009274c  movea 0x74,r29,r6
ram:00092750  mov r28,r16
ram:00092752  mov r16,r7
ram:00092754  jarl 0x00093856,lp
ram:00092758  st.h r0,0x2320[r29]
ram:0009275c  br 0x0009276a
ram:0009275e  LAB_ram_0009275e: jarl 0x000392aa,lp
ram:00092762  cmp r0,r10
ram:00092764  be 0x0009276a
ram:00092766  st.h r0,0x2320[r29]
ram:0009276a  LAB_ram_0009276a: mov r29,r6
ram:0009276c  mov r27,r7
ram:0009276e  movea 0x81,r0,r8
ram:00092772  mov 0x3,r9
ram:00092774  jarl 0x0008edb8,lp
ram:00092778  mov r10,r11
ram:0009277a  cmp r0,r11
ram:0009277c  bne 0x00092798
ram:0009277e  ld.w 0x5c[r29],r6
ram:00092782  jarl 0x0002e140,lp
ram:00092786  mov r10,r6
ram:00092788  mov 0x1,r7
ram:0009278a  jarl 0x0002e1d4,lp
ram:0009278e  mov 0xd5f44,r6
ram:00092794  jarl 0x0002e230,lp
ram:00092798  LAB_ram_00092798: mov 0x1,r26
ram:0009279a  jr 0x000929d6
ram:0009279e  LAB_ram_0009279e: ld.w 0x2324[r29],r15
ram:000927a2  cmp 0x3,r15
ram:000927a4  be 0x000927aa
ram:000927a6  jr 0x000929d6
ram:000927aa  LAB_ram_000927aa: ld.w 0x5c[r29],r6
ram:000927ae  jarl 0x0002e140,lp
ram:000927b2  mov r10,r6
ram:000927b4  mov 0x8,r7
ram:000927b6  jarl 0x0002e1d4,lp
ram:000927ba  mov r27,r7
ram:000927bc  mov 0xd5ef4,r6
ram:000927c2  jarl 0x0002e230,lp
ram:000927c6  st.h r0,0x2320[r29]
ram:000927ca  mov r29,r6
ram:000927cc  mov r27,r7
ram:000927ce  movea 0x81,r0,r8
ram:000927d2  mov 0x3,r9
ram:000927d4  jarl 0x0008edb8,lp
ram:000927d8  mov r10,r11
ram:000927da  cmp r0,r11
ram:000927dc  bne 0x000927f8
ram:000927de  ld.w 0x5c[r29],r6
ram:000927e2  jarl 0x0002e140,lp
ram:000927e6  mov r10,r6
ram:000927e8  mov 0x1,r7
ram:000927ea  jarl 0x0002e1d4,lp
ram:000927ee  mov 0xd5f44,r6
ram:000927f4  jarl 0x0002e230,lp
ram:000927f8  LAB_ram_000927f8: mov 0x1,r26
ram:000927fa  jr 0x000929d6
ram:000927fe  LAB_ram_000927fe: jarl 0x000392aa,lp
ram:00092802  mov r10,r11
ram:00092804  cmp r0,r11
ram:00092806  bne 0x0009282c
ram:00092808  jarl 0x0009192a,lp
ram:0009280c  ld.w 0x5c[r10],r6
ram:00092810  jarl 0x0002e140,lp
ram:00092814  mov r10,r6
ram:00092816  mov 0x8,r7
ram:00092818  jarl 0x0002e1d4,lp
ram:0009281c  mov 0xd5f28,r6
ram:00092822  jarl 0x0002e230,lp
ram:00092826  mov r29,r6
ram:00092828  jarl 0x00091b96,lp
ram:0009282c  LAB_ram_0009282c: mov 0x1,r26
ram:0009282e  jr 0x000929d6
ram:00092832  LAB_ram_00092832: ld.bu 0x0[r28],r14
ram:00092836  mov r14,r13
ram:00092838  shl 0x8,r13
ram:0009283a  addi 0x1,r28,r12
ram:0009283e  ld.bu 0x0[r12],r11
ram:00092842  mov r11,r10
ram:00092844  or r13,r10
ram:00092846  mov r10,r17
ram:00092848  zxh r17
ram:0009284a  mov r17,r28
ram:0009284c  movhi 0x10c,r0,r16
ram:00092850  ld.hu 0x27cc[r16],r16
ram:00092854  st.h r16,0x2[sp]
ram:00092858  ld.w 0x5c[r29],r6
ram:0009285c  jarl 0x0002e140,lp
ram:00092860  mov r10,r6
ram:00092862  mov 0x8,r7
ram:00092864  jarl 0x0002e1d4,lp
ram:00092868  mov r28,r15
ram:0009286a  mov r15,r7
ram:0009286c  mov 0xd5edc,r6
ram:00092872  jarl 0x0002e230,lp
ram:00092876  mov r28,r14
ram:00092878  ld.hu 0x2[sp],r13
ram:0009287c  cmp r13,r14
ram:0009287e  be 0x000928fa
ram:00092880  mov r28,r12
ram:00092882  mov r12,r11
ram:00092884  ld.hu 0x2[sp],r10
ram:00092888  and r11,r10
ram:0009288a  st.h r10,0x2[sp]
ram:0009288e  ld.hu 0x2[sp],r10
ram:00092892  mov r10,r17
ram:00092894  andi 0x37ff,r17,r16
ram:00092898  mov r16,r15
ram:0009289a  zxh r15
ram:0009289c  movhi 0x10c,r0,r1
ram:000928a0  st.h r15,0x27cc[r1]
ram:000928a4  movea 0x2,sp,r7
ram:000928a8  movea 0x336,r0,r6
ram:000928ac  mov 0x2,r8
ram:000928ae  jarl 0x00069156,lp
ram:000928b2  mov r10,r11
ram:000928b4  cmp r0,r11
ram:000928b6  bne 0x000928d2
ram:000928b8  ld.w 0x5c[r29],r6
ram:000928bc  jarl 0x0002e140,lp
ram:000928c0  mov r10,r6
ram:000928c2  mov 0x8,r7
ram:000928c4  jarl 0x0002e1d4,lp
ram:000928c8  mov 0xd5f64,r6
ram:000928ce  jarl 0x0002e230,lp
ram:000928d2  LAB_ram_000928d2: mov 0x1,r13
ram:000928d4  movhi 0x10c,r0,r12
ram:000928d8  ld.w 0x27c8[r12],r12
ram:000928dc  mov r13,r14
ram:000928de  shl r12,r14
ram:000928e2  ld.hu 0x2[sp],r11
ram:000928e6  mov r11,r10
ram:000928e8  and r14,r10
ram:000928ea  cmp r0,r10
ram:000928ec  bne 0x000928fa
ram:000928ee  jarl 0x0009d9c2,lp
ram:000928f2  mov r10,r6
ram:000928f4  mov 0x1,r7
ram:000928f6  jarl 0x0009dad4,lp
ram:000928fa  LAB_ram_000928fa: mov 0x1,r26
ram:000928fc  br 0x000929d6
ram:000928fe  LAB_ram_000928fe: mov 0x1,r25
ram:00092900  movea 0x4,sp,r26
ram:00092904  movea 0x46,r0,r17
ram:00092908  st.b r17,0x0[r26]
ram:0009290c  mov 0xc,r16
ram:0009290e  st.b r16,0x1[r26]
ram:00092912  mov r27,r15
ram:00092914  zxb r15
ram:00092916  st.b r15,0x2[r26]
ram:0009291a  mov 0x1,r14
ram:0009291c  st.b r14,0x3[r26]
ram:00092920  st.b r0,0x5[r26]
ram:00092924  ld.bu 0x0[r28],r13
ram:00092928  cmp r0,r13
ram:0009292a  bne 0x00092938
ram:0009292c  addi 0x1,r28,r12
ram:00092930  ld.bu 0x0[r12],r11
ram:00092934  cmp 0xe,r11
ram:00092936  bnh 0x0009295a
ram:00092938  LAB_ram_00092938: ld.w 0x5c[r29],r6
ram:0009293c  jarl 0x0002e140,lp
ram:00092940  mov r10,r6
ram:00092942  mov 0x2,r7
ram:00092944  jarl 0x0002e1d4,lp
ram:00092948  mov 0xd5fa4,r6
ram:0009294e  jarl 0x0002e230,lp
ram:00092952  mov 0x2,r10
ram:00092954  st.b r10,0x5[r26]
ram:00092958  mov 0x0,r25
ram:0009295a  LAB_ram_0009295a: ld.bu 0x0[r28],r17
ram:0009295e  st.b r17,0x4[r26]
ram:00092962  mov r27,r6
ram:00092964  movea 0xc,sp,r7
ram:00092968  jarl 0x0006d024,lp
ram:0009296c  cmp r0,r10
ram:0009296e  bne 0x0009298c
ram:00092970  ld.w 0x5c[r29],r6
ram:00092974  jarl 0x0002e140,lp
ram:00092978  mov r10,r6
ram:0009297a  mov 0x2,r7
ram:0009297c  jarl 0x0002e1d4,lp
ram:00092980  mov 0xd5fd0,r6
ram:00092986  jarl 0x0002e230,lp
ram:0009298a  mov 0x0,r25
ram:0009298c  LAB_ram_0009298c: movea 0x4,sp,r7
ram:00092990  movea 0x78,r0,r6
ram:00092994  mov 0xc,r8
ram:00092996  jarl 0x00039aae,lp
ram:0009299a  mov 0x1,r26
ram:0009299c  mov r25,r16
ram:0009299e  cmp r0,r16
ram:000929a0  be 0x000929d6
ram:000929a2  addi 0x1,r28,r15
ram:000929a6  ld.bu 0x0[r15],r14
ram:000929aa  mov 0x1,r12
ram:000929ac  mov r12,r13
ram:000929ae  shl r14,r13
ram:000929b2  movhi 0x10c,r0,r11
ram:000929b6  ld.hu 0x27cc[r11],r11
ram:000929ba  mov r11,r10
ram:000929bc  and r13,r10
ram:000929be  cmp r0,r10
ram:000929c0  be 0x000929d6
ram:000929c2  jarl 0x0009d9c2,lp
ram:000929c6  mov r10,r6
ram:000929c8  addi 0x1,r28,r17
ram:000929cc  ld.bu 0x0[r17],r16
ram:000929d0  mov r16,r7
ram:000929d2  jarl 0x0009dad4,lp
ram:000929d6  LAB_ram_000929d6: mov r26,r15
ram:000929d8  mov r15,r11
ram:000929da  zxb r11
ram:000929dc  mov r11,r10
ram:000929de  ld.w 0x24[sp],lp
ram:000929e2  ld.w 0x10[sp],r29
ram:000929e6  ld.w 0x14[sp],r28
ram:000929ea  ld.w 0x18[sp],r27
ram:000929ee  ld.w 0x1c[sp],r26
ram:000929f2  ld.w 0x20[sp],r25
ram:000929f6  addi 0x28,sp,sp
ram:000929fa  jmp [lp]
*/
