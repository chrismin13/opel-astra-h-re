// FUN_ram_0005abea @ ram:0005abea  (372 bytes)

undefined4 FUN_ram_0005abea(int param_1,undefined1 *param_2,ushort param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_3 < 3) {
    uVar2 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar2,2);
    log_printf("Dropped WOD message (0x%x) due to too small (%d), Required size at least: %d",
               param_4,param_3,7);
  }
  else {
    *(undefined1 *)(param_1 + 0x189) = param_2[1];
    DAT_ram_010090a6 = 0;
    DAT_ram_01008fc6 = 0;
    if (param_4 == 0x14) {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0xe4))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0xe0) + param_1);
      iVar1 = FUN_ram_0005f450(&DAT_ram_01028ae4,*param_2);
      uVar2 = FUN_ram_00050d98();
      FUN_ram_0002ea64(uVar2,8);
      log_printf("CPopupCtrlPanel::HandleWOD - Template 0x%x requested",*param_2);
      if (iVar1 == 0) {
        uVar2 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar2,2);
        log_printf("Template %x not found",*param_2);
      }
      else {
        *(int *)(param_1 + 0x184) = iVar1;
        FUN_ram_0004e9a0(param_1,iVar1,param_1);
        FUN_ram_0004e132(param_1,param_2 + 3,param_3 - 3,0x14);
        FUN_ram_0004e080(param_1);
        FUN_ram_0004e864(param_1,param_2[2],1);
        uVar3 = 1;
      }
    }
    else if (param_4 == 0x15) {
      FUN_ram_0004e132(param_1,param_2 + 3,param_3 - 3,0x15);
      FUN_ram_0004e080(param_1);
      FUN_ram_0004e864(param_1,param_2[2],0);
      uVar3 = 1;
    }
    uVar2 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar2,8);
    log_printf("CPopupCtrlPanel::HandleWOD - Cursor at %d",param_2[2]);
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0005abea  addi -0x1c,sp,sp
ram:0005abee  st.w lp,0x18[sp]
ram:0005abf2  st.w r24,0x14[sp]
ram:0005abf6  st.w r25,0x10[sp]
ram:0005abfa  st.w r26,0xc[sp]
ram:0005abfe  st.w r27,0x8[sp]
ram:0005ac02  st.w r28,0x4[sp]
ram:0005ac06  st.w r29,0x0[sp]
ram:0005ac0a  mov r6,r29
ram:0005ac0c  mov r7,r28
ram:0005ac0e  mov r8,r26
ram:0005ac10  zxh r26
ram:0005ac12  mov r9,r27
ram:0005ac14  mov 0x0,r25
ram:0005ac16  cmp 0x3,r26
ram:0005ac18  bnc 0x0005ac1e
ram:0005ac1a  jr 0x0005ad1c
ram:0005ac1e  LAB_ram_0005ac1e: ld.bu 0x1[r28],r16
ram:0005ac22  movhi 0x101,r0,r1
ram:0005ac26  addi -0x14,r27,r0
ram:0005ac2a  st.b r16,0x189[r29]
ram:0005ac2e  st.b r0,-0x6f5a[r1]
ram:0005ac32  movhi 0x101,r0,r1
ram:0005ac36  st.b r0,-0x703a[r1]
ram:0005ac3a  bne 0x0005acd4
ram:0005ac3c  ld.w 0x2c[r29],r10
ram:0005ac40  ld.h 0xe0[r10],r14
ram:0005ac44  ld.w 0xe4[r10],r13
ram:0005ac48  mov 0x5ac54,lp
ram:0005ac4e  mov r14,r6
ram:0005ac50  add r29,r6
ram:0005ac52  jmp [r13]
ram:0005ac54  ld.bu 0x0[r28],r7
ram:0005ac58  mov 0x1028ae4,r6
ram:0005ac5e  jarl 0x0005f450,lp
ram:0005ac62  mov r10,r24
ram:0005ac64  jarl 0x00050d98,lp
ram:0005ac68  mov r10,r6
ram:0005ac6a  mov 0x8,r7
ram:0005ac6c  jarl 0x0002ea64,lp
ram:0005ac70  ld.bu 0x0[r28],r7
ram:0005ac74  mov 0xd0550,r6
ram:0005ac7a  jarl 0x0002eac0,lp
ram:0005ac7e  cmp r0,r24
ram:0005ac80  be 0x0005acb8
ram:0005ac82  st.w r24,0x184[r29]
ram:0005ac86  mov r29,r6
ram:0005ac88  mov r24,r7
ram:0005ac8a  mov r29,r8
ram:0005ac8c  jarl 0x0004e9a0,lp
ram:0005ac90  mov r29,r6
ram:0005ac92  addi 0x3,r28,r7
ram:0005ac96  addi -0x3,r26,r8
ram:0005ac9a  zxh r8
ram:0005ac9c  mov r27,r9
ram:0005ac9e  jarl 0x0004e132,lp
ram:0005aca2  mov r29,r6
ram:0005aca4  jarl 0x0004e080,lp
ram:0005aca8  ld.bu 0x2[r28],r7
ram:0005acac  mov 0x1,r8
ram:0005acae  mov r29,r6
ram:0005acb0  jarl 0x0004e864,lp
ram:0005acb4  mov 0x1,r25
ram:0005acb6  br 0x0005ad00
ram:0005acb8  LAB_ram_0005acb8: jarl 0x00050d98,lp
ram:0005acbc  mov r10,r6
ram:0005acbe  mov 0x2,r7
ram:0005acc0  jarl 0x0002ea64,lp
ram:0005acc4  ld.bu 0x0[r28],r7
ram:0005acc8  mov 0xd050c,r6
ram:0005acce  jarl 0x0002eac0,lp
ram:0005acd2  br 0x0005ad00
ram:0005acd4  LAB_ram_0005acd4: addi -0x15,r27,r0
ram:0005acd8  bne 0x0005ad00
ram:0005acda  mov r29,r6
ram:0005acdc  addi 0x3,r28,r7
ram:0005ace0  addi -0x3,r26,r8
ram:0005ace4  zxh r8
ram:0005ace6  mov r27,r9
ram:0005ace8  jarl 0x0004e132,lp
ram:0005acec  mov r29,r6
ram:0005acee  jarl 0x0004e080,lp
ram:0005acf2  ld.bu 0x2[r28],r7
ram:0005acf6  mov 0x0,r8
ram:0005acf8  mov r29,r6
ram:0005acfa  jarl 0x0004e864,lp
ram:0005acfe  mov 0x1,r25
ram:0005ad00  LAB_ram_0005ad00: jarl 0x00050d98,lp
ram:0005ad04  mov r10,r6
ram:0005ad06  mov 0x8,r7
ram:0005ad08  jarl 0x0002ea64,lp
ram:0005ad0c  ld.bu 0x2[r28],r7
ram:0005ad10  mov 0xd0524,r6
ram:0005ad16  jarl 0x0002eac0,lp
ram:0005ad1a  br 0x0005ad38
ram:0005ad1c  LAB_ram_0005ad1c: jarl 0x00050d98,lp
ram:0005ad20  mov r10,r6
ram:0005ad22  mov 0x2,r7
ram:0005ad24  jarl 0x0002ea64,lp
ram:0005ad28  mov r27,r7
ram:0005ad2a  mov r26,r8
ram:0005ad2c  mov 0xd0588,r6
ram:0005ad32  mov 0x7,r9
ram:0005ad34  jarl 0x0002eac0,lp
ram:0005ad38  LAB_ram_0005ad38: mov r25,r10
ram:0005ad3a  ld.w 0xc[sp],r26
ram:0005ad3e  ld.w 0x18[sp],lp
ram:0005ad42  ld.w 0x0[sp],r29
ram:0005ad46  ld.w 0x4[sp],r28
ram:0005ad4a  ld.w 0x8[sp],r27
ram:0005ad4e  ld.w 0x10[sp],r25
ram:0005ad52  ld.w 0x14[sp],r24
ram:0005ad56  zxb r10
ram:0005ad58  addi 0x1c,sp,sp
ram:0005ad5c  jmp [lp]
*/
