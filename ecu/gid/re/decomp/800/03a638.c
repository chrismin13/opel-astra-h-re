// FUN_ram_0003a638 @ ram:0003a638  (1084 bytes)

undefined4 FUN_ram_0003a638(int param_1,int param_2,byte param_3)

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
  uVar4 = FUN_ram_0003a022(uVar4);
  FUN_ram_0002ed1a(uVar4,0x40);
  log_printf("Posting msg: \'%s\'.","MSG_INVALID" + sVar2 * 0x32);
  if (param_3 < 0x15) {
    FUN_ram_000ac3c4();
    uVar11 = 0;
    do {
      if ((&DAT_ram_01005f08)[uVar11 * 8] == 0) {
        (&DAT_ram_01005f08)[uVar11 * 8] = 0x80000000;
        uVar9 = uVar11;
        break;
      }
      uVar11 = uVar11 + 1 & 0xffff;
    } while (uVar11 < 100);
    FUN_ram_000ac3da();
    if (uVar11 == 100) {
      FUN_ram_0002ed06(DAT_ram_010040e4,1);
      log_printf("No free message buffers for message %s!\n","MSG_INVALID" + sVar2 * 0x32);
      uVar7 = 0;
    }
    else {
      uVar10 = 0;
      do {
        if ((*(int *)(&DAT_ram_01004108 + (short)(uVar10 + sVar6 * 0x28) * 0xc) == param_1) &&
           (*(int *)(&DAT_ram_01004110 + (short)(uVar10 + sVar6 * 0x28) * 0xc) != 0x14)) {
          (&DAT_ram_01005f08)[uVar9 * 8] =
               (&DAT_ram_01005f08)[uVar9 * 8] |
               1 << (*(uint *)(&DAT_ram_01004110 + (short)(uVar10 + sVar6 * 0x28) * 0xc) & 0x1f);
          sVar8 = sVar8 + 1;
        }
        else if ((*(int *)(&DAT_ram_01004108 + (short)(uVar10 + sVar6 * 0x28) * 0xc) == param_1) &&
                (*(int *)(&DAT_ram_01004110 + (short)(uVar10 + sVar6 * 0x28) * 0xc) == 0x14)) {
          (**(code **)(&DAT_ram_0100410c + (short)(uVar10 + sVar6 * 0x28) * 0xc))
                    (param_1,param_2,param_3);
          sVar8 = sVar8 + 1;
        }
        else if (*(int *)(&DAT_ram_01004108 + (short)(uVar10 + sVar6 * 0x28) * 0xc) == 0) break;
        uVar10 = uVar10 + 1;
      } while (uVar10 < 0x28);
      pbVar1 = (byte *)((int)&DAT_ram_01005f08 + uVar9 * 0x20 + 3);
      *pbVar1 = *pbVar1 & 0x7f;
      if ((&DAT_ram_01005f08)[uVar9 * 8] != 0) {
        if ((param_2 == 0) || (param_3 == 0)) {
          param_3 = 0;
        }
        else {
          FUN_ram_000abd0e(&DAT_ram_01005f11 + uVar9 * 8,param_2,param_3);
        }
        (&DAT_ram_01005f0c)[uVar9 * 8] = param_1;
        (&DAT_ram_01005f10)[uVar9 * 0x20] = param_3;
        uVar11 = 0;
        do {
          if (((1 << (uVar11 & 0x1f) & (&DAT_ram_01005f08)[uVar9 * 8]) != 0) &&
             (iVar5 = FUN_ram_000092a8(uVar11,uVar9 | 0x1000000), iVar5 != 0)) {
            FUN_ram_000092a8(uVar11,uVar9 | 0x1000000);
            FUN_ram_0002ed06(DAT_ram_010040e4,1);
            log_printf("Failed to call OS_Send_Message() Msg = %s\n","MSG_INVALID" + sVar2 * 0x32);
            FUN_ram_0002ed06(DAT_ram_010040e4,1);
            uVar3 = FUN_ram_000089ea();
            log_printf("Task %d, Receiver Task %d",uVar3,uVar11);
            uVar3 = FUN_ram_000089ea();
            FUN_ram_0003bbca(param_1,uVar3,uVar11);
            uVar7 = 0;
            break;
          }
          uVar11 = uVar11 + 1 & 0xffff;
        } while (uVar11 < 0x14);
      }
      if (sVar8 == 0) {
        FUN_ram_0002ed06(DAT_ram_010040e4,2);
        log_printf("No subscribers for message %0x%x!\n",param_1);
      }
    }
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010040e4,1);
    log_printf("Message to long: %0x%x!\n",param_1);
    uVar7 = 0;
  }
  return uVar7;
}


