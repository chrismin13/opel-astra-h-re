// FuMain_on_data_exchange @ ram:00093492  (894 bytes)

/* Request 0x80 selects the tab */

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
        uVar5 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ed06(uVar5,2);
        log_printf("FU Main CHANGE_SETTINGS_RESP Not granted");
        uStack_1f = 2;
        bVar1 = false;
      }
      cStack_20 = *param_4;
      iVar3 = FUN_ram_0006e736(param_2,auStack_1c);
      if (iVar3 == 0) {
        uVar5 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ed06(uVar5,2);
        log_printf("FU Main CHANGE_SETTINGS_RESP No NodeId");
        bVar1 = false;
      }
      cs_post_message(0x78,&local_24,0xc);
      uVar5 = 1;
      if ((bVar1) && (((uint)DAT_ram_010418ac & 1 << ((byte)param_4[1] & 0x1f)) != 0)) {
        uVar4 = FUN_ram_0009e864();
        FUN_ram_0009e9e6(uVar4,param_4[1]);
      }
    }
    else if (param_3 == 0x10) {
      iVar3 = FUN_ram_00039cee();
      if (iVar3 == 0) {
        iVar3 = FuMain_get();
        uVar5 = FUN_ram_0002ec72(*(undefined4 *)(iVar3 + 0x5c));
        FUN_ram_0002ed06(uVar5,8);
        log_printf("FuMain REQ_LANG_SET_COMPARE");
        FUN_ram_000929d0(param_1);
      }
      uVar5 = 1;
    }
  }
  else if (param_3 == 0x12) {
    uVar2 = CONCAT11(*param_4,param_4[1]);
    uStack_26 = DAT_ram_010418ac;
    uVar5 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ed06(uVar5,8);
    log_printf("FuMain SEND_LANG_SET %x",uVar2);
    if (uVar2 != uStack_26) {
      uStack_26 = uStack_26 & uVar2;
      DAT_ram_010418ac = uStack_26 & 0x37ff;
      iVar3 = FUN_ram_0006a736(0x336,&uStack_26,2);
      if (iVar3 == 0) {
        uVar5 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ed06(uVar5,8);
        log_printf("CFuMain::OnDataExchange - Failed to write EEPROM_LANGUAGE_SET\n");
      }
      if (((uint)uStack_26 & 1 << (DAT_ram_010418a8 & 0x1f)) == 0) {
        uVar5 = FUN_ram_0009e864();
        FUN_ram_0009e9e6(uVar5,1);
      }
    }
    uVar5 = 1;
  }
  else if (param_3 == 0x80) {
    *(undefined2 *)(param_1 + 0x2390) = 1;
    *(uint *)(param_1 + 0x2394) = (uint)CONCAT11(*param_4,param_4[1]);
    if (*(int *)(param_1 + 0x2394) == 2) {
      if (param_2 == 0xd) {
        uVar6 = (uint)*(byte *)(param_1 + 0x2368);
      }
      else {
        uVar6 = FuMain_fu_to_tab(param_1 + 0x74,param_2);
      }
      uVar5 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ed06(uVar5,8);
      log_printf("CFuMain::OnDataExchange:REQ_MAIN_PAGE_OF_REQ_FU: srcFuId = %d, menuPosition = %d",
                 param_2,uVar6);
      if (uVar6 == 0) {
        iVar3 = FUN_ram_00039cee();
        if (iVar3 != 0) {
          *(undefined2 *)(param_1 + 0x2390) = 0;
        }
      }
      else {
        FuMain_select_tab(param_1 + 0x74,uVar6);
        *(undefined2 *)(param_1 + 0x2390) = 0;
      }
      iVar3 = FUN_ram_0008fbfe(param_1,param_2,0x81,3);
      if (iVar3 == 0) {
        uVar5 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ed06(uVar5,1);
        log_printf("Could not RequestDataExchange\n");
      }
      uVar5 = 1;
    }
    else if (*(int *)(param_1 + 0x2394) == 3) {
      uVar5 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ed06(uVar5,8);
      log_printf("CFuMain::OnDataExchange:REQ_MAIN_PAGE: srcFuId = %d",param_2);
      *(undefined2 *)(param_1 + 0x2390) = 0;
      iVar3 = FUN_ram_0008fbfe(param_1,param_2,0x81,3);
      if (iVar3 == 0) {
        uVar5 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ed06(uVar5,1);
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
ram:00093492  addi -0x28,sp,sp
ram:00093496  st.w lp,0x24[sp]
ram:0009349a  st.w r25,0x20[sp]
ram:0009349e  st.w r26,0x1c[sp]
ram:000934a2  st.w r27,0x18[sp]
ram:000934a6  st.w r28,0x14[sp]
ram:000934aa  st.w r29,0x10[sp]
ram:000934ae  mov r6,r29
ram:000934b0  mov r7,r27
ram:000934b2  mov r9,r28
ram:000934b4  mov 0x0,r26
ram:000934b6  mov r8,r10
ram:000934b8  movea 0x12,r0,r18
ram:000934bc  cmp r18,r10
ram:000934be  bnc 0x000934d8
ram:000934c0  cmp r0,r10
ram:000934c2  bne 0x000934c8
ram:000934c4  jr 0x00093712
ram:000934c8  LAB_ram_000934c8: movea 0x10,r0,r18
ram:000934cc  cmp r18,r10
ram:000934ce  bne 0x000934d4
ram:000934d0  jr 0x00093612
ram:000934d4  LAB_ram_000934d4: jr 0x000937ea
ram:000934d8  LAB_ram_000934d8: movea 0x12,r0,r18
ram:000934dc  cmp r18,r10
ram:000934de  bne 0x000934e4
ram:000934e0  jr 0x00093646
ram:000934e4  LAB_ram_000934e4: movea 0x80,r0,r18
ram:000934e8  cmp r18,r10
ram:000934ea  be 0x000934fe
ram:000934ec  movea 0x81,r0,r18
ram:000934f0  cmp r18,r10
ram:000934f2  be 0x000934f8
ram:000934f4  jr 0x000937ea
ram:000934f8  LAB_ram_000934f8: mov 0x1,r26
ram:000934fa  jr 0x000937ea
ram:000934fe  LAB_ram_000934fe: mov 0x1,r17
ram:00093500  st.h r17,0x2390[r29]
ram:00093504  ld.bu 0x0[r28],r16
ram:00093508  mov r16,r15
ram:0009350a  shl 0x8,r15
ram:0009350c  addi 0x1,r28,r14
ram:00093510  ld.bu 0x0[r14],r13
ram:00093514  mov r13,r12
ram:00093516  or r15,r12
ram:00093518  st.w r12,0x2394[r29]
ram:0009351c  ld.w 0x2394[r29],r11
ram:00093520  cmp 0x2,r11
ram:00093522  bne 0x000935b2
ram:00093524  cmp 0xd,r27
ram:00093526  bne 0x0009352e
ram:00093528  ld.bu 0x2368[r29],r28
ram:0009352c  br 0x0009353a
ram:0009352e  LAB_ram_0009352e: movea 0x74,r29,r6
ram:00093532  mov r27,r7
ram:00093534  jarl 0x00094b32,lp
ram:00093538  mov r10,r28
ram:0009353a  LAB_ram_0009353a: ld.w 0x5c[r29],r6
ram:0009353e  jarl 0x0002ec72,lp
ram:00093542  mov r10,r6
ram:00093544  mov 0x8,r7
ram:00093546  jarl 0x0002ed06,lp
ram:0009354a  mov r27,r7
ram:0009354c  mov r28,r10
ram:0009354e  mov r10,r8
ram:00093550  mov 0xd94d4,r6
ram:00093556  jarl 0x0002ed62,lp
ram:0009355a  mov r28,r17
ram:0009355c  cmp r0,r17
ram:0009355e  be 0x00093572
ram:00093560  movea 0x74,r29,r6
ram:00093564  mov r28,r16
ram:00093566  mov r16,r7
ram:00093568  jarl 0x0009466a,lp
ram:0009356c  st.h r0,0x2390[r29]
ram:00093570  br 0x0009357e
ram:00093572  LAB_ram_00093572: jarl 0x00039cee,lp
ram:00093576  cmp r0,r10
ram:00093578  be 0x0009357e
ram:0009357a  st.h r0,0x2390[r29]
ram:0009357e  LAB_ram_0009357e: mov r29,r6
ram:00093580  mov r27,r7
ram:00093582  movea 0x81,r0,r8
ram:00093586  mov 0x3,r9
ram:00093588  jarl 0x0008fbfe,lp
ram:0009358c  mov r10,r11
ram:0009358e  cmp r0,r11
ram:00093590  bne 0x000935ac
ram:00093592  ld.w 0x5c[r29],r6
ram:00093596  jarl 0x0002ec72,lp
ram:0009359a  mov r10,r6
ram:0009359c  mov 0x1,r7
ram:0009359e  jarl 0x0002ed06,lp
ram:000935a2  mov 0xd9420,r6
ram:000935a8  jarl 0x0002ed62,lp
ram:000935ac  LAB_ram_000935ac: mov 0x1,r26
ram:000935ae  jr 0x000937ea
ram:000935b2  LAB_ram_000935b2: ld.w 0x2394[r29],r15
ram:000935b6  cmp 0x3,r15
ram:000935b8  be 0x000935be
ram:000935ba  jr 0x000937ea
ram:000935be  LAB_ram_000935be: ld.w 0x5c[r29],r6
ram:000935c2  jarl 0x0002ec72,lp
ram:000935c6  mov r10,r6
ram:000935c8  mov 0x8,r7
ram:000935ca  jarl 0x0002ed06,lp
ram:000935ce  mov r27,r7
ram:000935d0  mov 0xd93d0,r6
ram:000935d6  jarl 0x0002ed62,lp
ram:000935da  st.h r0,0x2390[r29]
ram:000935de  mov r29,r6
ram:000935e0  mov r27,r7
ram:000935e2  movea 0x81,r0,r8
ram:000935e6  mov 0x3,r9
ram:000935e8  jarl 0x0008fbfe,lp
ram:000935ec  mov r10,r11
ram:000935ee  cmp r0,r11
ram:000935f0  bne 0x0009360c
ram:000935f2  ld.w 0x5c[r29],r6
ram:000935f6  jarl 0x0002ec72,lp
ram:000935fa  mov r10,r6
ram:000935fc  mov 0x1,r7
ram:000935fe  jarl 0x0002ed06,lp
ram:00093602  mov 0xd9420,r6
ram:00093608  jarl 0x0002ed62,lp
ram:0009360c  LAB_ram_0009360c: mov 0x1,r26
ram:0009360e  jr 0x000937ea
ram:00093612  LAB_ram_00093612: jarl 0x00039cee,lp
ram:00093616  mov r10,r11
ram:00093618  cmp r0,r11
ram:0009361a  bne 0x00093640
ram:0009361c  jarl 0x00092770,lp
ram:00093620  ld.w 0x5c[r10],r6
ram:00093624  jarl 0x0002ec72,lp
ram:00093628  mov r10,r6
ram:0009362a  mov 0x8,r7
ram:0009362c  jarl 0x0002ed06,lp
ram:00093630  mov 0xd9404,r6
ram:00093636  jarl 0x0002ed62,lp
ram:0009363a  mov r29,r6
ram:0009363c  jarl 0x000929d0,lp
ram:00093640  LAB_ram_00093640: mov 0x1,r26
ram:00093642  jr 0x000937ea
ram:00093646  LAB_ram_00093646: ld.bu 0x0[r28],r14
ram:0009364a  mov r14,r13
ram:0009364c  shl 0x8,r13
ram:0009364e  addi 0x1,r28,r12
ram:00093652  ld.bu 0x0[r12],r11
ram:00093656  mov r11,r10
ram:00093658  or r13,r10
ram:0009365a  mov r10,r17
ram:0009365c  zxh r17
ram:0009365e  mov r17,r28
ram:00093660  movhi 0x104,r0,r16
ram:00093664  ld.hu 0x18ac[r16],r16
ram:00093668  st.h r16,0x2[sp]
ram:0009366c  ld.w 0x5c[r29],r6
ram:00093670  jarl 0x0002ec72,lp
ram:00093674  mov r10,r6
ram:00093676  mov 0x8,r7
ram:00093678  jarl 0x0002ed06,lp
ram:0009367c  mov r28,r15
ram:0009367e  mov r15,r7
ram:00093680  mov 0xd93b8,r6
ram:00093686  jarl 0x0002ed62,lp
ram:0009368a  mov r28,r14
ram:0009368c  ld.hu 0x2[sp],r13
ram:00093690  cmp r13,r14
ram:00093692  be 0x0009370e
ram:00093694  mov r28,r12
ram:00093696  mov r12,r11
ram:00093698  ld.hu 0x2[sp],r10
ram:0009369c  and r11,r10
ram:0009369e  st.h r10,0x2[sp]
ram:000936a2  ld.hu 0x2[sp],r10
ram:000936a6  mov r10,r17
ram:000936a8  andi 0x37ff,r17,r16
ram:000936ac  mov r16,r15
ram:000936ae  zxh r15
ram:000936b0  movhi 0x104,r0,r1
ram:000936b4  st.h r15,0x18ac[r1]
ram:000936b8  movea 0x2,sp,r7
ram:000936bc  movea 0x336,r0,r6
ram:000936c0  mov 0x2,r8
ram:000936c2  jarl 0x0006a736,lp
ram:000936c6  mov r10,r11
ram:000936c8  cmp r0,r11
ram:000936ca  bne 0x000936e6
ram:000936cc  ld.w 0x5c[r29],r6
ram:000936d0  jarl 0x0002ec72,lp
ram:000936d4  mov r10,r6
ram:000936d6  mov 0x8,r7
ram:000936d8  jarl 0x0002ed06,lp
ram:000936dc  mov 0xd9440,r6
ram:000936e2  jarl 0x0002ed62,lp
ram:000936e6  LAB_ram_000936e6: mov 0x1,r13
ram:000936e8  movhi 0x104,r0,r12
ram:000936ec  ld.w 0x18a8[r12],r12
ram:000936f0  mov r13,r14
ram:000936f2  shl r12,r14
ram:000936f6  ld.hu 0x2[sp],r11
ram:000936fa  mov r11,r10
ram:000936fc  and r14,r10
ram:000936fe  cmp r0,r10
ram:00093700  bne 0x0009370e
ram:00093702  jarl 0x0009e864,lp
ram:00093706  mov r10,r6
ram:00093708  mov 0x1,r7
ram:0009370a  jarl 0x0009e9e6,lp
ram:0009370e  LAB_ram_0009370e: mov 0x1,r26
ram:00093710  br 0x000937ea
ram:00093712  LAB_ram_00093712: mov 0x1,r25
ram:00093714  movea 0x4,sp,r26
ram:00093718  movea 0x46,r0,r17
ram:0009371c  st.b r17,0x0[r26]
ram:00093720  mov 0xc,r16
ram:00093722  st.b r16,0x1[r26]
ram:00093726  mov r27,r15
ram:00093728  zxb r15
ram:0009372a  st.b r15,0x2[r26]
ram:0009372e  mov 0x1,r14
ram:00093730  st.b r14,0x3[r26]
ram:00093734  st.b r0,0x5[r26]
ram:00093738  ld.bu 0x0[r28],r13
ram:0009373c  cmp r0,r13
ram:0009373e  bne 0x0009374c
ram:00093740  addi 0x1,r28,r12
ram:00093744  ld.bu 0x0[r12],r11
ram:00093748  cmp 0xe,r11
ram:0009374a  bnh 0x0009376e
ram:0009374c  LAB_ram_0009374c: ld.w 0x5c[r29],r6
ram:00093750  jarl 0x0002ec72,lp
ram:00093754  mov r10,r6
ram:00093756  mov 0x2,r7
ram:00093758  jarl 0x0002ed06,lp
ram:0009375c  mov 0xd9480,r6
ram:00093762  jarl 0x0002ed62,lp
ram:00093766  mov 0x2,r10
ram:00093768  st.b r10,0x5[r26]
ram:0009376c  mov 0x0,r25
ram:0009376e  LAB_ram_0009376e: ld.bu 0x0[r28],r17
ram:00093772  st.b r17,0x4[r26]
ram:00093776  mov r27,r6
ram:00093778  movea 0xc,sp,r7
ram:0009377c  jarl 0x0006e736,lp
ram:00093780  cmp r0,r10
ram:00093782  bne 0x000937a0
ram:00093784  ld.w 0x5c[r29],r6
ram:00093788  jarl 0x0002ec72,lp
ram:0009378c  mov r10,r6
ram:0009378e  mov 0x2,r7
ram:00093790  jarl 0x0002ed06,lp
ram:00093794  mov 0xd94ac,r6
ram:0009379a  jarl 0x0002ed62,lp
ram:0009379e  mov 0x0,r25
ram:000937a0  LAB_ram_000937a0: movea 0x4,sp,r7
ram:000937a4  movea 0x78,r0,r6
ram:000937a8  mov 0xc,r8
ram:000937aa  jarl 0x0003a4e6,lp
ram:000937ae  mov 0x1,r26
ram:000937b0  mov r25,r16
ram:000937b2  cmp r0,r16
ram:000937b4  be 0x000937ea
ram:000937b6  addi 0x1,r28,r15
ram:000937ba  ld.bu 0x0[r15],r14
ram:000937be  mov 0x1,r12
ram:000937c0  mov r12,r13
ram:000937c2  shl r14,r13
ram:000937c6  movhi 0x104,r0,r11
ram:000937ca  ld.hu 0x18ac[r11],r11
ram:000937ce  mov r11,r10
ram:000937d0  and r13,r10
ram:000937d2  cmp r0,r10
ram:000937d4  be 0x000937ea
ram:000937d6  jarl 0x0009e864,lp
ram:000937da  mov r10,r6
ram:000937dc  addi 0x1,r28,r17
ram:000937e0  ld.bu 0x0[r17],r16
ram:000937e4  mov r16,r7
ram:000937e6  jarl 0x0009e9e6,lp
ram:000937ea  LAB_ram_000937ea: mov r26,r15
ram:000937ec  mov r15,r11
ram:000937ee  zxb r11
ram:000937f0  mov r11,r10
ram:000937f2  ld.w 0x24[sp],lp
ram:000937f6  ld.w 0x10[sp],r29
ram:000937fa  ld.w 0x14[sp],r28
ram:000937fe  ld.w 0x18[sp],r27
ram:00093802  ld.w 0x1c[sp],r26
ram:00093806  ld.w 0x20[sp],r25
ram:0009380a  addi 0x28,sp,sp
ram:0009380e  jmp [lp]
*/
