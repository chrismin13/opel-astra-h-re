// FUN_ram_000653e6 @ ram:000653e6  (992 bytes)

undefined4 FUN_ram_000653e6(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  ushort uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined2 uStack_32;
  
  param_3 = param_3 & 0xffff;
  if (param_3 < 10) {
    uVar3 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar3,2);
    log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal message SetTypewriterToken had invalid data size (%d)"
               ,param_3);
    uVar3 = 0;
  }
  else {
    uVar11 = (uint)*(byte *)(param_2 + 2);
    uVar10 = (uint)*(byte *)(param_2 + 3);
    uVar9 = (uint)*(byte *)(param_2 + 4);
    uVar1 = *(undefined1 *)(param_2 + 5);
    uVar12 = (uint)*(byte *)(param_2 + 6);
    uVar3 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar3,8);
    log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal(wodDataSize=0x%x, wodType=0x%x)",
               param_3,param_4);
    uVar8 = 0xff;
    iVar4 = FUN_ram_00064550(param_1);
    if (iVar4 != 0) {
      puVar5 = (undefined1 *)FUN_ram_00064550(param_1);
      uVar8 = *puVar5;
    }
    iVar4 = 10;
    if (uVar11 != 0xff) {
      uVar6 = 0x28;
      if (uVar11 < 0x28) {
        uVar6 = uVar11;
      }
      *(char *)(param_1 + 0x48c) = (char)uVar6;
      iVar4 = uVar6 * 2 + 10;
    }
    if (uVar10 != 0xff) {
      uVar6 = 0x28;
      if (uVar10 < 0x28) {
        uVar6 = uVar10;
      }
      *(char *)(param_1 + 0x48d) = (char)uVar6;
      iVar4 = iVar4 + uVar6 * 2;
    }
    if (uVar9 != 0xff) {
      uVar6 = 0xf;
      if (uVar9 < 0xf) {
        uVar6 = uVar9;
      }
      *(char *)(param_1 + 0x48e) = (char)uVar6;
      iVar4 = iVar4 + uVar6 * 2;
    }
    if (uVar12 != 0xff) {
      iVar4 = iVar4 + uVar12;
    }
    if (param_3 == iVar4 + 1U) {
      if ((uVar12 < (uint)((int)((uint)*(byte *)(param_1 + 0x48e) +
                                (uint)*(byte *)(param_1 + 0x48d) + (uint)*(byte *)(param_1 + 0x48c))
                          >> 3)) && (0xc < uVar12)) {
        uVar3 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar3,2);
        log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal message SetTypewriterToken had incorrect validity length (%d)"
                   ,uVar12);
        uVar3 = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0xc9c) = *(undefined1 *)(param_2 + 8);
        *(undefined1 *)(param_1 + 0xc9d) = *(undefined1 *)(param_2 + 7);
        uVar7 = 999;
        if (*(ushort *)(param_1 + 0xc9c) < 999) {
          uVar7 = *(ushort *)(param_1 + 0xc9c);
        }
        *(ushort *)(param_1 + 0xc9c) = uVar7;
        puVar5 = (undefined1 *)(param_2 + 10);
        *(undefined1 *)(param_1 + 0xc9f) = *(undefined1 *)(param_2 + 9);
        if (uVar11 != 0xff) {
          for (uVar11 = 0; uVar11 < *(byte *)(param_1 + 0x48c); uVar11 = uVar11 + 1 & 0xff) {
            uStack_32 = CONCAT11(*puVar5,puVar5[1]);
            FUN_ram_00064478(param_1 + 0x490 + uVar11 * 0x14,uVar11,9,
                             *(undefined4 *)(param_1 + 0x428),uStack_32);
            puVar5 = puVar5 + 2;
          }
          FUN_ram_000641f0(*(undefined4 *)(param_1 + 0x404),param_1 + 0x490);
        }
        if (uVar10 != 0xff) {
          for (uVar10 = 0; uVar10 < *(byte *)(param_1 + 0x48d); uVar10 = uVar10 + 1 & 0xff) {
            uStack_32 = CONCAT11(*puVar5,puVar5[1]);
            FUN_ram_00064478(param_1 + 0x7b0 + uVar10 * 0x14,
                             *(byte *)(param_1 + 0x48c) + uVar10 & 0xff,10,
                             *(undefined4 *)(param_1 + 0x42c),uStack_32);
            puVar5 = puVar5 + 2;
          }
          FUN_ram_000641f0(*(undefined4 *)(param_1 + 0x408),param_1 + 0x7b0);
        }
        if (uVar9 != 0xff) {
          iVar4 = FUN_ram_0005efea(&DAT_ram_010289b4,*(undefined4 *)(param_1 + 0x488),2);
          uVar9 = (uint)*(ushort *)(iVar4 + 4);
          for (uVar10 = 0; uVar10 < *(byte *)(param_1 + 0x48e); uVar10 = uVar10 + 1 & 0xff) {
            uStack_32 = CONCAT11(*puVar5,puVar5[1]);
            iVar4 = FUN_ram_000b6670(uStack_32);
            if ((int)uVar9 < iVar4) {
              bVar2 = *(byte *)(param_1 + 0x48e);
              *(char *)(param_1 + 0x48e) = (char)uVar10;
              puVar5 = puVar5 + (bVar2 - uVar10) * 2;
              break;
            }
            iVar4 = FUN_ram_000b6670(uStack_32);
            uVar9 = uVar9 - iVar4 & 0xffff;
            FUN_ram_00064478(param_1 + 0xad0 + uVar10 * 0x14,
                             (uint)*(byte *)(param_1 + 0x48d) + *(byte *)(param_1 + 0x48c) + uVar10
                             & 0xff,0xb,*(undefined4 *)(param_1 + 0x430),uStack_32);
            puVar5 = puVar5 + 2;
          }
          FUN_ram_000641f0(*(undefined4 *)(param_1 + 0x40c),param_1 + 0xad0,
                           *(undefined1 *)(param_1 + 0x48e));
        }
        if (uVar12 != 0xff) {
          if (uVar12 < (uint)((int)((uint)*(byte *)(param_1 + 0x48e) +
                                   (uint)*(byte *)(param_1 + 0x48d) +
                                   (uint)*(byte *)(param_1 + 0x48c)) >> 3)) {
            uVar3 = FUN_ram_00050d76();
            FUN_ram_0002ed06(uVar3,2);
            log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal message SetTypewriterToken had invalid length of validity bit field (%d)"
                       ,uVar12);
          }
          else {
            for (uVar9 = 0;
                uVar9 < (byte)(*(char *)(param_1 + 0x48e) +
                              *(char *)(param_1 + 0x48d) + *(char *)(param_1 + 0x48c));
                uVar9 = uVar9 + 1 & 0xff) {
              uVar3 = FUN_ram_000644d8(param_1,uVar9 + 1 & 0xff);
              FUN_ram_00063dfc(uVar3,(1 << (7 - (uVar9 & 7) & 0x1f) & (uint)(byte)puVar5[uVar9 >> 3]
                                     ) != 0);
            }
            puVar5 = puVar5 + uVar12;
          }
        }
        *(undefined1 *)(param_1 + 0xc9e) = *puVar5;
        FUN_ram_00064636(param_1);
        FUN_ram_00064cbe(param_1,uVar1,uVar8);
        FUN_ram_000684f4(param_1);
        uVar3 = 1;
      }
    }
    else {
      uVar3 = FUN_ram_00050d76();
      FUN_ram_0002ed06(uVar3,2);
      log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal message SetTypewriterToken had incorrect data size (%d)"
                 ,param_3);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000653e6  addi -0x38,sp,sp
