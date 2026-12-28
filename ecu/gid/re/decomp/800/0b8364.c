// FUN_ram_000b8364 @ ram:000b8364  (554 bytes)

void FUN_ram_000b8364(int param_1,int param_2,undefined4 param_3,char *param_4,uint param_5,
                     uint param_6,int param_7,byte *param_8)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar2 = 2 - param_5 & 0xff;
  uVar5 = (int)*param_4 << ((param_5 & 7) << 2);
  uVar6 = uVar5 & 0xff;
  bVar4 = DAT_ram_010454ac & 3;
  if (bVar4 == 0) {
    if (param_5 != 0) {
      *param_8 = *(byte *)(((int)uVar6 >> 4) + param_7);
      pbVar1 = (byte *)(param_4 + 1);
      param_8 = param_8 + 1;
      param_4 = param_4 + 1;
      param_6 = param_6 - 1;
      uVar6 = (uint)*pbVar1;
    }
    if (1 < (int)param_6) {
      iVar3 = (int)param_6 >> 1;
      param_6 = param_6 & 1;
      do {
        *param_8 = *(byte *)(((int)uVar6 >> 4) + param_7);
        param_8[1] = *(byte *)((uVar6 & 0xf) + param_7);
        pbVar1 = (byte *)(param_4 + 1);
        param_8 = param_8 + 2;
        param_4 = param_4 + 1;
        uVar6 = (uint)*pbVar1;
        bVar7 = iVar3 != 1;
        iVar3 = iVar3 + -1;
      } while (bVar7);
    }
    if (param_6 != 0) {
      *param_8 = *(byte *)(((int)uVar6 >> 4) + param_7);
    }
  }
  else if (bVar4 == 1) {
    while( true ) {
      if ((int)param_6 < (int)uVar2) {
        uVar2 = param_6 & 0xff;
      }
      param_6 = param_6 - uVar2;
      do {
        if ((uVar6 & 0xc0) != 0) {
          *param_8 = *param_8 ^ 0xff;
        }
        param_8 = param_8 + 1;
        uVar6 = (uVar6 & 0xf) << 4;
        uVar2 = uVar2 - 1 & 0xff;
      } while (uVar2 != 0);
      if (param_6 == 0) break;
      uVar2 = 2;
      uVar6 = (uint)(byte)param_4[1];
      param_4 = param_4 + 1;
    }
  }
  else if (bVar4 == 2) {
    if (param_5 == 0) goto LAB_ram_000b84f2;
    if (((uVar5 & 0xf0) != 0) && (*param_8 = *(byte *)(((int)uVar6 >> 4) + param_7), param_1 != 0))
    {
      (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
    }
    param_8 = param_8 + 1;
    param_2 = param_2 + 1;
    param_6 = param_6 - 1;
    while( true ) {
      pbVar1 = (byte *)(param_4 + 1);
      param_4 = param_4 + 1;
      uVar6 = (uint)*pbVar1;
LAB_ram_000b84f2:
      if ((int)param_6 < 2) break;
      if (((uVar6 & 0xf0) != 0) && (*param_8 = *(byte *)(((int)uVar6 >> 4) + param_7), param_1 != 0)
         ) {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
      }
      if (((uVar6 & 0xf) != 0) && (param_8[1] = *(byte *)((uVar6 & 0xf) + param_7), param_1 != 0)) {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2 + 1,param_3);
      }
      param_8 = param_8 + 2;
      param_2 = param_2 + 2;
      param_6 = param_6 - 2;
    }
    if (((param_6 != 0) && (uVar6 >> 4 != 0)) &&
       (*param_8 = *(byte *)((uVar6 >> 4) + param_7), param_1 != 0)) {
      (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b8364  addi -0x24,sp,sp
ram:000b8368  st.w lp,0x20[sp]
ram:000b836c  st.w r25,0x10[sp]
ram:000b8370  mov r6,r25
ram:000b8372  st.w r24,0x14[sp]
ram:000b8376  mov r7,r24
ram:000b8378  st.w r22,0x1c[sp]
ram:000b837c  mov r8,r22
ram:000b837e  st.w r27,0x8[sp]
ram:000b8382  ld.w 0x28[sp],r27
ram:000b8386  ld.w 0x24[sp],r10
ram:000b838a  st.w r23,0x18[sp]
ram:000b838e  ld.w 0x2c[sp],r23
ram:000b8392  st.w r28,0x4[sp]
ram:000b8396  ld.w 0x30[sp],r28
ram:000b839a  mov 0x2,r16
ram:000b839c  sub r10,r16
ram:000b839e  st.w r26,0xc[sp]
ram:000b83a2  mov r9,r26
ram:000b83a4  st.w r29,0x0[sp]
ram:000b83a8  ld.b 0x0[r26],r15
ram:000b83ac  andi 0xff,r16,r9
ram:000b83b0  mov r10,r14
ram:000b83b2  movhi 0x104,r0,r13
ram:000b83b6  ld.b 0x54ac[r13],r13
ram:000b83ba  shl 0x2,r14
ram:000b83bc  shl r14,r15
ram:000b83c0  andi 0xff,r15,r29
ram:000b83c4  andi 0x3,r13,r11
ram:000b83c8  cmp 0x1,r11
ram:000b83ca  bc 0x000b83da
ram:000b83cc  bne 0x000b83d2
ram:000b83ce  jr 0x000b8526
ram:000b83d2  LAB_ram_000b83d2: cmp 0x2,r11
ram:000b83d4  be 0x000b8448
ram:000b83d6  jr 0x000b8564
ram:000b83da  LAB_ram_000b83da: cmp r0,r10
ram:000b83dc  be 0x000b83f8
ram:000b83de  sar 0x4,r29
ram:000b83e0  add r23,r29
ram:000b83e2  ld.b 0x0[r29],r15
ram:000b83e6  st.b r15,0x0[r28]
ram:000b83ea  ld.b 0x1[r26],r29
ram:000b83ee  add 0x1,r28
ram:000b83f0  add 0x1,r26
ram:000b83f2  add -0x1,r27
ram:000b83f4  andi 0xff,r29,r29
ram:000b83f8  LAB_ram_000b83f8: cmp 0x2,r27
ram:000b83fa  blt 0x000b8430
ram:000b83fc  mov r27,r10
ram:000b83fe  sar 0x1,r10
ram:000b8400  andi 0x1,r27,r27
ram:000b8404  LAB_ram_000b8404: mov r29,r14
ram:000b8406  sar 0x4,r14
ram:000b8408  add r23,r14
ram:000b840a  ld.b 0x0[r14],r11
ram:000b840e  andi 0xf,r29,r16
ram:000b8412  add r23,r16
ram:000b8414  st.b r11,0x0[r28]
ram:000b8418  ld.b 0x0[r16],r14
ram:000b841c  st.b r14,0x1[r28]
ram:000b8420  ld.b 0x1[r26],r29
ram:000b8424  add 0x2,r28
ram:000b8426  add 0x1,r26
ram:000b8428  andi 0xff,r29,r29
ram:000b842c  add -0x1,r10
ram:000b842e  bne 0x000b8404
ram:000b8430  LAB_ram_000b8430: cmp r0,r27
ram:000b8432  bne 0x000b8438
ram:000b8434  jr 0x000b8564
ram:000b8438  LAB_ram_000b8438: sar 0x4,r29
ram:000b843a  add r23,r29
ram:000b843c  ld.b 0x0[r29],r10
ram:000b8440  st.b r10,0x0[r28]
ram:000b8444  jr 0x000b8564
ram:000b8448  LAB_ram_000b8448: cmp r0,r10
ram:000b844a  be 0x000b84f2
ram:000b844c  andi 0xf0,r29,r13
ram:000b8450  be 0x000b847a
ram:000b8452  sar 0x4,r29
ram:000b8454  add r23,r29
ram:000b8456  ld.b 0x0[r29],r16
ram:000b845a  cmp r0,r25
ram:000b845c  st.b r16,0x0[r28]
ram:000b8460  be 0x000b847a
ram:000b8462  ld.w 0x8[r25],r15
ram:000b8466  mov r24,r7
ram:000b8468  mov r25,r6
ram:000b846a  ld.w 0x0[r15],r15
ram:000b846e  movhi 0xc,r0,lp
ram:000b8472  movea -0x7b86,lp,lp
ram:000b8476  mov r22,r8
ram:000b8478  jmp [r15]
ram:000b847a  LAB_ram_000b847a: add 0x1,r28
ram:000b847c  add 0x1,r24
ram:000b847e  add -0x1,r27
ram:000b8480  br 0x000b84e8
ram:000b8482  LAB_ram_000b8482: andi 0xf0,r29,r10
ram:000b8486  be 0x000b84b2
ram:000b8488  mov r29,r16
ram:000b848a  sar 0x4,r16
ram:000b848c  add r23,r16
ram:000b848e  ld.b 0x0[r16],r13
ram:000b8492  cmp r0,r25
ram:000b8494  st.b r13,0x0[r28]
ram:000b8498  be 0x000b84b2
ram:000b849a  ld.w 0x8[r25],r12
ram:000b849e  mov r24,r7
ram:000b84a0  mov r25,r6
ram:000b84a2  ld.w 0x0[r12],r12
ram:000b84a6  movhi 0xc,r0,lp
ram:000b84aa  movea -0x7b4e,lp,lp
ram:000b84ae  mov r22,r8
ram:000b84b0  jmp [r12]
ram:000b84b2  LAB_ram_000b84b2: andi 0xf,r29,r29
ram:000b84b6  be 0x000b84e2
ram:000b84b8  add r23,r29
ram:000b84ba  ld.b 0x0[r29],r17
ram:000b84be  cmp r0,r25
ram:000b84c0  st.b r17,0x1[r28]
ram:000b84c4  be 0x000b84e2
ram:000b84c6  ld.w 0x8[r25],r15
ram:000b84ca  mov r25,r6
ram:000b84cc  addi 0x1,r24,r16
ram:000b84d0  mov r16,r7
ram:000b84d2  ld.w 0x0[r15],r15
ram:000b84d6  mov r22,r8
ram:000b84d8  movhi 0xc,r0,lp
ram:000b84dc  movea -0x7b1e,lp,lp
ram:000b84e0  jmp [r15]
ram:000b84e2  LAB_ram_000b84e2: add 0x2,r28
ram:000b84e4  add 0x2,r24
ram:000b84e6  add -0x2,r27
ram:000b84e8  LAB_ram_000b84e8: ld.b 0x1[r26],r29
ram:000b84ec  add 0x1,r26
ram:000b84ee  andi 0xff,r29,r29
ram:000b84f2  LAB_ram_000b84f2: cmp 0x2,r27
ram:000b84f4  bge 0x000b8482
ram:000b84f6  cmp r0,r27
ram:000b84f8  be 0x000b8564
ram:000b84fa  shr 0x4,r29
ram:000b84fc  be 0x000b8564
ram:000b84fe  add r23,r29
ram:000b8500  ld.b 0x0[r29],r12
ram:000b8504  cmp r0,r25
ram:000b8506  st.b r12,0x0[r28]
ram:000b850a  be 0x000b8564
ram:000b850c  ld.w 0x8[r25],r11
ram:000b8510  mov r24,r7
ram:000b8512  mov r25,r6
ram:000b8514  ld.w 0x0[r11],r11
ram:000b8518  movhi 0xc,r0,lp
ram:000b851c  movea -0x7adc,lp,lp
ram:000b8520  mov r22,r8
ram:000b8522  jmp [r11]
ram:000b8524  br 0x000b8564
ram:000b8526  LAB_ram_000b8526: cmp r27,r9
ram:000b8528  ble 0x000b852e
ram:000b852a  andi 0xff,r27,r9
ram:000b852e  LAB_ram_000b852e: sub r9,r27
ram:000b8530  LAB_ram_000b8530: andi 0xc0,r29,r12
ram:000b8534  be 0x000b8542
ram:000b8536  ld.b 0x0[r28],r10
ram:000b853a  xori 0xff,r10,r10
ram:000b853e  st.b r10,0x0[r28]
ram:000b8542  LAB_ram_000b8542: add 0x1,r28
ram:000b8544  shl 0x4,r29
ram:000b8546  andi 0xff,r29,r29
ram:000b854a  add -0x1,r9
ram:000b854c  andi 0xff,r9,r9
ram:000b8550  bne 0x000b8530
ram:000b8552  cmp r0,r27
ram:000b8554  be 0x000b8564
ram:000b8556  ld.b 0x1[r26],r29
ram:000b855a  mov 0x2,r9
ram:000b855c  andi 0xff,r29,r29
ram:000b8560  add 0x1,r26
ram:000b8562  br 0x000b8526
ram:000b8564  LAB_ram_000b8564: ld.w 0x1c[sp],r22
ram:000b8568  ld.w 0x18[sp],r23
ram:000b856c  ld.w 0x14[sp],r24
ram:000b8570  ld.w 0x10[sp],r25
ram:000b8574  ld.w 0xc[sp],r26
ram:000b8578  ld.w 0x8[sp],r27
ram:000b857c  ld.w 0x4[sp],r28
ram:000b8580  ld.w 0x0[sp],r29
ram:000b8584  ld.w 0x20[sp],lp
ram:000b8588  addi 0x24,sp,sp
ram:000b858c  jmp [lp]
*/
