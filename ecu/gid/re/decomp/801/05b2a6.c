// FUN_ram_0005b2a6 @ ram:0005b2a6  (634 bytes)

undefined4 FUN_ram_0005b2a6(int param_1,undefined1 *param_2,uint param_3)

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
  
  psVar1 = (short *)FUN_ram_0005ef74(&DAT_ram_01028ae4,*param_2);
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
      iVar2 = FUN_ram_0005efe4(&DAT_ram_01028ae4,psVar1,uVar7);
      if (iVar2 == 0xe) {
        psStack_30 = (short *)FUN_ram_0005f3b4(&DAT_ram_01028ae4,psVar1,uVar7);
        uStack_34 = 1;
        iVar2 = FUN_ram_00050760();
        iVar8 = FUN_ram_0004df10(iVar2 + 4,param_1);
      }
      else if (iVar2 == 0xf) {
        psStack_30 = (short *)FUN_ram_0005f322(&DAT_ram_01028ae4,psVar1,uVar7);
        uStack_34 = 0;
        iVar2 = FUN_ram_00050760();
        iVar8 = FUN_ram_0004debe(iVar2 + 4,param_1);
      }
      else {
        uVar3 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar3,1);
        log_printf("CPopupInfoStringPanel::HandleWOD - Control %d not identified.",uVar7 + 1);
      }
      pcVar4 = (char *)0x0;
      iVar2 = 0;
      uVar5 = uVar7;
      if ((pcVar6 < param_2 + (param_3 & 0xffff)) &&
         (uVar5 = (ushort)(byte)(*pcVar6 - 1), uVar5 == uVar7)) {
        iVar2 = FUN_ram_000664b6(&DAT_ram_01029d10,pcVar6);
        pcVar4 = pcVar6 + 1;
        pcVar6 = pcVar6 + iVar2;
      }
      if ((iVar8 == 0) || (psStack_30 == (short *)0x0)) {
        uVar3 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar3,1);
        log_printf("CPageCtrlPanel::HandleWOD - Control %d could not be created.",uVar7 + 1);
      }
      else {
        (**(code **)(*(int *)(iVar8 + 0x2c) + 0x54))
                  (*(short *)(*(int *)(iVar8 + 0x2c) + 0x50) + iVar8,(int)*psStack_30,
                   (int)psStack_30[1],psStack_30[2],psStack_30[3],0,param_1);
        (**(code **)(*(int *)(iVar8 + 0x2c) + 0xf4))
                  (*(short *)(*(int *)(iVar8 + 0x2c) + 0xf0) + iVar8);
        FUN_ram_0004cdb6(iVar8,pcVar4,iVar2,0x12,uVar5 + 1 & 0xff);
        FUN_ram_0004ce36(iVar8,&uStack_34);
        if (*(char *)(iVar8 + 0x69) == '\0') {
          (**(code **)(*(int *)(iVar8 + 0x2c) + 0x14))
                    (*(short *)(*(int *)(iVar8 + 0x2c) + 0x10) + iVar8);
        }
        else {
          (**(code **)(*(int *)(iVar8 + 0x2c) + 0x1c))
                    (*(short *)(*(int *)(iVar8 + 0x2c) + 0x18) + iVar8);
        }
        FUN_ram_0004e93a(param_1,iVar8);
      }
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:0005b2a6  addi -0x40,sp,sp
ram:0005b2aa  st.w lp,0x3c[sp]
ram:0005b2ae  st.w r21,0x34[sp]
ram:0005b2b2  mov r8,r21
ram:0005b2b4  st.w r20,0x38[sp]
ram:0005b2b8  st.w r22,0x30[sp]
ram:0005b2bc  st.w r24,0x28[sp]
ram:0005b2c0  st.w r25,0x24[sp]
ram:0005b2c4  st.w r26,0x20[sp]
ram:0005b2c8  st.w r27,0x1c[sp]
ram:0005b2cc  st.w r28,0x18[sp]
ram:0005b2d0  st.w r29,0x14[sp]
ram:0005b2d4  st.w r23,0x2c[sp]
ram:0005b2d8  mov r7,r23
ram:0005b2da  ld.bu 0x0[r23],r7
ram:0005b2de  zxh r21
ram:0005b2e0  mov r6,r26
ram:0005b2e2  mov 0x1028ae4,r6
ram:0005b2e8  jarl 0x0005ef74,lp
ram:0005b2ec  mov r10,r27
ram:0005b2ee  cmp r0,r27
ram:0005b2f0  bne 0x0005b2f6
ram:0005b2f2  jr 0x0005b4ec
ram:0005b2f6  LAB_ram_0005b2f6: ld.bu 0x29[r26],r15
ram:0005b2fa  cmp r0,r15
ram:0005b2fc  bne 0x0005b338
ram:0005b2fe  ld.w 0x2c[r26],r14
ram:0005b302  ld.h 0x0[r27],r12
ram:0005b306  ld.hu 0x6[r27],r17
ram:0005b30a  ld.h 0x2[r27],r11
ram:0005b30e  ld.h 0x50[r14],r13
ram:0005b312  mov r12,r7
ram:0005b314  ld.hu 0x4[r27],r10
ram:0005b318  st.w r17,0x0[sp]
ram:0005b31c  mov r13,r6
ram:0005b31e  add r26,r6
ram:0005b320  st.w r0,0x4[sp]
ram:0005b324  st.w r0,0x8[sp]
ram:0005b328  ld.w 0x54[r14],r16
ram:0005b32c  mov r11,r8
ram:0005b32e  mov r10,r9
ram:0005b330  mov 0x5b338,lp
ram:0005b336  jmp [r16]
ram:0005b338  LAB_ram_0005b338: st.w r27,0x184[r26]
ram:0005b33c  addi 0x1,r23,r25
ram:0005b340  mov 0x0,r28
ram:0005b342  jr 0x0005b4e0
ram:0005b346  LAB_ram_0005b346: mov 0x0,r29
ram:0005b348  st.w r0,0xc[sp]
ram:0005b34c  st.w r0,0x10[sp]
ram:0005b350  mov 0x1028ae4,r24
ram:0005b356  mov r24,r6
ram:0005b358  mov r27,r7
ram:0005b35a  mov r28,r8
ram:0005b35c  jarl 0x0005efe4,lp
ram:0005b360  cmp 0xe,r10
ram:0005b362  be 0x0005b36a
ram:0005b364  cmp 0xf,r10
ram:0005b366  be 0x0005b390
ram:0005b368  br 0x0005b3b4
ram:0005b36a  LAB_ram_0005b36a: mov r24,r6
ram:0005b36c  mov r27,r7
ram:0005b36e  mov r28,r8
ram:0005b370  jarl 0x0005f3b4,lp
ram:0005b374  mov 0x1,r12
ram:0005b376  st.w r12,0xc[sp]
ram:0005b37a  st.w r10,0x10[sp]
ram:0005b37e  jarl 0x00050760,lp
ram:0005b382  movea 0x4,r10,r6
ram:0005b386  mov r26,r7
ram:0005b388  jarl 0x0004df10,lp
ram:0005b38c  mov r10,r29
ram:0005b38e  br 0x0005b3ce
ram:0005b390  LAB_ram_0005b390: mov r24,r6
ram:0005b392  mov r27,r7
ram:0005b394  mov r28,r8
ram:0005b396  jarl 0x0005f322,lp
ram:0005b39a  st.w r0,0xc[sp]
ram:0005b39e  st.w r10,0x10[sp]
ram:0005b3a2  jarl 0x00050760,lp
ram:0005b3a6  movea 0x4,r10,r6
ram:0005b3aa  mov r26,r7
ram:0005b3ac  jarl 0x0004debe,lp
ram:0005b3b0  mov r10,r29
ram:0005b3b2  br 0x0005b3ce
ram:0005b3b4  LAB_ram_0005b3b4: jarl 0x00050d98,lp
ram:0005b3b8  mov r10,r6
ram:0005b3ba  mov 0x1,r7
ram:0005b3bc  jarl 0x0002ea64,lp
ram:0005b3c0  addi 0x1,r28,r7
ram:0005b3c4  mov 0xd06c8,r6
ram:0005b3ca  jarl 0x0002eac0,lp
ram:0005b3ce  LAB_ram_0005b3ce: mov 0x0,r20
ram:0005b3d0  mov 0x0,r22
ram:0005b3d2  mov r28,r24
ram:0005b3d4  mov r21,r16
ram:0005b3d6  add r23,r16
ram:0005b3d8  cmp r16,r25
ram:0005b3da  bnc 0x0005b3fe
ram:0005b3dc  ld.bu 0x0[r25],r15
ram:0005b3e0  addi -0x1,r15,r24
ram:0005b3e4  zxb r24
ram:0005b3e6  cmp r28,r24
ram:0005b3e8  bne 0x0005b3fe
ram:0005b3ea  mov r25,r7
ram:0005b3ec  mov 0x1029d10,r6
ram:0005b3f2  jarl 0x000664b6,lp
ram:0005b3f6  mov r10,r22
ram:0005b3f8  addi 0x1,r25,r20
ram:0005b3fc  add r22,r25
ram:0005b3fe  LAB_ram_0005b3fe: cmp r0,r29
ram:0005b400  be 0x0005b4c2
ram:0005b402  ld.w 0x10[sp],r11
ram:0005b406  cmp r0,r11
ram:0005b408  be 0x0005b4c2
ram:0005b40a  ld.w 0x2c[r29],r12
ram:0005b40e  ld.h 0x0[r11],r17
ram:0005b412  ld.hu 0x6[r11],r14
ram:0005b416  ld.h 0x2[r11],r16
ram:0005b41a  ld.h 0x50[r12],r10
ram:0005b41e  mov r17,r7
ram:0005b420  ld.hu 0x4[r11],r15
ram:0005b424  st.w r14,0x0[sp]
ram:0005b428  mov r10,r6
ram:0005b42a  add r29,r6
ram:0005b42c  st.w r0,0x4[sp]
ram:0005b430  st.w r26,0x8[sp]
ram:0005b434  ld.w 0x54[r12],r13
ram:0005b438  mov r16,r8
ram:0005b43a  mov r15,r9
ram:0005b43c  mov 0x5b444,lp
ram:0005b442  jmp [r13]
ram:0005b444  ld.w 0x2c[r29],r12
ram:0005b448  ld.h 0xf0[r12],r11
ram:0005b44c  ld.w 0xf4[r12],r10
ram:0005b450  mov 0x5b45c,lp
ram:0005b456  mov r11,r6
ram:0005b458  add r29,r6
ram:0005b45a  jmp [r10]
ram:0005b45c  mov r29,r6
ram:0005b45e  mov r20,r7
ram:0005b460  mov r22,r8
ram:0005b462  addi 0x1,r24,r15
ram:0005b466  zxb r15
ram:0005b468  st.w r15,0x0[sp]
ram:0005b46c  movea 0x12,r0,r9
ram:0005b470  jarl 0x0004cdb6,lp
ram:0005b474  mov r29,r6
ram:0005b476  movea 0xc,sp,r7
ram:0005b47a  jarl 0x0004ce36,lp
ram:0005b47e  ld.bu 0x69[r29],r12
ram:0005b482  cmp r0,r12
ram:0005b484  be 0x0005b4a0
ram:0005b486  ld.w 0x2c[r29],r11
ram:0005b48a  ld.h 0x18[r11],r10
ram:0005b48e  ld.w 0x1c[r11],r17
ram:0005b492  mov 0x5b49e,lp
ram:0005b498  mov r10,r6
ram:0005b49a  add r29,r6
ram:0005b49c  jmp [r17]
ram:0005b49e  br 0x0005b4b8
ram:0005b4a0  LAB_ram_0005b4a0: ld.w 0x2c[r29],r10
ram:0005b4a4  ld.h 0x10[r10],r15
ram:0005b4a8  ld.w 0x14[r10],r14
ram:0005b4ac  mov 0x5b4b8,lp
ram:0005b4b2  mov r15,r6
ram:0005b4b4  add r29,r6
ram:0005b4b6  jmp [r14]
ram:0005b4b8  LAB_ram_0005b4b8: mov r26,r6
ram:0005b4ba  mov r29,r7
ram:0005b4bc  jarl 0x0004e93a,lp
ram:0005b4c0  br 0x0005b4dc
ram:0005b4c2  LAB_ram_0005b4c2: jarl 0x00050d98,lp
ram:0005b4c6  mov r10,r6
ram:0005b4c8  mov 0x1,r7
ram:0005b4ca  jarl 0x0002ea64,lp
ram:0005b4ce  addi 0x1,r28,r7
ram:0005b4d2  mov 0xd0708,r6
ram:0005b4d8  jarl 0x0002eac0,lp
ram:0005b4dc  LAB_ram_0005b4dc: add 0x1,r28
ram:0005b4de  zxb r28
ram:0005b4e0  LAB_ram_0005b4e0: ld.hu 0x10[r27],r10
ram:0005b4e4  cmp r10,r28
ram:0005b4e6  bnc 0x0005b4ec
ram:0005b4e8  jr 0x0005b346
ram:0005b4ec  LAB_ram_0005b4ec: ld.w 0x30[sp],r22
ram:0005b4f0  ld.w 0x3c[sp],lp
ram:0005b4f4  ld.w 0x14[sp],r29
ram:0005b4f8  ld.w 0x18[sp],r28
ram:0005b4fc  ld.w 0x1c[sp],r27
ram:0005b500  ld.w 0x20[sp],r26
ram:0005b504  ld.w 0x24[sp],r25
ram:0005b508  ld.w 0x28[sp],r24
ram:0005b50c  ld.w 0x2c[sp],r23
ram:0005b510  ld.w 0x34[sp],r21
ram:0005b514  ld.w 0x38[sp],r20
ram:0005b518  mov 0x1,r10
ram:0005b51a  addi 0x40,sp,sp
ram:0005b51e  jmp [lp]
*/