ram:000653ea  st.w lp,0x34[sp]
ram:000653ee  st.w r21,0x30[sp]
ram:000653f2  st.w r22,0x2c[sp]
ram:000653f6  st.w r23,0x28[sp]
ram:000653fa  st.w r24,0x24[sp]
ram:000653fe  st.w r25,0x20[sp]
ram:00065402  st.w r26,0x1c[sp]
ram:00065406  st.w r27,0x18[sp]
ram:0006540a  st.w r28,0x14[sp]
ram:0006540e  st.w r29,0x10[sp]
ram:00065412  mov r6,r29
ram:00065414  mov r7,r28
ram:00065416  mov r8,r27
ram:00065418  zxh r27
ram:0006541a  mov r9,r22
ram:0006541c  cmp 0xa,r27
ram:0006541e  bnc 0x0006543e
ram:00065420  jarl 0x00050d76,lp
ram:00065424  mov r10,r6
ram:00065426  mov 0x2,r7
ram:00065428  jarl 0x0002ed06,lp
ram:0006542c  mov r27,r7
ram:0006542e  mov 0xd129c,r6
ram:00065434  jarl 0x0002ed62,lp
ram:00065438  mov 0x0,r10
ram:0006543a  jr 0x00065798
ram:0006543e  LAB_ram_0006543e: ld.bu 0x2[r28],r25
ram:00065442  ld.bu 0x3[r28],r24
ram:00065446  ld.bu 0x4[r28],r23
ram:0006544a  ld.bu 0x5[r28],r21
ram:0006544e  ld.bu 0x6[r28],r26
ram:00065452  jarl 0x00050d76,lp
ram:00065456  mov r10,r6
ram:00065458  mov 0x8,r7
ram:0006545a  jarl 0x0002ed06,lp
ram:0006545e  mov r27,r7
ram:00065460  mov r22,r8
ram:00065462  mov 0xd1300,r6
ram:00065468  jarl 0x0002ed62,lp
ram:0006546c  movea 0xff,r0,r22
ram:00065470  mov r29,r6
ram:00065472  jarl 0x00064550,lp
ram:00065476  cmp r0,r10
ram:00065478  be 0x00065484
ram:0006547a  mov r29,r6
ram:0006547c  jarl 0x00064550,lp
ram:00065480  ld.bu 0x0[r10],r22
ram:00065484  LAB_ram_00065484: mov 0xa,r9
ram:00065486  addi -0xff,r25,r0
ram:0006548a  be 0x000654a8
ram:0006548c  movea 0x28,r0,r12
ram:00065490  addi -0x28,r25,r0
ram:00065494  bc 0x0006549a
ram:00065496  mov r25,r12
ram:00065498  zxb r12
ram:0006549a  LAB_ram_0006549a: st.b r12,0x48c[r29]
ram:0006549e  andi 0xff,r12,r17
ram:000654a2  shl 0x1,r17
ram:000654a4  add r17,r9
ram:000654a6  zxh r9
ram:000654a8  LAB_ram_000654a8: addi -0xff,r24,r0
ram:000654ac  be 0x000654ca
ram:000654ae  movea 0x28,r0,r14
ram:000654b2  addi -0x28,r24,r0
ram:000654b6  bc 0x000654bc
ram:000654b8  mov r24,r14
ram:000654ba  zxb r14
ram:000654bc  LAB_ram_000654bc: st.b r14,0x48d[r29]
ram:000654c0  andi 0xff,r14,r11
ram:000654c4  shl 0x1,r11
ram:000654c6  add r11,r9
ram:000654c8  zxh r9
ram:000654ca  LAB_ram_000654ca: addi -0xff,r23,r0
ram:000654ce  be 0x000654e8
ram:000654d0  mov 0xf,r16
ram:000654d2  cmp 0xf,r23
ram:000654d4  bnc 0x000654da
ram:000654d6  mov r23,r16
ram:000654d8  zxb r16
ram:000654da  LAB_ram_000654da: st.b r16,0x48e[r29]
ram:000654de  andi 0xff,r16,r13
ram:000654e2  shl 0x1,r13
ram:000654e4  add r13,r9
ram:000654e6  zxh r9
ram:000654e8  LAB_ram_000654e8: addi -0xff,r26,r0
ram:000654ec  be 0x000654f2
ram:000654ee  add r26,r9
ram:000654f0  zxh r9
ram:000654f2  LAB_ram_000654f2: add 0x1,r9
ram:000654f4  zxh r9
ram:000654f6  cmp r9,r27
ram:000654f8  be 0x00065518
ram:000654fa  jarl 0x00050d76,lp
ram:000654fe  mov r10,r6
ram:00065500  mov 0x2,r7
ram:00065502  jarl 0x0002ed06,lp
ram:00065506  mov r27,r7
ram:00065508  mov 0xd1350,r6
ram:0006550e  jarl 0x0002ed62,lp
ram:00065512  mov 0x0,r10
ram:00065514  jr 0x00065798
ram:00065518  LAB_ram_00065518: ld.bu 0x48c[r29],r14
ram:0006551c  ld.bu 0x48d[r29],r13
ram:00065520  ld.bu 0x48e[r29],r11
ram:00065524  add r14,r13
ram:00065526  add r13,r11
ram:00065528  mov r11,r16
ram:0006552a  sar 0x1f,r16
ram:0006552c  shr 0x1d,r16
ram:0006552e  add r16,r11
ram:00065530  sar 0x3,r11
ram:00065532  cmp r11,r26
ram:00065534  bge 0x00065558
ram:00065536  cmp 0xc,r26
ram:00065538  bnh 0x00065558
ram:0006553a  jarl 0x00050d76,lp
ram:0006553e  mov r10,r6
ram:00065540  mov 0x2,r7
ram:00065542  jarl 0x0002ed06,lp
ram:00065546  mov r26,r7
ram:00065548  mov 0xd13b8,r6
ram:0006554e  jarl 0x0002ed62,lp
ram:00065552  mov 0x0,r10
ram:00065554  jr 0x00065798
ram:00065558  LAB_ram_00065558: ld.bu 0x8[r28],r11
ram:0006555c  st.b r11,0xc9c[r29]
ram:00065560  ld.bu 0x7[r28],r10
ram:00065564  st.b r10,0xc9d[r29]
ram:00065568  ld.hu 0xc9c[r29],r10
ram:0006556c  movea 0x3e7,r0,r16
ram:00065570  addi -0x3e7,r10,r0
ram:00065574  bc 0x0006557a
ram:00065576  mov r10,r16
ram:00065578  zxh r16
ram:0006557a  LAB_ram_0006557a: st.h r16,0xc9c[r29]
ram:0006557e  ld.bu 0x9[r28],r15
ram:00065582  addi 0xa,r28,r27
ram:00065586  addi -0xff,r25,r0
ram:0006558a  st.b r15,0xc9f[r29]
ram:0006558e  be 0x000655dc
ram:00065590  mov 0x0,r28
ram:00065592  br 0x000655c8
ram:00065594  LAB_ram_00065594: ld.bu 0x1[r27],r13
ram:00065598  st.b r13,0x6[sp]
ram:0006559c  ld.bu 0x0[r27],r12
ram:000655a0  mulhi 0x14,r28,r11
ram:000655a4  movea 0x490,r29,r6
ram:000655a8  ld.w 0x428[r29],r9
ram:000655ac  st.b r12,0x7[sp]
ram:000655b0  ld.hu 0x6[sp],r15
ram:000655b4  mov r28,r7
ram:000655b6  add r11,r6
ram:000655b8  mov 0x9,r8
ram:000655ba  st.w r15,0x0[sp]
ram:000655be  jarl 0x00064478,lp
ram:000655c2  add 0x2,r27
ram:000655c4  add 0x1,r28
ram:000655c6  zxb r28
ram:000655c8  LAB_ram_000655c8: ld.bu 0x48c[r29],r8
ram:000655cc  cmp r8,r28
ram:000655ce  bc 0x00065594
ram:000655d0  ld.w 0x404[r29],r6
ram:000655d4  movea 0x490,r29,r7
ram:000655d8  jarl 0x000641f0,lp
ram:000655dc  LAB_ram_000655dc: addi -0xff,r24,r0
ram:000655e0  be 0x00065634
ram:000655e2  mov 0x0,r28
ram:000655e4  br 0x00065620
ram:000655e6  LAB_ram_000655e6: ld.bu 0x1[r27],r10
ram:000655ea  ld.bu 0x48c[r29],r7
ram:000655ee  mulhi 0x14,r28,r16
ram:000655f2  movea 0x7b0,r29,r6
ram:000655f6  st.b r10,0x6[sp]
ram:000655fa  ld.bu 0x0[r27],r17
ram:000655fe  add r28,r7
ram:00065600  add r16,r6
ram:00065602  ld.w 0x42c[r29],r9
ram:00065606  st.b r17,0x7[sp]
ram:0006560a  ld.hu 0x6[sp],r16
ram:0006560e  zxb r7
ram:00065610  mov 0xa,r8
ram:00065612  st.w r16,0x0[sp]
ram:00065616  jarl 0x00064478,lp
ram:0006561a  add 0x2,r27
ram:0006561c  add 0x1,r28
ram:0006561e  zxb r28
ram:00065620  LAB_ram_00065620: ld.bu 0x48d[r29],r8
ram:00065624  cmp r8,r28
ram:00065626  bc 0x000655e6
ram:00065628  ld.w 0x408[r29],r6
ram:0006562c  movea 0x7b0,r29,r7
ram:00065630  jarl 0x000641f0,lp
ram:00065634  LAB_ram_00065634: addi -0xff,r23,r0
ram:00065638  be 0x000656e6
ram:0006563a  st.w r0,0x8[sp]
ram:0006563e  ld.w 0x488[r29],r7
ram:00065642  st.w r0,0xc[sp]
ram:00065646  mov 0x10289b4,r6
ram:0006564c  mov 0x2,r8
ram:0006564e  jarl 0x0005efea,lp
ram:00065652  mov 0x1,r11
ram:00065654  st.w r11,0x8[sp]
ram:00065658  st.w r10,0xc[sp]
ram:0006565c  ld.hu 0x4[r10],r25
ram:00065660  mov 0x0,r28
ram:00065662  br 0x000656ce
ram:00065664  LAB_ram_00065664: ld.bu 0x1[r27],r17
ram:00065668  st.b r17,0x6[sp]
ram:0006566c  ld.bu 0x0[r27],r16
ram:00065670  st.b r16,0x7[sp]
ram:00065674  ld.hu 0x6[sp],r6
ram:00065678  jarl 0x000b6670,lp
ram:0006567c  cmp r10,r25
ram:0006567e  blt 0x000656be
ram:00065680  ld.hu 0x6[sp],r6
ram:00065684  jarl 0x000b6670,lp
ram:00065688  sub r10,r25
ram:0006568a  mulhi 0x14,r28,r13
ram:0006568e  ld.bu 0x48c[r29],r17
ram:00065692  zxh r25
ram:00065694  ld.bu 0x48d[r29],r7
ram:00065698  movea 0xad0,r29,r6
ram:0006569c  add r13,r6
ram:0006569e  add r28,r17
ram:000656a0  ld.hu 0x6[sp],r11
ram:000656a4  add r17,r7
ram:000656a6  ld.w 0x430[r29],r9
ram:000656aa  mov 0xb,r8
ram:000656ac  st.w r11,0x0[sp]
ram:000656b0  zxb r7
ram:000656b2  jarl 0x00064478,lp
ram:000656b6  add 0x2,r27
ram:000656b8  add 0x1,r28
ram:000656ba  zxb r28
ram:000656bc  br 0x000656ce
ram:000656be  LAB_ram_000656be: ld.bu 0x48e[r29],r10
ram:000656c2  st.b r28,0x48e[r29]
ram:000656c6  sub r28,r10
ram:000656c8  shl 0x1,r10
ram:000656ca  add r10,r27
ram:000656cc  br 0x000656d6
ram:000656ce  LAB_ram_000656ce: ld.bu 0x48e[r29],r11
ram:000656d2  cmp r11,r28
ram:000656d4  bc 0x00065664
ram:000656d6  LAB_ram_000656d6: ld.w 0x40c[r29],r6
ram:000656da  ld.bu 0x48e[r29],r8
ram:000656de  movea 0xad0,r29,r7
ram:000656e2  jarl 0x000641f0,lp
ram:000656e6  LAB_ram_000656e6: addi -0xff,r26,r0
ram:000656ea  be 0x00065778
ram:000656ec  ld.bu 0x48c[r29],r16
ram:000656f0  ld.bu 0x48d[r29],r15
ram:000656f4  ld.bu 0x48e[r29],r13
ram:000656f8  add r16,r15
ram:000656fa  add r15,r13
ram:000656fc  mov r13,r10
ram:000656fe  sar 0x1f,r10
ram:00065700  shr 0x1d,r10
ram:00065702  add r10,r13
ram:00065704  sar 0x3,r13
ram:00065706  cmp r13,r26
ram:00065708  blt 0x00065760
ram:0006570a  mov 0x0,r28
ram:0006570c  br 0x00065746
ram:0006570e  LAB_ram_0006570e: mov r29,r6
ram:00065710  addi 0x1,r28,r7
ram:00065714  zxb r7
ram:00065716  jarl 0x000644d8,lp
ram:0006571a  mov r10,r6
ram:0006571c  mov r28,r10
ram:0006571e  shr 0x3,r10
ram:00065720  add r27,r10
ram:00065722  ld.bu 0x0[r10],r10
ram:00065726  andi 0x7,r28,r17
ram:0006572a  mov 0x7,r15
ram:0006572c  subr r15,r17
ram:0006572e  mov 0x1,r15
ram:00065730  shl r17,r15
ram:00065734  and r10,r15
ram:00065736  zxb r15
ram:00065738  cmp r0,r15
ram:0006573a  setfne r7
ram:0006573e  jarl 0x00063dfc,lp
ram:00065742  add 0x1,r28
ram:00065744  zxb r28
ram:00065746  LAB_ram_00065746: ld.bu 0x48c[r29],r15
ram:0006574a  ld.bu 0x48d[r29],r14
ram:0006574e  ld.bu 0x48e[r29],r12
ram:00065752  add r15,r14
ram:00065754  add r14,r12
ram:00065756  zxb r12
ram:00065758  cmp r12,r28
ram:0006575a  bc 0x0006570e
ram:0006575c  add r26,r27
ram:0006575e  br 0x00065778
ram:00065760  LAB_ram_00065760: jarl 0x00050d76,lp
ram:00065764  mov r10,r6
ram:00065766  mov 0x2,r7
ram:00065768  jarl 0x0002ed06,lp
ram:0006576c  mov r26,r7
ram:0006576e  mov 0xd1424,r6
ram:00065774  jarl 0x0002ed62,lp
ram:00065778  LAB_ram_00065778: ld.bu 0x0[r27],r14
ram:0006577c  mov r29,r6
ram:0006577e  st.b r14,0xc9e[r29]
ram:00065782  jarl 0x00064636,lp
ram:00065786  mov r29,r6
ram:00065788  mov r21,r7
ram:0006578a  mov r22,r8
ram:0006578c  jarl 0x00064cbe,lp
ram:00065790  mov r29,r6
ram:00065792  jarl 0x000684f4,lp
ram:00065796  mov 0x1,r10
ram:00065798  LAB_ram_00065798: ld.w 0x30[sp],r21
ram:0006579c  ld.w 0x2c[sp],r22
ram:000657a0  ld.w 0x28[sp],r23
ram:000657a4  ld.w 0x24[sp],r24
ram:000657a8  ld.w 0x20[sp],r25
ram:000657ac  ld.w 0x1c[sp],r26
ram:000657b0  ld.w 0x18[sp],r27
ram:000657b4  ld.w 0x14[sp],r28
ram:000657b8  ld.w 0x10[sp],r29
ram:000657bc  ld.w 0x34[sp],lp
ram:000657c0  addi 0x38,sp,sp
ram:000657c4  jmp [lp]
*/
