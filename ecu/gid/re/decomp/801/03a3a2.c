// FUN_ram_0003a3a2 @ ram:0003a3a2  (1084 bytes)

undefined4 FUN_ram_0003a3a2(int param_1,int param_2,byte param_3)

{
  byte *pbVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  undefined4 uVar7;
  short sVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  
  uVar9 = 0;
  sVar8 = 0;
  uVar7 = 1;
  sVar2 = (short)param_1;
  sVar6 = sVar2 - (sVar2 + ((ushort)(param_1 >> 0x1f) & 0xf) & 0xfff0);
  uVar4 = FUN_ram_000089ea();
  uVar4 = FUN_ram_00039d8c(uVar4);
  FUN_ram_0002ea78(uVar4,0x40);
  log_printf("Posting msg: \'%s\'.","MSG_INVALID" + sVar2 * 0x32);
  if (param_3 < 0x15) {
    FUN_ram_000ad284();
    uVar11 = 0;
    do {
      if ((&DAT_ram_01005f0c)[uVar11 * 8] == 0) {
        (&DAT_ram_01005f0c)[uVar11 * 8] = 0x80000000;
        uVar9 = uVar11;
        break;
      }
      uVar11 = uVar11 + 1 & 0xffff;
    } while (uVar11 < 100);
    FUN_ram_000ad29a();
    if (uVar11 == 100) {
      FUN_ram_0002ea64(DAT_ram_010040e8,1);
      log_printf("No free message buffers for message %s!\n","MSG_INVALID" + sVar2 * 0x32);
      uVar7 = 0;
    }
    else {
      uVar10 = 0;
      do {
        if ((*(int *)(&DAT_ram_0100410c + (short)(uVar10 + sVar6 * 0x28) * 0xc) == param_1) &&
           (*(int *)(&DAT_ram_01004114 + (short)(uVar10 + sVar6 * 0x28) * 0xc) != 0x14)) {
          (&DAT_ram_01005f0c)[uVar9 * 8] =
               (&DAT_ram_01005f0c)[uVar9 * 8] |
               1 << (*(uint *)(&DAT_ram_01004114 + (short)(uVar10 + sVar6 * 0x28) * 0xc) & 0x1f);
          sVar8 = sVar8 + 1;
        }
        else if ((*(int *)(&DAT_ram_0100410c + (short)(uVar10 + sVar6 * 0x28) * 0xc) == param_1) &&
                (*(int *)(&DAT_ram_01004114 + (short)(uVar10 + sVar6 * 0x28) * 0xc) == 0x14)) {
          (**(code **)(&DAT_ram_01004110 + (short)(uVar10 + sVar6 * 0x28) * 0xc))
                    (param_1,param_2,param_3);
          sVar8 = sVar8 + 1;
        }
        else if (*(int *)(&DAT_ram_0100410c + (short)(uVar10 + sVar6 * 0x28) * 0xc) == 0) break;
        uVar10 = uVar10 + 1;
      } while (uVar10 < 0x28);
      pbVar1 = (byte *)((int)&DAT_ram_01005f0c + uVar9 * 0x20 + 3);
      *pbVar1 = *pbVar1 & 0x7f;
      if ((&DAT_ram_01005f0c)[uVar9 * 8] != 0) {
        if ((param_2 == 0) || (param_3 == 0)) {
          param_3 = 0;
        }
        else {
          FUN_ram_000acbce(&DAT_ram_01005f15 + uVar9 * 8,param_2,param_3);
        }
        (&DAT_ram_01005f10)[uVar9 * 8] = param_1;
        (&DAT_ram_01005f14)[uVar9 * 0x20] = param_3;
        uVar11 = 0;
        do {
          if (((1 << (uVar11 & 0x1f) & (&DAT_ram_01005f0c)[uVar9 * 8]) != 0) &&
             (iVar5 = FUN_ram_000092a8(uVar11,uVar9 | 0x1000000), iVar5 != 0)) {
            FUN_ram_000092a8(uVar11,uVar9 | 0x1000000);
            FUN_ram_0002ea64(DAT_ram_010040e8,1);
            log_printf("Failed to call OS_Send_Message() Msg = %s\n","MSG_INVALID" + sVar2 * 0x32);
            FUN_ram_0002ea64(DAT_ram_010040e8,1);
            uVar3 = FUN_ram_000089ea();
            log_printf("Task %d, Receiver Task %d",uVar3,uVar11);
            uVar3 = FUN_ram_000089ea();
            FUN_ram_0003b934(param_1,uVar3,uVar11);
            uVar7 = 0;
            break;
          }
          uVar11 = uVar11 + 1 & 0xffff;
        } while (uVar11 < 0x14);
      }
      if (sVar8 == 0) {
        FUN_ram_0002ea64(DAT_ram_010040e8,2);
        log_printf("No subscribers for message %0x%x!\n",param_1);
      }
    }
  }
  else {
    FUN_ram_0002ea64(DAT_ram_010040e8,1);
    log_printf("Message to long: %0x%x!\n",param_1);
    uVar7 = 0;
  }
  return uVar7;
}


