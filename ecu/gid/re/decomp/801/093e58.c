// FuMain_on_data_exchange @ ram:00093e58  (894 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
        uVar5 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ea64(uVar5,2);
        log_printf("FU Main CHANGE_SETTINGS_RESP Not granted");
        uStack_1f = 2;
        bVar1 = false;
      }
      cStack_20 = *param_4;
      iVar3 = FUN_ram_0006e7f2(param_2,auStack_1c);
      if (iVar3 == 0) {
        uVar5 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ea64(uVar5,2);
        log_printf("FU Main CHANGE_SETTINGS_RESP No NodeId");
        bVar1 = false;
      }
      cs_post_message(0x78,&local_24,0xc);
      uVar5 = 1;
      if ((bVar1) && (((uint)DAT_ram_010421d4 & 1 << ((byte)param_4[1] & 0x1f)) != 0)) {
        uVar4 = FUN_ram_0009f62e();
        FUN_ram_0009f7b0(uVar4,param_4[1]);
      }
    }
    else if (param_3 == 0x10) {
      iVar3 = FUN_ram_00039a4c();
      if (iVar3 == 0) {
        iVar3 = FuMain_get();
        uVar5 = FUN_ram_0002e9d0(*(undefined4 *)(iVar3 + 0x5c));
        FUN_ram_0002ea64(uVar5,8);
        log_printf("FuMain REQ_LANG_SET_COMPARE");
        FUN_ram_00093396(param_1);
      }
      uVar5 = 1;
    }
  }
  else if (param_3 == 0x12) {
    uVar2 = CONCAT11(*param_4,param_4[1]);
    uStack_26 = DAT_ram_010421d4;
    uVar5 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ea64(uVar5,8);
    log_printf("FuMain SEND_LANG_SET %x",uVar2);
    if (uVar2 != uStack_26) {
      uStack_26 = uStack_26 & uVar2;
      DAT_ram_010421d4 = uStack_26 & 0x37ff;
      iVar3 = FUN_ram_0006a756(0x336,&uStack_26,2);
      if (iVar3 == 0) {
        uVar5 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ea64(uVar5,8);
        log_printf("CFuMain::OnDataExchange - Failed to write EEPROM_LANGUAGE_SET\n");
      }
      if (((uint)uStack_26 & 1 << (_DAT_ram_010421d0 & 0x1f)) == 0) {
        uVar5 = FUN_ram_0009f62e();
        FUN_ram_0009f7b0(uVar5,1);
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
      uVar5 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ea64(uVar5,8);
      log_printf("CFuMain::OnDataExchange:REQ_MAIN_PAGE_OF_REQ_FU: srcFuId = %d, menuPosition = %d",
                 param_2,uVar6);
      if (uVar6 == 0) {
        iVar3 = FUN_ram_00039a4c();
        if (iVar3 != 0) {
          *(undefined2 *)(param_1 + 0x2390) = 0;
        }
      }
      else {
        FuMain_select_tab(param_1 + 0x74,uVar6);
        *(undefined2 *)(param_1 + 0x2390) = 0;
      }
      iVar3 = FUN_ram_000905c4(param_1,param_2,0x81,3);
      if (iVar3 == 0) {
        uVar5 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ea64(uVar5,1);
        log_printf("Could not RequestDataExchange\n");
      }
      uVar5 = 1;
    }
    else if (*(int *)(param_1 + 0x2394) == 3) {
      uVar5 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ea64(uVar5,8);
      log_printf("CFuMain::OnDataExchange:REQ_MAIN_PAGE: srcFuId = %d",param_2);
      *(undefined2 *)(param_1 + 0x2390) = 0;
      iVar3 = FUN_ram_000905c4(param_1,param_2,0x81,3);
      if (iVar3 == 0) {
        uVar5 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ea64(uVar5,1);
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
ram:00093e58  addi -0x28,sp,sp
ram:00093e5c  st.w lp,0x24[sp]
ram:00093e60  st.w r25,0x20[sp]
ram:00093e64  st.w r26,0x1c[sp]
ram:00093e68  st.w r27,0x18[sp]
ram:00093e6c  st.w r28,0x14[sp]
ram:00093e70  st.w r29,0x10[sp]
ram:00093e74  mov r6,r29
ram:00093e76  mov r7,r27
ram:00093e78  mov r9,r28
ram:00093e7a  mov 0x0,r26
ram:00093e7c  mov r8,r10
ram:00093e7e  movea 0x12,r0,r18
ram:00093e82  cmp r18,r10
ram:00093e84  bnc 0x00093e9e
ram:00093e86  cmp r0,r10
ram:00093e88  bne 0x00093e8e
ram:00093e8a  jr 0x000940d8
ram:00093e8e  LAB_ram_00093e8e: movea 0x10,r0,r18
ram:00093e92  cmp r18,r10
ram:00093e94  bne 0x00093e9a
ram:00093e96  jr 0x00093fd8
ram:00093e9a  LAB_ram_00093e9a: jr 0x000941b0
ram:00093e9e  LAB_ram_00093e9e: movea 0x12,r0,r18
ram:00093ea2  cmp r18,r10
ram:00093ea4  bne 0x00093eaa
ram:00093ea6  jr 0x0009400c
ram:00093eaa  LAB_ram_00093eaa: movea 0x80,r0,r18
ram:00093eae  cmp r18,r10
ram:00093eb0  be 0x00093ec4
ram:00093eb2  movea 0x81,r0,r18
ram:00093eb6  cmp r18,r10
ram:00093eb8  be 0x00093ebe
ram:00093eba  jr 0x000941b0
ram:00093ebe  LAB_ram_00093ebe: mov 0x1,r26
ram:00093ec0  jr 0x000941b0
ram:00093ec4  LAB_ram_00093ec4: mov 0x1,r17
ram:00093ec6  st.h r17,0x2390[r29]
ram:00093eca  ld.bu 0x0[r28],r16
ram:00093ece  mov r16,r15
ram:00093ed0  shl 0x8,r15
ram:00093ed2  addi 0x1,r28,r14
ram:00093ed6  ld.bu 0x0[r14],r13
ram:00093eda  mov r13,r12
ram:00093edc  or r15,r12
ram:00093ede  st.w r12,0x2394[r29]
ram:00093ee2  ld.w 0x2394[r29],r11
ram:00093ee6  cmp 0x2,r11
ram:00093ee8  bne 0x00093f78
ram:00093eea  cmp 0xd,r27
ram:00093eec  bne 0x00093ef4
ram:00093eee  ld.bu 0x2368[r29],r28
ram:00093ef2  br 0x00093f00
ram:00093ef4  LAB_ram_00093ef4: movea 0x74,r29,r6
ram:00093ef8  mov r27,r7
ram:00093efa  jarl 0x000954f8,lp
ram:00093efe  mov r10,r28
ram:00093f00  LAB_ram_00093f00: ld.w 0x5c[r29],r6
ram:00093f04  jarl 0x0002e9d0,lp
ram:00093f08  mov r10,r6
ram:00093f0a  mov 0x8,r7
ram:00093f0c  jarl 0x0002ea64,lp
ram:00093f10  mov r27,r7
ram:00093f12  mov r28,r10
ram:00093f14  mov r10,r8
ram:00093f16  mov 0xda74c,r6
ram:00093f1c  jarl 0x0002eac0,lp
ram:00093f20  mov r28,r17
ram:00093f22  cmp r0,r17
ram:00093f24  be 0x00093f38
ram:00093f26  movea 0x74,r29,r6
ram:00093f2a  mov r28,r16
ram:00093f2c  mov r16,r7
ram:00093f2e  jarl 0x00095030,lp
ram:00093f32  st.h r0,0x2390[r29]
ram:00093f36  br 0x00093f44
ram:00093f38  LAB_ram_00093f38: jarl 0x00039a4c,lp
ram:00093f3c  cmp r0,r10
ram:00093f3e  be 0x00093f44
ram:00093f40  st.h r0,0x2390[r29]
ram:00093f44  LAB_ram_00093f44: mov r29,r6
ram:00093f46  mov r27,r7
ram:00093f48  movea 0x81,r0,r8
ram:00093f4c  mov 0x3,r9
ram:00093f4e  jarl 0x000905c4,lp
ram:00093f52  mov r10,r11
ram:00093f54  cmp r0,r11
ram:00093f56  bne 0x00093f72
ram:00093f58  ld.w 0x5c[r29],r6
ram:00093f5c  jarl 0x0002e9d0,lp
ram:00093f60  mov r10,r6
ram:00093f62  mov 0x1,r7
ram:00093f64  jarl 0x0002ea64,lp
ram:00093f68  mov 0xda698,r6
ram:00093f6e  jarl 0x0002eac0,lp
ram:00093f72  LAB_ram_00093f72: mov 0x1,r26
ram:00093f74  jr 0x000941b0
ram:00093f78  LAB_ram_00093f78: ld.w 0x2394[r29],r15
ram:00093f7c  cmp 0x3,r15
ram:00093f7e  be 0x00093f84
ram:00093f80  jr 0x000941b0
ram:00093f84  LAB_ram_00093f84: ld.w 0x5c[r29],r6
ram:00093f88  jarl 0x0002e9d0,lp
ram:00093f8c  mov r10,r6
ram:00093f8e  mov 0x8,r7
ram:00093f90  jarl 0x0002ea64,lp
ram:00093f94  mov r27,r7
ram:00093f96  mov 0xda648,r6
ram:00093f9c  jarl 0x0002eac0,lp
ram:00093fa0  st.h r0,0x2390[r29]
ram:00093fa4  mov r29,r6
ram:00093fa6  mov r27,r7
ram:00093fa8  movea 0x81,r0,r8
ram:00093fac  mov 0x3,r9
ram:00093fae  jarl 0x000905c4,lp
ram:00093fb2  mov r10,r11
ram:00093fb4  cmp r0,r11
ram:00093fb6  bne 0x00093fd2
ram:00093fb8  ld.w 0x5c[r29],r6
ram:00093fbc  jarl 0x0002e9d0,lp
ram:00093fc0  mov r10,r6
ram:00093fc2  mov 0x1,r7
ram:00093fc4  jarl 0x0002ea64,lp
ram:00093fc8  mov 0xda698,r6
ram:00093fce  jarl 0x0002eac0,lp
ram:00093fd2  LAB_ram_00093fd2: mov 0x1,r26
ram:00093fd4  jr 0x000941b0
ram:00093fd8  LAB_ram_00093fd8: jarl 0x00039a4c,lp
ram:00093fdc  mov r10,r11
ram:00093fde  cmp r0,r11
ram:00093fe0  bne 0x00094006
ram:00093fe2  jarl 0x00093136,lp
ram:00093fe6  ld.w 0x5c[r10],r6
ram:00093fea  jarl 0x0002e9d0,lp
ram:00093fee  mov r10,r6
ram:00093ff0  mov 0x8,r7
ram:00093ff2  jarl 0x0002ea64,lp
ram:00093ff6  mov 0xda67c,r6
ram:00093ffc  jarl 0x0002eac0,lp
ram:00094000  mov r29,r6
ram:00094002  jarl 0x00093396,lp
ram:00094006  LAB_ram_00094006: mov 0x1,r26
ram:00094008  jr 0x000941b0
ram:0009400c  LAB_ram_0009400c: ld.bu 0x0[r28],r14
ram:00094010  mov r14,r13
ram:00094012  shl 0x8,r13
ram:00094014  addi 0x1,r28,r12
ram:00094018  ld.bu 0x0[r12],r11
ram:0009401c  mov r11,r10
ram:0009401e  or r13,r10
ram:00094020  mov r10,r17
ram:00094022  zxh r17
ram:00094024  mov r17,r28
ram:00094026  movhi 0x104,r0,r16
ram:0009402a  ld.hu 0x21d4[r16],r16
ram:0009402e  st.h r16,0x2[sp]
ram:00094032  ld.w 0x5c[r29],r6
ram:00094036  jarl 0x0002e9d0,lp
ram:0009403a  mov r10,r6
ram:0009403c  mov 0x8,r7
ram:0009403e  jarl 0x0002ea64,lp
ram:00094042  mov r28,r15
ram:00094044  mov r15,r7
ram:00094046  mov 0xda630,r6
ram:0009404c  jarl 0x0002eac0,lp
ram:00094050  mov r28,r14
ram:00094052  ld.hu 0x2[sp],r13
ram:00094056  cmp r13,r14
ram:00094058  be 0x000940d4
ram:0009405a  mov r28,r12
ram:0009405c  mov r12,r11
ram:0009405e  ld.hu 0x2[sp],r10
ram:00094062  and r11,r10
ram:00094064  st.h r10,0x2[sp]
ram:00094068  ld.hu 0x2[sp],r10
ram:0009406c  mov r10,r17
ram:0009406e  andi 0x37ff,r17,r16
ram:00094072  mov r16,r15
ram:00094074  zxh r15
ram:00094076  movhi 0x104,r0,r1
ram:0009407a  st.h r15,0x21d4[r1]
ram:0009407e  movea 0x2,sp,r7
ram:00094082  movea 0x336,r0,r6
ram:00094086  mov 0x2,r8
ram:00094088  jarl 0x0006a756,lp
ram:0009408c  mov r10,r11
ram:0009408e  cmp r0,r11
ram:00094090  bne 0x000940ac
ram:00094092  ld.w 0x5c[r29],r6
ram:00094096  jarl 0x0002e9d0,lp
ram:0009409a  mov r10,r6
ram:0009409c  mov 0x8,r7
ram:0009409e  jarl 0x0002ea64,lp
ram:000940a2  mov 0xda6b8,r6
ram:000940a8  jarl 0x0002eac0,lp
ram:000940ac  LAB_ram_000940ac: mov 0x1,r13
ram:000940ae  movhi 0x104,r0,r12
ram:000940b2  ld.w 0x21d0[r12],r12
ram:000940b6  mov r13,r14
ram:000940b8  shl r12,r14
ram:000940bc  ld.hu 0x2[sp],r11
ram:000940c0  mov r11,r10
ram:000940c2  and r14,r10
ram:000940c4  cmp r0,r10
ram:000940c6  bne 0x000940d4
ram:000940c8  jarl 0x0009f62e,lp
ram:000940cc  mov r10,r6
ram:000940ce  mov 0x1,r7
ram:000940d0  jarl 0x0009f7b0,lp
ram:000940d4  LAB_ram_000940d4: mov 0x1,r26
ram:000940d6  br 0x000941b0
ram:000940d8  LAB_ram_000940d8: mov 0x1,r25
ram:000940da  movea 0x4,sp,r26
ram:000940de  movea 0x46,r0,r17
ram:000940e2  st.b r17,0x0[r26]
ram:000940e6  mov 0xc,r16
ram:000940e8  st.b r16,0x1[r26]
ram:000940ec  mov r27,r15
ram:000940ee  zxb r15
ram:000940f0  st.b r15,0x2[r26]
ram:000940f4  mov 0x1,r14
ram:000940f6  st.b r14,0x3[r26]
ram:000940fa  st.b r0,0x5[r26]
ram:000940fe  ld.bu 0x0[r28],r13
ram:00094102  cmp r0,r13
ram:00094104  bne 0x00094112
ram:00094106  addi 0x1,r28,r12
ram:0009410a  ld.bu 0x0[r12],r11
ram:0009410e  cmp 0xe,r11
ram:00094110  bnh 0x00094134
ram:00094112  LAB_ram_00094112: ld.w 0x5c[r29],r6
ram:00094116  jarl 0x0002e9d0,lp
ram:0009411a  mov r10,r6
ram:0009411c  mov 0x2,r7
ram:0009411e  jarl 0x0002ea64,lp
ram:00094122  mov 0xda6f8,r6
ram:00094128  jarl 0x0002eac0,lp
ram:0009412c  mov 0x2,r10
ram:0009412e  st.b r10,0x5[r26]
ram:00094132  mov 0x0,r25
ram:00094134  LAB_ram_00094134: ld.bu 0x0[r28],r17
ram:00094138  st.b r17,0x4[r26]
ram:0009413c  mov r27,r6
ram:0009413e  movea 0xc,sp,r7
ram:00094142  jarl 0x0006e7f2,lp
ram:00094146  cmp r0,r10
ram:00094148  bne 0x00094166
ram:0009414a  ld.w 0x5c[r29],r6
ram:0009414e  jarl 0x0002e9d0,lp
ram:00094152  mov r10,r6
ram:00094154  mov 0x2,r7
ram:00094156  jarl 0x0002ea64,lp
ram:0009415a  mov 0xda724,r6
ram:00094160  jarl 0x0002eac0,lp
ram:00094164  mov 0x0,r25
ram:00094166  LAB_ram_00094166: movea 0x4,sp,r7
ram:0009416a  movea 0x78,r0,r6
ram:0009416e  mov 0xc,r8
ram:00094170  jarl 0x0003a250,lp
ram:00094174  mov 0x1,r26
ram:00094176  mov r25,r16
ram:00094178  cmp r0,r16
ram:0009417a  be 0x000941b0
ram:0009417c  addi 0x1,r28,r15
ram:00094180  ld.bu 0x0[r15],r14
ram:00094184  mov 0x1,r12
ram:00094186  mov r12,r13
ram:00094188  shl r14,r13
ram:0009418c  movhi 0x104,r0,r11
ram:00094190  ld.hu 0x21d4[r11],r11
ram:00094194  mov r11,r10
ram:00094196  and r13,r10
ram:00094198  cmp r0,r10
ram:0009419a  be 0x000941b0
ram:0009419c  jarl 0x0009f62e,lp
ram:000941a0  mov r10,r6
ram:000941a2  addi 0x1,r28,r17
ram:000941a6  ld.bu 0x0[r17],r16
ram:000941aa  mov r16,r7
ram:000941ac  jarl 0x0009f7b0,lp
ram:000941b0  LAB_ram_000941b0: mov r26,r15
ram:000941b2  mov r15,r11
ram:000941b4  zxb r11
ram:000941b6  mov r11,r10
ram:000941b8  ld.w 0x24[sp],lp
ram:000941bc  ld.w 0x10[sp],r29
ram:000941c0  ld.w 0x14[sp],r28
ram:000941c4  ld.w 0x18[sp],r27
ram:000941c8  ld.w 0x1c[sp],r26
ram:000941cc  ld.w 0x20[sp],r25
ram:000941d0  addi 0x28,sp,sp
ram:000941d4  jmp [lp]
*/
