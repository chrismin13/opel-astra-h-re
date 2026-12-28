// FUN_ram_00065420 @ ram:00065420  (992 bytes)

undefined4 FUN_ram_00065420(int param_1,int param_2,uint param_3,undefined4 param_4)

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
    uVar3 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar3,2);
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
    uVar3 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar3,8);
    log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal(wodDataSize=0x%x, wodType=0x%x)",
               param_3,param_4);
    uVar8 = 0xff;
    iVar4 = FUN_ram_0006458a(param_1);
    if (iVar4 != 0) {
      puVar5 = (undefined1 *)FUN_ram_0006458a(param_1);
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
        uVar3 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar3,2);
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
            FUN_ram_000644b2(param_1 + 0x490 + uVar11 * 0x14,uVar11,9,
                             *(undefined4 *)(param_1 + 0x428),uStack_32);
            puVar5 = puVar5 + 2;
          }
          FUN_ram_0006422a(*(undefined4 *)(param_1 + 0x404),param_1 + 0x490);
        }
        if (uVar10 != 0xff) {
          for (uVar10 = 0; uVar10 < *(byte *)(param_1 + 0x48d); uVar10 = uVar10 + 1 & 0xff) {
            uStack_32 = CONCAT11(*puVar5,puVar5[1]);
            FUN_ram_000644b2(param_1 + 0x7b0 + uVar10 * 0x14,
                             *(byte *)(param_1 + 0x48c) + uVar10 & 0xff,10,
                             *(undefined4 *)(param_1 + 0x42c),uStack_32);
            puVar5 = puVar5 + 2;
          }
          FUN_ram_0006422a(*(undefined4 *)(param_1 + 0x408),param_1 + 0x7b0);
        }
        if (uVar9 != 0xff) {
          iVar4 = FUN_ram_0005f024(&DAT_ram_01028ae4,*(undefined4 *)(param_1 + 0x488),2);
          uVar9 = (uint)*(ushort *)(iVar4 + 4);
          for (uVar10 = 0; uVar10 < *(byte *)(param_1 + 0x48e); uVar10 = uVar10 + 1 & 0xff) {
            uStack_32 = CONCAT11(*puVar5,puVar5[1]);
            iVar4 = FUN_ram_000b7530(uStack_32);
            if ((int)uVar9 < iVar4) {
              bVar2 = *(byte *)(param_1 + 0x48e);
              *(char *)(param_1 + 0x48e) = (char)uVar10;
              puVar5 = puVar5 + (bVar2 - uVar10) * 2;
              break;
            }
            iVar4 = FUN_ram_000b7530(uStack_32);
            uVar9 = uVar9 - iVar4 & 0xffff;
            FUN_ram_000644b2(param_1 + 0xad0 + uVar10 * 0x14,
                             (uint)*(byte *)(param_1 + 0x48d) + *(byte *)(param_1 + 0x48c) + uVar10
                             & 0xff,0xb,*(undefined4 *)(param_1 + 0x430),uStack_32);
            puVar5 = puVar5 + 2;
          }
          FUN_ram_0006422a(*(undefined4 *)(param_1 + 0x40c),param_1 + 0xad0,
                           *(undefined1 *)(param_1 + 0x48e));
        }
        if (uVar12 != 0xff) {
          if (uVar12 < (uint)((int)((uint)*(byte *)(param_1 + 0x48e) +
                                   (uint)*(byte *)(param_1 + 0x48d) +
                                   (uint)*(byte *)(param_1 + 0x48c)) >> 3)) {
            uVar3 = FUN_ram_00050d98();
            FUN_ram_0002ea64(uVar3,2);
            log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal message SetTypewriterToken had invalid length of validity bit field (%d)"
                       ,uVar12);
          }
          else {
            for (uVar9 = 0;
                uVar9 < (byte)(*(char *)(param_1 + 0x48e) +
                              *(char *)(param_1 + 0x48d) + *(char *)(param_1 + 0x48c));
                uVar9 = uVar9 + 1 & 0xff) {
              uVar3 = FUN_ram_00064512(param_1,uVar9 + 1 & 0xff);
              FUN_ram_00063e36(uVar3,(1 << (7 - (uVar9 & 7) & 0x1f) & (uint)(byte)puVar5[uVar9 >> 3]
                                     ) != 0);
            }
            puVar5 = puVar5 + uVar12;
          }
        }
        *(undefined1 *)(param_1 + 0xc9e) = *puVar5;
        FUN_ram_00064670(param_1);
        FUN_ram_00064cf8(param_1,uVar1,uVar8);
        FUN_ram_0006852e(param_1);
        uVar3 = 1;
      }
    }
    else {
      uVar3 = FUN_ram_00050d98();
      FUN_ram_0002ea64(uVar3,2);
      log_printf("CTypewriter::HandleSetTypewriterTokenWODLocal message SetTypewriterToken had incorrect data size (%d)"
                 ,param_3);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00065420  addi -0x38,sp,sp
ram:00065424  st.w lp,0x34[sp]
ram:00065428  st.w r21,0x30[sp]
ram:0006542c  st.w r22,0x2c[sp]
ram:00065430  st.w r23,0x28[sp]
ram:00065434  st.w r24,0x24[sp]
ram:00065438  st.w r25,0x20[sp]
ram:0006543c  st.w r26,0x1c[sp]
ram:00065440  st.w r27,0x18[sp]
ram:00065444  st.w r28,0x14[sp]
ram:00065448  st.w r29,0x10[sp]
ram:0006544c  mov r6,r29
ram:0006544e  mov r7,r28
ram:00065450  mov r8,r27
ram:00065452  zxh r27
ram:00065454  mov r9,r22
ram:00065456  cmp 0xa,r27
ram:00065458  bnc 0x00065478
ram:0006545a  jarl 0x00050d98,lp
ram:0006545e  mov r10,r6
ram:00065460  mov 0x2,r7
ram:00065462  jarl 0x0002ea64,lp
ram:00065466  mov r27,r7
ram:00065468  mov 0xd22c0,r6
ram:0006546e  jarl 0x0002eac0,lp
ram:00065472  mov 0x0,r10
ram:00065474  jr 0x000657d2
ram:00065478  LAB_ram_00065478: ld.bu 0x2[r28],r25
ram:0006547c  ld.bu 0x3[r28],r24
ram:00065480  ld.bu 0x4[r28],r23
ram:00065484  ld.bu 0x5[r28],r21
ram:00065488  ld.bu 0x6[r28],r26
ram:0006548c  jarl 0x00050d98,lp
ram:00065490  mov r10,r6
ram:00065492  mov 0x8,r7
ram:00065494  jarl 0x0002ea64,lp
ram:00065498  mov r27,r7
ram:0006549a  mov r22,r8
ram:0006549c  mov 0xd2324,r6
ram:000654a2  jarl 0x0002eac0,lp
ram:000654a6  movea 0xff,r0,r22
ram:000654aa  mov r29,r6
ram:000654ac  jarl 0x0006458a,lp
ram:000654b0  cmp r0,r10
ram:000654b2  be 0x000654be
ram:000654b4  mov r29,r6
ram:000654b6  jarl 0x0006458a,lp
ram:000654ba  ld.bu 0x0[r10],r22
ram:000654be  LAB_ram_000654be: mov 0xa,r9
ram:000654c0  addi -0xff,r25,r0
ram:000654c4  be 0x000654e2
ram:000654c6  movea 0x28,r0,r12
ram:000654ca  addi -0x28,r25,r0
ram:000654ce  bc 0x000654d4
ram:000654d0  mov r25,r12
ram:000654d2  zxb r12
ram:000654d4  LAB_ram_000654d4: st.b r12,0x48c[r29]
ram:000654d8  andi 0xff,r12,r17
ram:000654dc  shl 0x1,r17
ram:000654de  add r17,r9
ram:000654e0  zxh r9
ram:000654e2  LAB_ram_000654e2: addi -0xff,r24,r0
ram:000654e6  be 0x00065504
ram:000654e8  movea 0x28,r0,r14
ram:000654ec  addi -0x28,r24,r0
ram:000654f0  bc 0x000654f6
ram:000654f2  mov r24,r14
ram:000654f4  zxb r14
ram:000654f6  LAB_ram_000654f6: st.b r14,0x48d[r29]
ram:000654fa  andi 0xff,r14,r11
ram:000654fe  shl 0x1,r11
ram:00065500  add r11,r9
ram:00065502  zxh r9
ram:00065504  LAB_ram_00065504: addi -0xff,r23,r0
ram:00065508  be 0x00065522
ram:0006550a  mov 0xf,r16
ram:0006550c  cmp 0xf,r23
ram:0006550e  bnc 0x00065514
ram:00065510  mov r23,r16
ram:00065512  zxb r16
ram:00065514  LAB_ram_00065514: st.b r16,0x48e[r29]
ram:00065518  andi 0xff,r16,r13
ram:0006551c  shl 0x1,r13
ram:0006551e  add r13,r9
ram:00065520  zxh r9
ram:00065522  LAB_ram_00065522: addi -0xff,r26,r0
ram:00065526  be 0x0006552c
ram:00065528  add r26,r9
ram:0006552a  zxh r9
ram:0006552c  LAB_ram_0006552c: add 0x1,r9
ram:0006552e  zxh r9
ram:00065530  cmp r9,r27
ram:00065532  be 0x00065552
ram:00065534  jarl 0x00050d98,lp
ram:00065538  mov r10,r6
ram:0006553a  mov 0x2,r7
ram:0006553c  jarl 0x0002ea64,lp
ram:00065540  mov r27,r7
ram:00065542  mov 0xd2374,r6
ram:00065548  jarl 0x0002eac0,lp
ram:0006554c  mov 0x0,r10
ram:0006554e  jr 0x000657d2
ram:00065552  LAB_ram_00065552: ld.bu 0x48c[r29],r14
ram:00065556  ld.bu 0x48d[r29],r13
ram:0006555a  ld.bu 0x48e[r29],r11
ram:0006555e  add r14,r13
ram:00065560  add r13,r11
ram:00065562  mov r11,r16
ram:00065564  sar 0x1f,r16
ram:00065566  shr 0x1d,r16
ram:00065568  add r16,r11
ram:0006556a  sar 0x3,r11
ram:0006556c  cmp r11,r26
ram:0006556e  bge 0x00065592
ram:00065570  cmp 0xc,r26
ram:00065572  bnh 0x00065592
ram:00065574  jarl 0x00050d98,lp
ram:00065578  mov r10,r6
ram:0006557a  mov 0x2,r7
ram:0006557c  jarl 0x0002ea64,lp
ram:00065580  mov r26,r7
ram:00065582  mov 0xd23dc,r6
ram:00065588  jarl 0x0002eac0,lp
ram:0006558c  mov 0x0,r10
ram:0006558e  jr 0x000657d2
ram:00065592  LAB_ram_00065592: ld.bu 0x8[r28],r11
ram:00065596  st.b r11,0xc9c[r29]
ram:0006559a  ld.bu 0x7[r28],r10
ram:0006559e  st.b r10,0xc9d[r29]
ram:000655a2  ld.hu 0xc9c[r29],r10
ram:000655a6  movea 0x3e7,r0,r16
ram:000655aa  addi -0x3e7,r10,r0
ram:000655ae  bc 0x000655b4
ram:000655b0  mov r10,r16
ram:000655b2  zxh r16
ram:000655b4  LAB_ram_000655b4: st.h r16,0xc9c[r29]
ram:000655b8  ld.bu 0x9[r28],r15
ram:000655bc  addi 0xa,r28,r27
ram:000655c0  addi -0xff,r25,r0
ram:000655c4  st.b r15,0xc9f[r29]
ram:000655c8  be 0x00065616
ram:000655ca  mov 0x0,r28
ram:000655cc  br 0x00065602
ram:000655ce  LAB_ram_000655ce: ld.bu 0x1[r27],r13
ram:000655d2  st.b r13,0x6[sp]
ram:000655d6  ld.bu 0x0[r27],r12
ram:000655da  mulhi 0x14,r28,r11
ram:000655de  movea 0x490,r29,r6
ram:000655e2  ld.w 0x428[r29],r9
ram:000655e6  st.b r12,0x7[sp]
ram:000655ea  ld.hu 0x6[sp],r15
ram:000655ee  mov r28,r7
ram:000655f0  add r11,r6
ram:000655f2  mov 0x9,r8
ram:000655f4  st.w r15,0x0[sp]
ram:000655f8  jarl 0x000644b2,lp
ram:000655fc  add 0x2,r27
ram:000655fe  add 0x1,r28
ram:00065600  zxb r28
ram:00065602  LAB_ram_00065602: ld.bu 0x48c[r29],r8
ram:00065606  cmp r8,r28
ram:00065608  bc 0x000655ce
ram:0006560a  ld.w 0x404[r29],r6
ram:0006560e  movea 0x490,r29,r7
ram:00065612  jarl 0x0006422a,lp
ram:00065616  LAB_ram_00065616: addi -0xff,r24,r0
ram:0006561a  be 0x0006566e
ram:0006561c  mov 0x0,r28
ram:0006561e  br 0x0006565a
ram:00065620  LAB_ram_00065620: ld.bu 0x1[r27],r10
ram:00065624  ld.bu 0x48c[r29],r7
ram:00065628  mulhi 0x14,r28,r16
ram:0006562c  movea 0x7b0,r29,r6
ram:00065630  st.b r10,0x6[sp]
ram:00065634  ld.bu 0x0[r27],r17
ram:00065638  add r28,r7
ram:0006563a  add r16,r6
ram:0006563c  ld.w 0x42c[r29],r9
ram:00065640  st.b r17,0x7[sp]
ram:00065644  ld.hu 0x6[sp],r16
ram:00065648  zxb r7
ram:0006564a  mov 0xa,r8
ram:0006564c  st.w r16,0x0[sp]
ram:00065650  jarl 0x000644b2,lp
ram:00065654  add 0x2,r27
ram:00065656  add 0x1,r28
ram:00065658  zxb r28
ram:0006565a  LAB_ram_0006565a: ld.bu 0x48d[r29],r8
ram:0006565e  cmp r8,r28
ram:00065660  bc 0x00065620
ram:00065662  ld.w 0x408[r29],r6
ram:00065666  movea 0x7b0,r29,r7
ram:0006566a  jarl 0x0006422a,lp
ram:0006566e  LAB_ram_0006566e: addi -0xff,r23,r0
ram:00065672  be 0x00065720
ram:00065674  st.w r0,0x8[sp]
ram:00065678  ld.w 0x488[r29],r7
ram:0006567c  st.w r0,0xc[sp]
ram:00065680  mov 0x1028ae4,r6
ram:00065686  mov 0x2,r8
ram:00065688  jarl 0x0005f024,lp
ram:0006568c  mov 0x1,r11
ram:0006568e  st.w r11,0x8[sp]
ram:00065692  st.w r10,0xc[sp]
ram:00065696  ld.hu 0x4[r10],r25
ram:0006569a  mov 0x0,r28
ram:0006569c  br 0x00065708
ram:0006569e  LAB_ram_0006569e: ld.bu 0x1[r27],r17
ram:000656a2  st.b r17,0x6[sp]
ram:000656a6  ld.bu 0x0[r27],r16
ram:000656aa  st.b r16,0x7[sp]
ram:000656ae  ld.hu 0x6[sp],r6
ram:000656b2  jarl 0x000b7530,lp
ram:000656b6  cmp r10,r25
ram:000656b8  blt 0x000656f8
ram:000656ba  ld.hu 0x6[sp],r6
ram:000656be  jarl 0x000b7530,lp
ram:000656c2  sub r10,r25
ram:000656c4  mulhi 0x14,r28,r13
ram:000656c8  ld.bu 0x48c[r29],r17
ram:000656cc  zxh r25
ram:000656ce  ld.bu 0x48d[r29],r7
ram:000656d2  movea 0xad0,r29,r6
ram:000656d6  add r13,r6
ram:000656d8  add r28,r17
ram:000656da  ld.hu 0x6[sp],r11
ram:000656de  add r17,r7
ram:000656e0  ld.w 0x430[r29],r9
ram:000656e4  mov 0xb,r8
ram:000656e6  st.w r11,0x0[sp]
ram:000656ea  zxb r7
ram:000656ec  jarl 0x000644b2,lp
ram:000656f0  add 0x2,r27
ram:000656f2  add 0x1,r28
ram:000656f4  zxb r28
ram:000656f6  br 0x00065708
ram:000656f8  LAB_ram_000656f8: ld.bu 0x48e[r29],r10
ram:000656fc  st.b r28,0x48e[r29]
ram:00065700  sub r28,r10
ram:00065702  shl 0x1,r10
ram:00065704  add r10,r27
ram:00065706  br 0x00065710
ram:00065708  LAB_ram_00065708: ld.bu 0x48e[r29],r11
ram:0006570c  cmp r11,r28
ram:0006570e  bc 0x0006569e
ram:00065710  LAB_ram_00065710: ld.w 0x40c[r29],r6
ram:00065714  ld.bu 0x48e[r29],r8
ram:00065718  movea 0xad0,r29,r7
ram:0006571c  jarl 0x0006422a,lp
ram:00065720  LAB_ram_00065720: addi -0xff,r26,r0
ram:00065724  be 0x000657b2
ram:00065726  ld.bu 0x48c[r29],r16
ram:0006572a  ld.bu 0x48d[r29],r15
ram:0006572e  ld.bu 0x48e[r29],r13
ram:00065732  add r16,r15
ram:00065734  add r15,r13
ram:00065736  mov r13,r10
ram:00065738  sar 0x1f,r10
ram:0006573a  shr 0x1d,r10
ram:0006573c  add r10,r13
ram:0006573e  sar 0x3,r13
ram:00065740  cmp r13,r26
ram:00065742  blt 0x0006579a
ram:00065744  mov 0x0,r28
ram:00065746  br 0x00065780
ram:00065748  LAB_ram_00065748: mov r29,r6
ram:0006574a  addi 0x1,r28,r7
ram:0006574e  zxb r7
ram:00065750  jarl 0x00064512,lp
ram:00065754  mov r10,r6
ram:00065756  mov r28,r10
ram:00065758  shr 0x3,r10
ram:0006575a  add r27,r10
ram:0006575c  ld.bu 0x0[r10],r10
ram:00065760  andi 0x7,r28,r17
ram:00065764  mov 0x7,r15
ram:00065766  subr r15,r17
ram:00065768  mov 0x1,r15
ram:0006576a  shl r17,r15
ram:0006576e  and r10,r15
ram:00065770  zxb r15
ram:00065772  cmp r0,r15
ram:00065774  setfne r7
ram:00065778  jarl 0x00063e36,lp
ram:0006577c  add 0x1,r28
ram:0006577e  zxb r28
ram:00065780  LAB_ram_00065780: ld.bu 0x48c[r29],r15
ram:00065784  ld.bu 0x48d[r29],r14
ram:00065788  ld.bu 0x48e[r29],r12
ram:0006578c  add r15,r14
ram:0006578e  add r14,r12
ram:00065790  zxb r12
ram:00065792  cmp r12,r28
ram:00065794  bc 0x00065748
ram:00065796  add r26,r27
ram:00065798  br 0x000657b2
ram:0006579a  LAB_ram_0006579a: jarl 0x00050d98,lp
ram:0006579e  mov r10,r6
ram:000657a0  mov 0x2,r7
ram:000657a2  jarl 0x0002ea64,lp
ram:000657a6  mov r26,r7
ram:000657a8  mov 0xd2448,r6
ram:000657ae  jarl 0x0002eac0,lp
ram:000657b2  LAB_ram_000657b2: ld.bu 0x0[r27],r14
ram:000657b6  mov r29,r6
ram:000657b8  st.b r14,0xc9e[r29]
ram:000657bc  jarl 0x00064670,lp
ram:000657c0  mov r29,r6
ram:000657c2  mov r21,r7
ram:000657c4  mov r22,r8
ram:000657c6  jarl 0x00064cf8,lp
ram:000657ca  mov r29,r6
ram:000657cc  jarl 0x0006852e,lp
ram:000657d0  mov 0x1,r10
ram:000657d2  LAB_ram_000657d2: ld.w 0x30[sp],r21
ram:000657d6  ld.w 0x2c[sp],r22
ram:000657da  ld.w 0x28[sp],r23
ram:000657de  ld.w 0x24[sp],r24
ram:000657e2  ld.w 0x20[sp],r25
ram:000657e6  ld.w 0x1c[sp],r26
ram:000657ea  ld.w 0x18[sp],r27
ram:000657ee  ld.w 0x14[sp],r28
ram:000657f2  ld.w 0x10[sp],r29
ram:000657f6  ld.w 0x34[sp],lp
ram:000657fa  addi 0x38,sp,sp
ram:000657fe  jmp [lp]
*/