/* ---- disassembly ----
ram:0003a3a2  addi -0x24,sp,sp
ram:0003a3a6  st.w lp,0x20[sp]
ram:0003a3aa  st.w r22,0x1c[sp]
ram:0003a3ae  st.w r23,0x18[sp]
ram:0003a3b2  st.w r24,0x14[sp]
ram:0003a3b6  st.w r25,0x10[sp]
ram:0003a3ba  st.w r26,0xc[sp]
ram:0003a3be  st.w r27,0x8[sp]
ram:0003a3c2  st.w r28,0x4[sp]
ram:0003a3c6  st.w r29,0x0[sp]
ram:0003a3ca  mov r6,r27
ram:0003a3cc  mov r7,r23
ram:0003a3ce  mov r8,r25
ram:0003a3d0  zxb r25
ram:0003a3d2  mov 0x0,r28
ram:0003a3d4  mov 0x0,r26
ram:0003a3d6  mov 0x1,r22
ram:0003a3d8  mov r27,r10
ram:0003a3da  mov r10,r17
ram:0003a3dc  sar 0x1f,r17
ram:0003a3de  andi 0xf,r17,r16
ram:0003a3e2  mov r10,r15
ram:0003a3e4  add r16,r15
ram:0003a3e6  mov -0x10,r13
ram:0003a3e8  mov r15,r14
ram:0003a3ea  and r13,r14
ram:0003a3ec  mov r10,r12
ram:0003a3ee  sub r14,r12
ram:0003a3f0  mov r12,r11
ram:0003a3f2  zxh r11
ram:0003a3f4  mov r11,r24
ram:0003a3f6  jarl 0x000089ea,lp
ram:0003a3fa  mov r10,r6
ram:0003a3fc  jarl 0x00039d8c,lp
ram:0003a400  mov r10,r6
ram:0003a402  movea 0x40,r0,r7
ram:0003a406  jarl 0x0002ea78,lp
ram:0003a40a  mov r27,r10
ram:0003a40c  zxh r10
ram:0003a40e  mov r10,r17
ram:0003a410  sxh r17
ram:0003a412  mulhi 0x32,r17,r16
ram:0003a416  mov 0xc71e4,r14
ram:0003a41c  mov r16,r15
ram:0003a41e  add r14,r15
ram:0003a420  mov r15,r7
ram:0003a422  mov 0xc7050,r6
ram:0003a428  jarl 0x0002eac0,lp
ram:0003a42c  mov r25,r13
ram:0003a42e  addi -0x15,r13,r0
ram:0003a432  bnc 0x0003a454
ram:0003a434  movhi 0x100,r0,r6
ram:0003a438  ld.w 0x40e8[r6],r6
ram:0003a43c  mov 0x1,r7
ram:0003a43e  jarl 0x0002ea64,lp
ram:0003a442  mov r27,r7
ram:0003a444  mov 0xc7064,r6
ram:0003a44a  jarl 0x0002eac0,lp
ram:0003a44e  mov 0x0,r11
ram:0003a450  jr 0x0003a7b2
ram:0003a454  LAB_ram_0003a454: jarl 0x000ad284,lp
ram:0003a458  mov 0x0,r29
ram:0003a45a  LAB_ram_0003a45a: mov r29,r11
ram:0003a45c  shl 0x5,r11
ram:0003a45e  mov r11,r12
ram:0003a460  mov 0x1005f0c,r17
ram:0003a466  mov r12,r10
ram:0003a468  add r17,r10
ram:0003a46a  ld.w 0x0[r10],r16
ram:0003a46e  cmp r0,r16
ram:0003a470  bne 0x0003a48e
ram:0003a472  mov r29,r28
ram:0003a474  mov r28,r14
ram:0003a476  shl 0x5,r14
ram:0003a478  mov r14,r15
ram:0003a47a  mov 0x1005f0c,r12
ram:0003a480  mov r15,r13
ram:0003a482  add r12,r13
ram:0003a484  movhi -0x8000,r0,r11
ram:0003a488  st.w r11,0x0[r13]
ram:0003a48c  br 0x0003a49a
ram:0003a48e  LAB_ram_0003a48e: add 0x1,r29
ram:0003a490  zxh r29
ram:0003a492  mov r29,r10
ram:0003a494  addi -0x64,r10,r0
ram:0003a498  bnc 0x0003a45a
ram:0003a49a  LAB_ram_0003a49a: jarl 0x000ad29a,lp
ram:0003a49e  mov r29,r17
ram:0003a4a0  addi -0x64,r17,r0
ram:0003a4a4  bne 0x0003a4dc
ram:0003a4a6  movhi 0x100,r0,r6
ram:0003a4aa  ld.w 0x40e8[r6],r6
ram:0003a4ae  mov 0x1,r7
ram:0003a4b0  jarl 0x0002ea64,lp
ram:0003a4b4  mov r27,r16
ram:0003a4b6  zxh r16
ram:0003a4b8  mov r16,r15
ram:0003a4ba  sxh r15
ram:0003a4bc  mulhi 0x32,r15,r14
ram:0003a4c0  mov 0xc71e4,r12
ram:0003a4c6  mov r14,r13
ram:0003a4c8  add r12,r13
ram:0003a4ca  mov r13,r7
ram:0003a4cc  mov 0xc7080,r6
ram:0003a4d2  jarl 0x0002eac0,lp
ram:0003a4d6  mov 0x0,r11
ram:0003a4d8  jr 0x0003a7b2
ram:0003a4dc  LAB_ram_0003a4dc: mov 0x0,r29
ram:0003a4de  LAB_ram_0003a4de: mov r24,r11
ram:0003a4e0  sxh r11
ram:0003a4e2  mulhi 0x28,r11,r10
ram:0003a4e6  mov r29,r16
ram:0003a4e8  add r10,r16
ram:0003a4ea  mov r16,r17
ram:0003a4ec  mov r17,r15
ram:0003a4ee  sxh r15
ram:0003a4f0  mulhi 0xc,r15,r14
ram:0003a4f4  mov 0x100410c,r12
ram:0003a4fa  mov r14,r13
ram:0003a4fc  add r12,r13
ram:0003a4fe  ld.w 0x0[r13],r11
ram:0003a502  cmp r27,r11
ram:0003a504  bne 0x0003a57c
ram:0003a506  mov r24,r10
ram:0003a508  sxh r10
ram:0003a50a  mulhi 0x28,r10,r17
ram:0003a50e  mov r29,r15
ram:0003a510  add r17,r15
ram:0003a512  mov r15,r16
ram:0003a514  mov r16,r14
ram:0003a516  sxh r14
ram:0003a518  mulhi 0xc,r14,r13
ram:0003a51c  mov 0x100410c,r11
ram:0003a522  mov r13,r12
ram:0003a524  add r11,r12
ram:0003a526  ld.w 0x8[r12],r10
ram:0003a52a  addi -0x14,r10,r0
ram:0003a52e  be 0x0003a57c
ram:0003a530  mov r24,r17
ram:0003a532  sxh r17
ram:0003a534  mulhi 0x28,r17,r16
ram:0003a538  mov r29,r14
ram:0003a53a  add r16,r14
ram:0003a53c  mov r14,r15
ram:0003a53e  mov r15,r13
ram:0003a540  sxh r13
ram:0003a542  mulhi 0xc,r13,r12
ram:0003a546  mov 0x100410c,r10
ram:0003a54c  mov r12,r11
ram:0003a54e  add r10,r11
ram:0003a550  ld.w 0x8[r11],r17
ram:0003a554  mov 0x1,r15
ram:0003a556  mov r15,r16
ram:0003a558  shl r17,r16
ram:0003a55c  mov r28,r13
ram:0003a55e  shl 0x5,r13
ram:0003a560  mov r13,r14
ram:0003a562  mov 0x1005f0c,r11
ram:0003a568  mov r14,r12
ram:0003a56a  add r11,r12
ram:0003a56c  ld.w 0x0[r12],r10
ram:0003a570  or r16,r10
ram:0003a572  st.w r10,0x0[r12]
ram:0003a576  add 0x1,r26
ram:0003a578  zxh r26
ram:0003a57a  br 0x0003a62a
ram:0003a57c  LAB_ram_0003a57c: mov r24,r17
ram:0003a57e  sxh r17
ram:0003a580  mulhi 0x28,r17,r16
ram:0003a584  mov r29,r14
ram:0003a586  add r16,r14
ram:0003a588  mov r14,r15
ram:0003a58a  mov r15,r13
ram:0003a58c  sxh r13
ram:0003a58e  mulhi 0xc,r13,r12
ram:0003a592  mov 0x100410c,r10
ram:0003a598  mov r12,r11
ram:0003a59a  add r10,r11
ram:0003a59c  ld.w 0x0[r11],r17
ram:0003a5a0  cmp r27,r17
ram:0003a5a2  bne 0x0003a602
ram:0003a5a4  mov r24,r16
ram:0003a5a6  sxh r16
ram:0003a5a8  mulhi 0x28,r16,r15
ram:0003a5ac  mov r29,r13
ram:0003a5ae  add r15,r13
ram:0003a5b0  mov r13,r14
ram:0003a5b2  mov r14,r12
ram:0003a5b4  sxh r12
ram:0003a5b6  mulhi 0xc,r12,r11
ram:0003a5ba  mov 0x100410c,r17
ram:0003a5c0  mov r11,r10
ram:0003a5c2  add r17,r10
ram:0003a5c4  ld.w 0x8[r10],r16
ram:0003a5c8  addi -0x14,r16,r0
ram:0003a5cc  bne 0x0003a602
ram:0003a5ce  mov r24,r10
ram:0003a5d0  sxh r10
ram:0003a5d2  mulhi 0x28,r10,r11
ram:0003a5d6  mov r29,r10
ram:0003a5d8  add r11,r10
ram:0003a5da  sxh r10
ram:0003a5dc  mulhi 0xc,r10,r10
ram:0003a5e0  mov 0x100410c,r11
ram:0003a5e6  add r11,r10
ram:0003a5e8  mov r27,r6
ram:0003a5ea  mov r23,r7
ram:0003a5ec  mov r25,r15
ram:0003a5ee  mov r15,r8
ram:0003a5f0  ld.w 0x4[r10],r14
ram:0003a5f4  mov 0x3a5fc,lp
ram:0003a5fa  jmp [r14]
ram:0003a5fc  add 0x1,r26
ram:0003a5fe  zxh r26
ram:0003a600  br 0x0003a62a
ram:0003a602  LAB_ram_0003a602: mov r24,r13
ram:0003a604  sxh r13
ram:0003a606  mulhi 0x28,r13,r12
ram:0003a60a  mov r29,r10
ram:0003a60c  add r12,r10
ram:0003a60e  mov r10,r11
ram:0003a610  mov r11,r17
ram:0003a612  sxh r17
ram:0003a614  mulhi 0xc,r17,r16
ram:0003a618  mov 0x100410c,r14
ram:0003a61e  mov r16,r15
ram:0003a620  add r14,r15
ram:0003a622  ld.w 0x0[r15],r13
ram:0003a626  cmp r0,r13
ram:0003a628  be 0x0003a63a
ram:0003a62a  LAB_ram_0003a62a: add 0x1,r29
ram:0003a62c  zxh r29
ram:0003a62e  mov r29,r12
ram:0003a630  addi -0x28,r12,r0
ram:0003a634  bc 0x0003a63a
ram:0003a636  jr 0x0003a4de
ram:0003a63a  LAB_ram_0003a63a: mov r28,r10
ram:0003a63c  shl 0x5,r10
ram:0003a63e  mov r10,r11
ram:0003a640  mov 0x1005f0c,r16
ram:0003a646  mov r11,r17
ram:0003a648  add r16,r17
ram:0003a64a  mov r17,r15
ram:0003a64c  clr1 0x7,0x3[r15]
ram:0003a650  mov r28,r13
ram:0003a652  shl 0x5,r13
ram:0003a654  mov r13,r14
ram:0003a656  mov 0x1005f0c,r11
ram:0003a65c  mov r14,r12
ram:0003a65e  add r11,r12
ram:0003a660  ld.w 0x0[r12],r10
ram:0003a664  cmp r0,r10
ram:0003a666  bne 0x0003a66c
ram:0003a668  jr 0x0003a78c
ram:0003a66c  LAB_ram_0003a66c: cmp r0,r23
ram:0003a66e  be 0x0003a676
ram:0003a670  mov r25,r17
ram:0003a672  cmp r0,r17
ram:0003a674  bne 0x0003a67a
ram:0003a676  LAB_ram_0003a676: mov 0x0,r25
ram:0003a678  br 0x0003a698
ram:0003a67a  LAB_ram_0003a67a: mov r28,r15
ram:0003a67c  shl 0x5,r15
ram:0003a67e  mov r15,r16
ram:0003a680  mov 0x1005f0c,r13
ram:0003a686  mov r16,r14
ram:0003a688  add r13,r14
ram:0003a68a  movea 0x9,r14,r6
ram:0003a68e  mov r23,r7
ram:0003a690  mov r25,r12
ram:0003a692  mov r12,r8
ram:0003a694  jarl 0x000acbce,lp
ram:0003a698  LAB_ram_0003a698: mov r28,r10
ram:0003a69a  shl 0x5,r10
ram:0003a69c  mov r10,r11
ram:0003a69e  mov 0x1005f0c,r16
ram:0003a6a4  mov r11,r17
ram:0003a6a6  add r16,r17
ram:0003a6a8  st.w r27,0x4[r17]
ram:0003a6ac  mov r28,r14
ram:0003a6ae  shl 0x5,r14
ram:0003a6b0  mov r14,r15
ram:0003a6b2  mov 0x1005f0c,r12
ram:0003a6b8  mov r15,r13
ram:0003a6ba  add r12,r13
ram:0003a6bc  st.b r25,0x8[r13]
ram:0003a6c0  mov 0x0,r29
ram:0003a6c2  LAB_ram_0003a6c2: mov r28,r10
ram:0003a6c4  shl 0x5,r10
ram:0003a6c6  mov r10,r11
ram:0003a6c8  mov 0x1005f0c,r16
ram:0003a6ce  mov r11,r17
ram:0003a6d0  add r16,r17
ram:0003a6d2  mov r29,r15
ram:0003a6d4  mov 0x1,r13
ram:0003a6d6  mov r13,r14
ram:0003a6d8  shl r15,r14
ram:0003a6dc  ld.w 0x0[r17],r11
ram:0003a6e0  mov r14,r12
ram:0003a6e2  and r11,r12
ram:0003a6e4  cmp r0,r12
ram:0003a6e6  be 0x0003a780
ram:0003a6e8  mov r29,r10
ram:0003a6ea  mov r10,r6
ram:0003a6ec  mov r28,r17
ram:0003a6ee  movhi 0x100,r0,r15
ram:0003a6f2  mov r17,r16
ram:0003a6f4  or r15,r16
ram:0003a6f6  mov r16,r7
ram:0003a6f8  jarl 0x000092a8,lp
ram:0003a6fc  mov r10,r11
ram:0003a6fe  cmp r0,r11
ram:0003a700  be 0x0003a780
ram:0003a702  mov r29,r14
ram:0003a704  mov r14,r6
ram:0003a706  mov r28,r13
ram:0003a708  movhi 0x100,r0,r11
ram:0003a70c  mov r13,r12
ram:0003a70e  or r11,r12
ram:0003a710  mov r12,r7
ram:0003a712  jarl 0x000092a8,lp
ram:0003a716  movhi 0x100,r0,r6
ram:0003a71a  ld.w 0x40e8[r6],r6
ram:0003a71e  mov 0x1,r7
ram:0003a720  jarl 0x0002ea64,lp
ram:0003a724  mov r27,r10
ram:0003a726  zxh r10
ram:0003a728  mov r10,r17
ram:0003a72a  sxh r17
ram:0003a72c  mulhi 0x32,r17,r16
ram:0003a730  mov 0xc71e4,r14
ram:0003a736  mov r16,r15
ram:0003a738  add r14,r15
ram:0003a73a  mov r15,r7
ram:0003a73c  mov 0xc70ac,r6
ram:0003a742  jarl 0x0002eac0,lp
ram:0003a746  movhi 0x100,r0,r6
ram:0003a74a  ld.w 0x40e8[r6],r6
ram:0003a74e  mov 0x1,r7
ram:0003a750  jarl 0x0002ea64,lp
ram:0003a754  jarl 0x000089ea,lp
ram:0003a758  zxh r10
ram:0003a75a  mov r10,r7
ram:0003a75c  mov r29,r13
ram:0003a75e  mov r13,r8
ram:0003a760  mov 0xc7034,r6
ram:0003a766  jarl 0x0002eac0,lp
ram:0003a76a  jarl 0x000089ea,lp
ram:0003a76e  zxh r10
ram:0003a770  mov r27,r6
ram:0003a772  mov r10,r7
ram:0003a774  mov r29,r12
ram:0003a776  mov r12,r8
ram:0003a778  jarl 0x0003b934,lp
ram:0003a77c  mov 0x0,r22
ram:0003a77e  br 0x0003a78c
ram:0003a780  LAB_ram_0003a780: add 0x1,r29
ram:0003a782  zxh r29
ram:0003a784  mov r29,r11
ram:0003a786  addi -0x14,r11,r0
ram:0003a78a  bnc 0x0003a6c2
ram:0003a78c  LAB_ram_0003a78c: mov r26,r10
ram:0003a78e  cmp r0,r10
ram:0003a790  bne 0x0003a7ac
ram:0003a792  movhi 0x100,r0,r6
ram:0003a796  ld.w 0x40e8[r6],r6
ram:0003a79a  mov 0x2,r7
ram:0003a79c  jarl 0x0002ea64,lp
ram:0003a7a0  mov r27,r7
ram:0003a7a2  mov 0xc70d8,r6
ram:0003a7a8  jarl 0x0002eac0,lp
ram:0003a7ac  LAB_ram_0003a7ac: mov r22,r17
ram:0003a7ae  mov r17,r11
ram:0003a7b0  zxb r11
ram:0003a7b2  LAB_ram_0003a7b2: mov r11,r10
ram:0003a7b4  ld.w 0x20[sp],lp
ram:0003a7b8  ld.w 0x0[sp],r29
ram:0003a7bc  ld.w 0x4[sp],r28
ram:0003a7c0  ld.w 0x8[sp],r27
ram:0003a7c4  ld.w 0xc[sp],r26
ram:0003a7c8  ld.w 0x10[sp],r25
ram:0003a7cc  ld.w 0x14[sp],r24
ram:0003a7d0  ld.w 0x18[sp],r23
ram:0003a7d4  ld.w 0x1c[sp],r22
ram:0003a7d8  addi 0x24,sp,sp
ram:0003a7dc  jmp [lp]
*/
