// FUN_ram_0005b26c @ ram:0005b26c  (634 bytes)

undefined4 FUN_ram_0005b26c(int param_1,undefined1 *param_2,uint param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  ushort uVar5;
  char *pcVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uStack_34;
  short *psStack_30;
  
  psVar1 = (short *)FUN_ram_0005ef3a(&DAT_ram_010289b4,*param_2);
  if (psVar1 != (short *)0x0) {
    if (*(char *)(param_1 + 0x29) == '\0') {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x54))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x50) + param_1,(int)*psVar1,(int)psVar1[1],
                 psVar1[2],psVar1[3],0,0);
    }
    *(short **)(param_1 + 0x184) = psVar1;
    pcVar6 = param_2 + 1;
    for (uVar7 = 0; uVar7 < (ushort)psVar1[8]; uVar7 = uVar7 + 1 & 0xff) {
      iVar8 = 0;
      uStack_34 = 0;
      psStack_30 = (short *)0x0;
      iVar2 = FUN_ram_0005efaa(&DAT_ram_010289b4,psVar1,uVar7);
      if (iVar2 == 0xe) {
        psStack_30 = (short *)FUN_ram_0005f37a(&DAT_ram_010289b4,psVar1,uVar7);
        uStack_34 = 1;
        iVar2 = FUN_ram_0005073e();
        iVar8 = FUN_ram_0004deee(iVar2 + 4,param_1);
      }
      else if (iVar2 == 0xf) {
        psStack_30 = (short *)FUN_ram_0005f2e8(&DAT_ram_010289b4,psVar1,uVar7);
        uStack_34 = 0;
        iVar2 = FUN_ram_0005073e();
        iVar8 = FUN_ram_0004de9c(iVar2 + 4,param_1);
      }
      else {
        uVar3 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar3,1);
        log_printf("CPopupInfoStringPanel::HandleWOD - Control %d not identified.",uVar7 + 1);
      }
      pcVar4 = (char *)0x0;
      iVar2 = 0;
      uVar5 = uVar7;
      if ((pcVar6 < param_2 + (param_3 & 0xffff)) &&
         (uVar5 = (ushort)(byte)(*pcVar6 - 1), uVar5 == uVar7)) {
        iVar2 = FUN_ram_0006647c(&DAT_ram_01029be0,pcVar6);
        pcVar4 = pcVar6 + 1;
        pcVar6 = pcVar6 + iVar2;
      }
      if ((iVar8 == 0) || (psStack_30 == (short *)0x0)) {
        uVar3 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar3,1);
        log_printf("CPageCtrlPanel::HandleWOD - Control %d could not be created.",uVar7 + 1);
      }
      else {
        (**(code **)(*(int *)(iVar8 + 0x2c) + 0x54))
                  (*(short *)(*(int *)(iVar8 + 0x2c) + 0x50) + iVar8,(int)*psStack_30,
                   (int)psStack_30[1],psStack_30[2],psStack_30[3],0,param_1);
        (**(code **)(*(int *)(iVar8 + 0x2c) + 0xf4))
                  (*(short *)(*(int *)(iVar8 + 0x2c) + 0xf0) + iVar8);
        FUN_ram_0004cd94(iVar8,pcVar4,iVar2,0x12,uVar5 + 1 & 0xff);
        FUN_ram_0004ce14(iVar8,&uStack_34);
        if (*(char *)(iVar8 + 0x69) == '\0') {
          (**(code **)(*(int *)(iVar8 + 0x2c) + 0x14))
                    (*(short *)(*(int *)(iVar8 + 0x2c) + 0x10) + iVar8);
        }
        else {
          (**(code **)(*(int *)(iVar8 + 0x2c) + 0x1c))
                    (*(short *)(*(int *)(iVar8 + 0x2c) + 0x18) + iVar8);
        }
        FUN_ram_0004e918(param_1,iVar8);
      }
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:0005b26c  addi -0x40,sp,sp
ram:0005b270  st.w lp,0x3c[sp]
ram:0005b274  st.w r21,0x34[sp]
ram:0005b278  mov r8,r21
ram:0005b27a  st.w r20,0x38[sp]
ram:0005b27e  st.w r22,0x30[sp]
ram:0005b282  st.w r24,0x28[sp]
ram:0005b286  st.w r25,0x24[sp]
ram:0005b28a  st.w r26,0x20[sp]
ram:0005b28e  st.w r27,0x1c[sp]
ram:0005b292  st.w r28,0x18[sp]
ram:0005b296  st.w r29,0x14[sp]
ram:0005b29a  st.w r23,0x2c[sp]
ram:0005b29e  mov r7,r23
ram:0005b2a0  ld.bu 0x0[r23],r7
ram:0005b2a4  zxh r21
ram:0005b2a6  mov r6,r26
ram:0005b2a8  mov 0x10289b4,r6
ram:0005b2ae  jarl 0x0005ef3a,lp
ram:0005b2b2  mov r10,r27
ram:0005b2b4  cmp r0,r27
ram:0005b2b6  bne 0x0005b2bc
ram:0005b2b8  jr 0x0005b4b2
ram:0005b2bc  LAB_ram_0005b2bc: ld.bu 0x29[r26],r15
ram:0005b2c0  cmp r0,r15
ram:0005b2c2  bne 0x0005b2fe
ram:0005b2c4  ld.w 0x2c[r26],r14
ram:0005b2c8  ld.h 0x0[r27],r12
ram:0005b2cc  ld.hu 0x6[r27],r17
ram:0005b2d0  ld.h 0x2[r27],r11
ram:0005b2d4  ld.h 0x50[r14],r13
ram:0005b2d8  mov r12,r7
ram:0005b2da  ld.hu 0x4[r27],r10
ram:0005b2de  st.w r17,0x0[sp]
ram:0005b2e2  mov r13,r6
ram:0005b2e4  add r26,r6
ram:0005b2e6  st.w r0,0x4[sp]
ram:0005b2ea  st.w r0,0x8[sp]
ram:0005b2ee  ld.w 0x54[r14],r16
ram:0005b2f2  mov r11,r8
ram:0005b2f4  mov r10,r9
ram:0005b2f6  mov 0x5b2fe,lp
ram:0005b2fc  jmp [r16]
ram:0005b2fe  LAB_ram_0005b2fe: st.w r27,0x184[r26]
ram:0005b302  addi 0x1,r23,r25
ram:0005b306  mov 0x0,r28
ram:0005b308  jr 0x0005b4a6
ram:0005b30c  LAB_ram_0005b30c: mov 0x0,r29
ram:0005b30e  st.w r0,0xc[sp]
ram:0005b312  st.w r0,0x10[sp]
ram:0005b316  mov 0x10289b4,r24
ram:0005b31c  mov r24,r6
ram:0005b31e  mov r27,r7
ram:0005b320  mov r28,r8
ram:0005b322  jarl 0x0005efaa,lp
ram:0005b326  cmp 0xe,r10
ram:0005b328  be 0x0005b330
ram:0005b32a  cmp 0xf,r10
ram:0005b32c  be 0x0005b356
ram:0005b32e  br 0x0005b37a
ram:0005b330  LAB_ram_0005b330: mov r24,r6
ram:0005b332  mov r27,r7
ram:0005b334  mov r28,r8
ram:0005b336  jarl 0x0005f37a,lp
ram:0005b33a  mov 0x1,r12
ram:0005b33c  st.w r12,0xc[sp]
ram:0005b340  st.w r10,0x10[sp]
ram:0005b344  jarl 0x0005073e,lp
ram:0005b348  movea 0x4,r10,r6
ram:0005b34c  mov r26,r7
ram:0005b34e  jarl 0x0004deee,lp
ram:0005b352  mov r10,r29
ram:0005b354  br 0x0005b394
ram:0005b356  LAB_ram_0005b356: mov r24,r6
ram:0005b358  mov r27,r7
ram:0005b35a  mov r28,r8
ram:0005b35c  jarl 0x0005f2e8,lp
ram:0005b360  st.w r0,0xc[sp]
ram:0005b364  st.w r10,0x10[sp]
ram:0005b368  jarl 0x0005073e,lp
ram:0005b36c  movea 0x4,r10,r6
ram:0005b370  mov r26,r7
ram:0005b372  jarl 0x0004de9c,lp
ram:0005b376  mov r10,r29
ram:0005b378  br 0x0005b394
ram:0005b37a  LAB_ram_0005b37a: jarl 0x00050d76,lp
ram:0005b37e  mov r10,r6
ram:0005b380  mov 0x1,r7
ram:0005b382  jarl 0x0002ed06,lp
ram:0005b386  addi 0x1,r28,r7
ram:0005b38a  mov 0xcf6a4,r6
ram:0005b390  jarl 0x0002ed62,lp
ram:0005b394  LAB_ram_0005b394: mov 0x0,r20
ram:0005b396  mov 0x0,r22
ram:0005b398  mov r28,r24
ram:0005b39a  mov r21,r16
ram:0005b39c  add r23,r16
ram:0005b39e  cmp r16,r25
ram:0005b3a0  bnc 0x0005b3c4
ram:0005b3a2  ld.bu 0x0[r25],r15
ram:0005b3a6  addi -0x1,r15,r24
ram:0005b3aa  zxb r24
ram:0005b3ac  cmp r28,r24
ram:0005b3ae  bne 0x0005b3c4
ram:0005b3b0  mov r25,r7
ram:0005b3b2  mov 0x1029be0,r6
ram:0005b3b8  jarl 0x0006647c,lp
ram:0005b3bc  mov r10,r22
ram:0005b3be  addi 0x1,r25,r20
ram:0005b3c2  add r22,r25
ram:0005b3c4  LAB_ram_0005b3c4: cmp r0,r29
ram:0005b3c6  be 0x0005b488
ram:0005b3c8  ld.w 0x10[sp],r11
ram:0005b3cc  cmp r0,r11
ram:0005b3ce  be 0x0005b488
ram:0005b3d0  ld.w 0x2c[r29],r12
ram:0005b3d4  ld.h 0x0[r11],r17
ram:0005b3d8  ld.hu 0x6[r11],r14
ram:0005b3dc  ld.h 0x2[r11],r16
ram:0005b3e0  ld.h 0x50[r12],r10
ram:0005b3e4  mov r17,r7
ram:0005b3e6  ld.hu 0x4[r11],r15
ram:0005b3ea  st.w r14,0x0[sp]
ram:0005b3ee  mov r10,r6
ram:0005b3f0  add r29,r6
ram:0005b3f2  st.w r0,0x4[sp]
ram:0005b3f6  st.w r26,0x8[sp]
ram:0005b3fa  ld.w 0x54[r12],r13
ram:0005b3fe  mov r16,r8
ram:0005b400  mov r15,r9
ram:0005b402  mov 0x5b40a,lp
ram:0005b408  jmp [r13]
ram:0005b40a  ld.w 0x2c[r29],r12
ram:0005b40e  ld.h 0xf0[r12],r11
ram:0005b412  ld.w 0xf4[r12],r10
ram:0005b416  mov 0x5b422,lp
ram:0005b41c  mov r11,r6
ram:0005b41e  add r29,r6
ram:0005b420  jmp [r10]
ram:0005b422  mov r29,r6
ram:0005b424  mov r20,r7
ram:0005b426  mov r22,r8
ram:0005b428  addi 0x1,r24,r15
ram:0005b42c  zxb r15
ram:0005b42e  st.w r15,0x0[sp]
ram:0005b432  movea 0x12,r0,r9
ram:0005b436  jarl 0x0004cd94,lp
ram:0005b43a  mov r29,r6
ram:0005b43c  movea 0xc,sp,r7
ram:0005b440  jarl 0x0004ce14,lp
ram:0005b444  ld.bu 0x69[r29],r12
ram:0005b448  cmp r0,r12
ram:0005b44a  be 0x0005b466
ram:0005b44c  ld.w 0x2c[r29],r11
ram:0005b450  ld.h 0x18[r11],r10
ram:0005b454  ld.w 0x1c[r11],r17
ram:0005b458  mov 0x5b464,lp
ram:0005b45e  mov r10,r6
ram:0005b460  add r29,r6
ram:0005b462  jmp [r17]
ram:0005b464  br 0x0005b47e
ram:0005b466  LAB_ram_0005b466: ld.w 0x2c[r29],r10
ram:0005b46a  ld.h 0x10[r10],r15
ram:0005b46e  ld.w 0x14[r10],r14
ram:0005b472  mov 0x5b47e,lp
ram:0005b478  mov r15,r6
ram:0005b47a  add r29,r6
ram:0005b47c  jmp [r14]
ram:0005b47e  LAB_ram_0005b47e: mov r26,r6
ram:0005b480  mov r29,r7
ram:0005b482  jarl 0x0004e918,lp
ram:0005b486  br 0x0005b4a2
ram:0005b488  LAB_ram_0005b488: jarl 0x00050d76,lp
ram:0005b48c  mov r10,r6
ram:0005b48e  mov 0x1,r7
ram:0005b490  jarl 0x0002ed06,lp
ram:0005b494  addi 0x1,r28,r7
ram:0005b498  mov 0xcf6e4,r6
ram:0005b49e  jarl 0x0002ed62,lp
ram:0005b4a2  LAB_ram_0005b4a2: add 0x1,r28
ram:0005b4a4  zxb r28
ram:0005b4a6  LAB_ram_0005b4a6: ld.hu 0x10[r27],r10
ram:0005b4aa  cmp r10,r28
ram:0005b4ac  bnc 0x0005b4b2
ram:0005b4ae  jr 0x0005b30c
ram:0005b4b2  LAB_ram_0005b4b2: ld.w 0x30[sp],r22
ram:0005b4b6  ld.w 0x3c[sp],lp
ram:0005b4ba  ld.w 0x14[sp],r29
ram:0005b4be  ld.w 0x18[sp],r28
ram:0005b4c2  ld.w 0x1c[sp],r27
ram:0005b4c6  ld.w 0x20[sp],r26
ram:0005b4ca  ld.w 0x24[sp],r25
ram:0005b4ce  ld.w 0x28[sp],r24
ram:0005b4d2  ld.w 0x2c[sp],r23
ram:0005b4d6  ld.w 0x34[sp],r21
ram:0005b4da  ld.w 0x38[sp],r20
ram:0005b4de  mov 0x1,r10
ram:0005b4e0  addi 0x40,sp,sp
ram:0005b4e4  jmp [lp]
*/