/* ---- disassembly ----
ram:0003a638  addi -0x24,sp,sp
ram:0003a63c  st.w lp,0x20[sp]
ram:0003a640  st.w r22,0x1c[sp]
ram:0003a644  st.w r23,0x18[sp]
ram:0003a648  st.w r24,0x14[sp]
ram:0003a64c  st.w r25,0x10[sp]
ram:0003a650  st.w r26,0xc[sp]
ram:0003a654  st.w r27,0x8[sp]
ram:0003a658  st.w r28,0x4[sp]
ram:0003a65c  st.w r29,0x0[sp]
ram:0003a660  mov r6,r27
ram:0003a662  mov r7,r23
ram:0003a664  mov r8,r25
ram:0003a666  zxb r25
ram:0003a668  mov 0x0,r28
ram:0003a66a  mov 0x0,r26
ram:0003a66c  mov 0x1,r22
ram:0003a66e  mov r27,r10
ram:0003a670  mov r10,r17
ram:0003a672  sar 0x1f,r17
ram:0003a674  andi 0xf,r17,r16
ram:0003a678  mov r10,r15
ram:0003a67a  add r16,r15
ram:0003a67c  mov -0x10,r13
ram:0003a67e  mov r15,r14
ram:0003a680  and r13,r14
ram:0003a682  mov r10,r12
ram:0003a684  sub r14,r12
ram:0003a686  mov r12,r11
ram:0003a688  zxh r11
ram:0003a68a  mov r11,r24
ram:0003a68c  jarl 0x000089ea,lp
ram:0003a690  mov r10,r6
ram:0003a692  jarl 0x0003a022,lp
ram:0003a696  mov r10,r6
ram:0003a698  movea 0x40,r0,r7
ram:0003a69c  jarl 0x0002ed1a,lp
ram:0003a6a0  mov r27,r10
ram:0003a6a2  zxh r10
ram:0003a6a4  mov r10,r17
ram:0003a6a6  sxh r17
ram:0003a6a8  mulhi 0x32,r17,r16
ram:0003a6ac  mov 0xc638c,r14
ram:0003a6b2  mov r16,r15
ram:0003a6b4  add r14,r15
ram:0003a6b6  mov r15,r7
ram:0003a6b8  mov 0xc61f8,r6
ram:0003a6be  jarl 0x0002ed62,lp
ram:0003a6c2  mov r25,r13
ram:0003a6c4  addi -0x15,r13,r0
ram:0003a6c8  bnc 0x0003a6ea
ram:0003a6ca  movhi 0x100,r0,r6
ram:0003a6ce  ld.w 0x40e4[r6],r6
ram:0003a6d2  mov 0x1,r7
ram:0003a6d4  jarl 0x0002ed06,lp
ram:0003a6d8  mov r27,r7
ram:0003a6da  mov 0xc620c,r6
ram:0003a6e0  jarl 0x0002ed62,lp
ram:0003a6e4  mov 0x0,r11
ram:0003a6e6  jr 0x0003aa48
ram:0003a6ea  LAB_ram_0003a6ea: jarl 0x000ac3c4,lp
ram:0003a6ee  mov 0x0,r29
ram:0003a6f0  LAB_ram_0003a6f0: mov r29,r11
ram:0003a6f2  shl 0x5,r11
ram:0003a6f4  mov r11,r12
ram:0003a6f6  mov 0x1005f08,r17
ram:0003a6fc  mov r12,r10
ram:0003a6fe  add r17,r10
ram:0003a700  ld.w 0x0[r10],r16
ram:0003a704  cmp r0,r16
ram:0003a706  bne 0x0003a724
ram:0003a708  mov r29,r28
ram:0003a70a  mov r28,r14
ram:0003a70c  shl 0x5,r14
ram:0003a70e  mov r14,r15
ram:0003a710  mov 0x1005f08,r12
ram:0003a716  mov r15,r13
ram:0003a718  add r12,r13
ram:0003a71a  movhi -0x8000,r0,r11
ram:0003a71e  st.w r11,0x0[r13]
ram:0003a722  br 0x0003a730
ram:0003a724  LAB_ram_0003a724: add 0x1,r29
ram:0003a726  zxh r29
ram:0003a728  mov r29,r10
ram:0003a72a  addi -0x64,r10,r0
ram:0003a72e  bnc 0x0003a6f0
ram:0003a730  LAB_ram_0003a730: jarl 0x000ac3da,lp
ram:0003a734  mov r29,r17
ram:0003a736  addi -0x64,r17,r0
ram:0003a73a  bne 0x0003a772
ram:0003a73c  movhi 0x100,r0,r6
ram:0003a740  ld.w 0x40e4[r6],r6
ram:0003a744  mov 0x1,r7
ram:0003a746  jarl 0x0002ed06,lp
ram:0003a74a  mov r27,r16
ram:0003a74c  zxh r16
ram:0003a74e  mov r16,r15
ram:0003a750  sxh r15
ram:0003a752  mulhi 0x32,r15,r14
ram:0003a756  mov 0xc638c,r12
ram:0003a75c  mov r14,r13
ram:0003a75e  add r12,r13
ram:0003a760  mov r13,r7
ram:0003a762  mov 0xc6228,r6
ram:0003a768  jarl 0x0002ed62,lp
ram:0003a76c  mov 0x0,r11
ram:0003a76e  jr 0x0003aa48
ram:0003a772  LAB_ram_0003a772: mov 0x0,r29
ram:0003a774  LAB_ram_0003a774: mov r24,r11
ram:0003a776  sxh r11
ram:0003a778  mulhi 0x28,r11,r10
ram:0003a77c  mov r29,r16
ram:0003a77e  add r10,r16
ram:0003a780  mov r16,r17
ram:0003a782  mov r17,r15
ram:0003a784  sxh r15
ram:0003a786  mulhi 0xc,r15,r14
ram:0003a78a  mov 0x1004108,r12
ram:0003a790  mov r14,r13
ram:0003a792  add r12,r13
ram:0003a794  ld.w 0x0[r13],r11
ram:0003a798  cmp r27,r11
ram:0003a79a  bne 0x0003a812
ram:0003a79c  mov r24,r10
ram:0003a79e  sxh r10
ram:0003a7a0  mulhi 0x28,r10,r17
ram:0003a7a4  mov r29,r15
ram:0003a7a6  add r17,r15
ram:0003a7a8  mov r15,r16
ram:0003a7aa  mov r16,r14
ram:0003a7ac  sxh r14
ram:0003a7ae  mulhi 0xc,r14,r13
ram:0003a7b2  mov 0x1004108,r11
ram:0003a7b8  mov r13,r12
ram:0003a7ba  add r11,r12
ram:0003a7bc  ld.w 0x8[r12],r10
ram:0003a7c0  addi -0x14,r10,r0
ram:0003a7c4  be 0x0003a812
ram:0003a7c6  mov r24,r17
ram:0003a7c8  sxh r17
ram:0003a7ca  mulhi 0x28,r17,r16
ram:0003a7ce  mov r29,r14
ram:0003a7d0  add r16,r14
ram:0003a7d2  mov r14,r15
ram:0003a7d4  mov r15,r13
ram:0003a7d6  sxh r13
ram:0003a7d8  mulhi 0xc,r13,r12
ram:0003a7dc  mov 0x1004108,r10
ram:0003a7e2  mov r12,r11
ram:0003a7e4  add r10,r11
ram:0003a7e6  ld.w 0x8[r11],r17
ram:0003a7ea  mov 0x1,r15
ram:0003a7ec  mov r15,r16
ram:0003a7ee  shl r17,r16
ram:0003a7f2  mov r28,r13
ram:0003a7f4  shl 0x5,r13
ram:0003a7f6  mov r13,r14
ram:0003a7f8  mov 0x1005f08,r11
ram:0003a7fe  mov r14,r12
ram:0003a800  add r11,r12
ram:0003a802  ld.w 0x0[r12],r10
ram:0003a806  or r16,r10
ram:0003a808  st.w r10,0x0[r12]
ram:0003a80c  add 0x1,r26
ram:0003a80e  zxh r26
ram:0003a810  br 0x0003a8c0
ram:0003a812  LAB_ram_0003a812: mov r24,r17
ram:0003a814  sxh r17
ram:0003a816  mulhi 0x28,r17,r16
ram:0003a81a  mov r29,r14
ram:0003a81c  add r16,r14
ram:0003a81e  mov r14,r15
ram:0003a820  mov r15,r13
ram:0003a822  sxh r13
ram:0003a824  mulhi 0xc,r13,r12
ram:0003a828  mov 0x1004108,r10
ram:0003a82e  mov r12,r11
ram:0003a830  add r10,r11
ram:0003a832  ld.w 0x0[r11],r17
ram:0003a836  cmp r27,r17
ram:0003a838  bne 0x0003a898
ram:0003a83a  mov r24,r16
ram:0003a83c  sxh r16
ram:0003a83e  mulhi 0x28,r16,r15
ram:0003a842  mov r29,r13
ram:0003a844  add r15,r13
ram:0003a846  mov r13,r14
ram:0003a848  mov r14,r12
ram:0003a84a  sxh r12
ram:0003a84c  mulhi 0xc,r12,r11
ram:0003a850  mov 0x1004108,r17
ram:0003a856  mov r11,r10
ram:0003a858  add r17,r10
ram:0003a85a  ld.w 0x8[r10],r16
ram:0003a85e  addi -0x14,r16,r0
ram:0003a862  bne 0x0003a898
ram:0003a864  mov r24,r10
ram:0003a866  sxh r10
ram:0003a868  mulhi 0x28,r10,r11
ram:0003a86c  mov r29,r10
ram:0003a86e  add r11,r10
ram:0003a870  sxh r10
ram:0003a872  mulhi 0xc,r10,r10
ram:0003a876  mov 0x1004108,r11
ram:0003a87c  add r11,r10
ram:0003a87e  mov r27,r6
ram:0003a880  mov r23,r7
ram:0003a882  mov r25,r15
ram:0003a884  mov r15,r8
ram:0003a886  ld.w 0x4[r10],r14
ram:0003a88a  mov 0x3a892,lp
ram:0003a890  jmp [r14]
ram:0003a892  add 0x1,r26
ram:0003a894  zxh r26
ram:0003a896  br 0x0003a8c0
ram:0003a898  LAB_ram_0003a898: mov r24,r13
ram:0003a89a  sxh r13
ram:0003a89c  mulhi 0x28,r13,r12
ram:0003a8a0  mov r29,r10
ram:0003a8a2  add r12,r10
ram:0003a8a4  mov r10,r11
ram:0003a8a6  mov r11,r17
ram:0003a8a8  sxh r17
ram:0003a8aa  mulhi 0xc,r17,r16
ram:0003a8ae  mov 0x1004108,r14
ram:0003a8b4  mov r16,r15
ram:0003a8b6  add r14,r15
ram:0003a8b8  ld.w 0x0[r15],r13
ram:0003a8bc  cmp r0,r13
ram:0003a8be  be 0x0003a8d0
ram:0003a8c0  LAB_ram_0003a8c0: add 0x1,r29
ram:0003a8c2  zxh r29
ram:0003a8c4  mov r29,r12
ram:0003a8c6  addi -0x28,r12,r0
ram:0003a8ca  bc 0x0003a8d0
ram:0003a8cc  jr 0x0003a774
ram:0003a8d0  LAB_ram_0003a8d0: mov r28,r10
ram:0003a8d2  shl 0x5,r10
ram:0003a8d4  mov r10,r11
ram:0003a8d6  mov 0x1005f08,r16
ram:0003a8dc  mov r11,r17
ram:0003a8de  add r16,r17
ram:0003a8e0  mov r17,r15
ram:0003a8e2  clr1 0x7,0x3[r15]
ram:0003a8e6  mov r28,r13
ram:0003a8e8  shl 0x5,r13
ram:0003a8ea  mov r13,r14
ram:0003a8ec  mov 0x1005f08,r11
ram:0003a8f2  mov r14,r12
ram:0003a8f4  add r11,r12
ram:0003a8f6  ld.w 0x0[r12],r10
ram:0003a8fa  cmp r0,r10
ram:0003a8fc  bne 0x0003a902
ram:0003a8fe  jr 0x0003aa22
ram:0003a902  LAB_ram_0003a902: cmp r0,r23
ram:0003a904  be 0x0003a90c
ram:0003a906  mov r25,r17
ram:0003a908  cmp r0,r17
ram:0003a90a  bne 0x0003a910
ram:0003a90c  LAB_ram_0003a90c: mov 0x0,r25
ram:0003a90e  br 0x0003a92e
ram:0003a910  LAB_ram_0003a910: mov r28,r15
ram:0003a912  shl 0x5,r15
ram:0003a914  mov r15,r16
ram:0003a916  mov 0x1005f08,r13
ram:0003a91c  mov r16,r14
ram:0003a91e  add r13,r14
ram:0003a920  movea 0x9,r14,r6
ram:0003a924  mov r23,r7
ram:0003a926  mov r25,r12
ram:0003a928  mov r12,r8
ram:0003a92a  jarl 0x000abd0e,lp
ram:0003a92e  LAB_ram_0003a92e: mov r28,r10
ram:0003a930  shl 0x5,r10
ram:0003a932  mov r10,r11
ram:0003a934  mov 0x1005f08,r16
ram:0003a93a  mov r11,r17
ram:0003a93c  add r16,r17
ram:0003a93e  st.w r27,0x4[r17]
ram:0003a942  mov r28,r14
ram:0003a944  shl 0x5,r14
ram:0003a946  mov r14,r15
ram:0003a948  mov 0x1005f08,r12
ram:0003a94e  mov r15,r13
ram:0003a950  add r12,r13
ram:0003a952  st.b r25,0x8[r13]
ram:0003a956  mov 0x0,r29
ram:0003a958  LAB_ram_0003a958: mov r28,r10
ram:0003a95a  shl 0x5,r10
ram:0003a95c  mov r10,r11
ram:0003a95e  mov 0x1005f08,r16
ram:0003a964  mov r11,r17
ram:0003a966  add r16,r17
ram:0003a968  mov r29,r15
ram:0003a96a  mov 0x1,r13
ram:0003a96c  mov r13,r14
ram:0003a96e  shl r15,r14
ram:0003a972  ld.w 0x0[r17],r11
ram:0003a976  mov r14,r12
ram:0003a978  and r11,r12
ram:0003a97a  cmp r0,r12
ram:0003a97c  be 0x0003aa16
ram:0003a97e  mov r29,r10
ram:0003a980  mov r10,r6
ram:0003a982  mov r28,r17
ram:0003a984  movhi 0x100,r0,r15
ram:0003a988  mov r17,r16
ram:0003a98a  or r15,r16
ram:0003a98c  mov r16,r7
ram:0003a98e  jarl 0x000092a8,lp
ram:0003a992  mov r10,r11
ram:0003a994  cmp r0,r11
ram:0003a996  be 0x0003aa16
ram:0003a998  mov r29,r14
ram:0003a99a  mov r14,r6
ram:0003a99c  mov r28,r13
ram:0003a99e  movhi 0x100,r0,r11
ram:0003a9a2  mov r13,r12
ram:0003a9a4  or r11,r12
ram:0003a9a6  mov r12,r7
ram:0003a9a8  jarl 0x000092a8,lp
ram:0003a9ac  movhi 0x100,r0,r6
ram:0003a9b0  ld.w 0x40e4[r6],r6
ram:0003a9b4  mov 0x1,r7
ram:0003a9b6  jarl 0x0002ed06,lp
ram:0003a9ba  mov r27,r10
ram:0003a9bc  zxh r10
ram:0003a9be  mov r10,r17
ram:0003a9c0  sxh r17
ram:0003a9c2  mulhi 0x32,r17,r16
ram:0003a9c6  mov 0xc638c,r14
ram:0003a9cc  mov r16,r15
ram:0003a9ce  add r14,r15
ram:0003a9d0  mov r15,r7
ram:0003a9d2  mov 0xc6254,r6
ram:0003a9d8  jarl 0x0002ed62,lp
ram:0003a9dc  movhi 0x100,r0,r6
ram:0003a9e0  ld.w 0x40e4[r6],r6
ram:0003a9e4  mov 0x1,r7
ram:0003a9e6  jarl 0x0002ed06,lp
ram:0003a9ea  jarl 0x000089ea,lp
ram:0003a9ee  zxh r10
ram:0003a9f0  mov r10,r7
ram:0003a9f2  mov r29,r13
ram:0003a9f4  mov r13,r8
ram:0003a9f6  mov 0xc61dc,r6
ram:0003a9fc  jarl 0x0002ed62,lp
ram:0003aa00  jarl 0x000089ea,lp
ram:0003aa04  zxh r10
ram:0003aa06  mov r27,r6
ram:0003aa08  mov r10,r7
ram:0003aa0a  mov r29,r12
ram:0003aa0c  mov r12,r8
ram:0003aa0e  jarl 0x0003bbca,lp
ram:0003aa12  mov 0x0,r22
ram:0003aa14  br 0x0003aa22
ram:0003aa16  LAB_ram_0003aa16: add 0x1,r29
ram:0003aa18  zxh r29
ram:0003aa1a  mov r29,r11
ram:0003aa1c  addi -0x14,r11,r0
ram:0003aa20  bnc 0x0003a958
ram:0003aa22  LAB_ram_0003aa22: mov r26,r10
ram:0003aa24  cmp r0,r10
ram:0003aa26  bne 0x0003aa42
ram:0003aa28  movhi 0x100,r0,r6
ram:0003aa2c  ld.w 0x40e4[r6],r6
ram:0003aa30  mov 0x2,r7
ram:0003aa32  jarl 0x0002ed06,lp
ram:0003aa36  mov r27,r7
ram:0003aa38  mov 0xc6280,r6
ram:0003aa3e  jarl 0x0002ed62,lp
ram:0003aa42  LAB_ram_0003aa42: mov r22,r17
ram:0003aa44  mov r17,r11
ram:0003aa46  zxb r11
ram:0003aa48  LAB_ram_0003aa48: mov r11,r10
ram:0003aa4a  ld.w 0x20[sp],lp
ram:0003aa4e  ld.w 0x0[sp],r29
ram:0003aa52  ld.w 0x4[sp],r28
ram:0003aa56  ld.w 0x8[sp],r27
ram:0003aa5a  ld.w 0xc[sp],r26
ram:0003aa5e  ld.w 0x10[sp],r25
ram:0003aa62  ld.w 0x14[sp],r24
ram:0003aa66  ld.w 0x18[sp],r23
ram:0003aa6a  ld.w 0x1c[sp],r22
ram:0003aa6e  addi 0x24,sp,sp
ram:0003aa72  jmp [lp]
*/
