// FUN_ram_0005abb0 @ ram:0005abb0  (372 bytes)

undefined4 FUN_ram_0005abb0(int param_1,undefined1 *param_2,ushort param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_3 < 3) {
    uVar2 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar2,2);
    log_printf("Dropped WOD message (0x%x) due to too small (%d), Required size at least: %d",
               param_4,param_3,7);
  }
  else {
    *(undefined1 *)(param_1 + 0x189) = param_2[1];
    DAT_ram_010090a2 = 0;
    DAT_ram_01008fc2 = 0;
    if (param_4 == 0x14) {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0xe4))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0xe0) + param_1);
      iVar1 = FUN_ram_0005f416(&DAT_ram_010289b4,*param_2);
      uVar2 = FUN_ram_00050d76();
      FUN_ram_0002ed06(uVar2,8);
      log_printf("CPopupCtrlPanel::HandleWOD - Template 0x%x requested",*param_2);
      if (iVar1 == 0) {
        uVar2 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar2,2);
        log_printf("Template %x not found",*param_2);
      }
      else {
        *(int *)(param_1 + 0x184) = iVar1;
        FUN_ram_0004e97e(param_1,iVar1,param_1);
        FUN_ram_0004e110(param_1,param_2 + 3,param_3 - 3,0x14);
        FUN_ram_0004e05e(param_1);
        FUN_ram_0004e842(param_1,param_2[2],1);
        uVar3 = 1;
      }
    }
    else if (param_4 == 0x15) {
      FUN_ram_0004e110(param_1,param_2 + 3,param_3 - 3,0x15);
      FUN_ram_0004e05e(param_1);
      FUN_ram_0004e842(param_1,param_2[2],0);
      uVar3 = 1;
    }
    uVar2 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar2,8);
    log_printf("CPopupCtrlPanel::HandleWOD - Cursor at %d",param_2[2]);
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0005abb0  addi -0x1c,sp,sp
ram:0005abb4  st.w lp,0x18[sp]
ram:0005abb8  st.w r24,0x14[sp]
ram:0005abbc  st.w r25,0x10[sp]
ram:0005abc0  st.w r26,0xc[sp]
ram:0005abc4  st.w r27,0x8[sp]
ram:0005abc8  st.w r28,0x4[sp]
ram:0005abcc  st.w r29,0x0[sp]
ram:0005abd0  mov r6,r29
ram:0005abd2  mov r7,r28
ram:0005abd4  mov r8,r26
ram:0005abd6  zxh r26
ram:0005abd8  mov r9,r27
ram:0005abda  mov 0x0,r25
ram:0005abdc  cmp 0x3,r26
ram:0005abde  bnc 0x0005abe4
ram:0005abe0  jr 0x0005ace2
ram:0005abe4  LAB_ram_0005abe4: ld.bu 0x1[r28],r16
ram:0005abe8  movhi 0x101,r0,r1
ram:0005abec  addi -0x14,r27,r0
ram:0005abf0  st.b r16,0x189[r29]
ram:0005abf4  st.b r0,-0x6f5e[r1]
ram:0005abf8  movhi 0x101,r0,r1
ram:0005abfc  st.b r0,-0x703e[r1]
ram:0005ac00  bne 0x0005ac9a
ram:0005ac02  ld.w 0x2c[r29],r10
ram:0005ac06  ld.h 0xe0[r10],r14
ram:0005ac0a  ld.w 0xe4[r10],r13
ram:0005ac0e  mov 0x5ac1a,lp
ram:0005ac14  mov r14,r6
ram:0005ac16  add r29,r6
ram:0005ac18  jmp [r13]
ram:0005ac1a  ld.bu 0x0[r28],r7
ram:0005ac1e  mov 0x10289b4,r6
ram:0005ac24  jarl 0x0005f416,lp
ram:0005ac28  mov r10,r24
ram:0005ac2a  jarl 0x00050d76,lp
ram:0005ac2e  mov r10,r6
ram:0005ac30  mov 0x8,r7
ram:0005ac32  jarl 0x0002ed06,lp
ram:0005ac36  ld.bu 0x0[r28],r7
ram:0005ac3a  mov 0xcf52c,r6
ram:0005ac40  jarl 0x0002ed62,lp
ram:0005ac44  cmp r0,r24
ram:0005ac46  be 0x0005ac7e
ram:0005ac48  st.w r24,0x184[r29]
ram:0005ac4c  mov r29,r6
ram:0005ac4e  mov r24,r7
ram:0005ac50  mov r29,r8
ram:0005ac52  jarl 0x0004e97e,lp
ram:0005ac56  mov r29,r6
ram:0005ac58  addi 0x3,r28,r7
ram:0005ac5c  addi -0x3,r26,r8
ram:0005ac60  zxh r8
ram:0005ac62  mov r27,r9
ram:0005ac64  jarl 0x0004e110,lp
ram:0005ac68  mov r29,r6
ram:0005ac6a  jarl 0x0004e05e,lp
ram:0005ac6e  ld.bu 0x2[r28],r7
ram:0005ac72  mov 0x1,r8
ram:0005ac74  mov r29,r6
ram:0005ac76  jarl 0x0004e842,lp
ram:0005ac7a  mov 0x1,r25
ram:0005ac7c  br 0x0005acc6
ram:0005ac7e  LAB_ram_0005ac7e: jarl 0x00050d76,lp
ram:0005ac82  mov r10,r6
ram:0005ac84  mov 0x2,r7
ram:0005ac86  jarl 0x0002ed06,lp
ram:0005ac8a  ld.bu 0x0[r28],r7
ram:0005ac8e  mov 0xcf4e8,r6
ram:0005ac94  jarl 0x0002ed62,lp
ram:0005ac98  br 0x0005acc6
ram:0005ac9a  LAB_ram_0005ac9a: addi -0x15,r27,r0
ram:0005ac9e  bne 0x0005acc6
ram:0005aca0  mov r29,r6
ram:0005aca2  addi 0x3,r28,r7
ram:0005aca6  addi -0x3,r26,r8
ram:0005acaa  zxh r8
ram:0005acac  mov r27,r9
ram:0005acae  jarl 0x0004e110,lp
ram:0005acb2  mov r29,r6
ram:0005acb4  jarl 0x0004e05e,lp
ram:0005acb8  ld.bu 0x2[r28],r7
ram:0005acbc  mov 0x0,r8
ram:0005acbe  mov r29,r6
ram:0005acc0  jarl 0x0004e842,lp
ram:0005acc4  mov 0x1,r25
ram:0005acc6  LAB_ram_0005acc6: jarl 0x00050d76,lp
ram:0005acca  mov r10,r6
ram:0005accc  mov 0x8,r7
ram:0005acce  jarl 0x0002ed06,lp
ram:0005acd2  ld.bu 0x2[r28],r7
ram:0005acd6  mov 0xcf500,r6
ram:0005acdc  jarl 0x0002ed62,lp
ram:0005ace0  br 0x0005acfe
ram:0005ace2  LAB_ram_0005ace2: jarl 0x00050d76,lp
ram:0005ace6  mov r10,r6
ram:0005ace8  mov 0x2,r7
ram:0005acea  jarl 0x0002ed06,lp
ram:0005acee  mov r27,r7
ram:0005acf0  mov r26,r8
ram:0005acf2  mov 0xcf564,r6
ram:0005acf8  mov 0x7,r9
ram:0005acfa  jarl 0x0002ed62,lp
ram:0005acfe  LAB_ram_0005acfe: mov r25,r10
ram:0005ad00  ld.w 0xc[sp],r26
ram:0005ad04  ld.w 0x18[sp],lp
ram:0005ad08  ld.w 0x0[sp],r29
ram:0005ad0c  ld.w 0x4[sp],r28
ram:0005ad10  ld.w 0x8[sp],r27
ram:0005ad14  ld.w 0x10[sp],r25
ram:0005ad18  ld.w 0x14[sp],r24
ram:0005ad1c  zxb r10
ram:0005ad1e  addi 0x1c,sp,sp
ram:0005ad22  jmp [lp]
*/
