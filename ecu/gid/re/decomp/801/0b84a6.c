// FUN_ram_000b84a6 @ ram:000b84a6  (744 bytes)

void FUN_ram_000b84a6(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                     uint param_7,uint param_8,byte *param_9,int param_10)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iStack_48;
  int iStack_44;
  int iStack_3c;
  byte *pbStack_38;
  int iStack_34;
  
  uVar2 = DAT_ram_01045dcd;
  uVar6 = 0;
  if (DAT_ram_01045f8c == (undefined4 *)0x0) {
    iVar4 = param_4 + param_2;
    if ((param_6 | param_5) == 1) {
      uVar6 = DAT_ram_01045dd2 - param_2;
      if (0 < (int)uVar6) {
        param_4 = param_4 - uVar6;
        if (param_4 < 1) {
          return;
        }
        param_9 = param_9 + (int)(short)uVar6 * (int)(short)param_8 +
                            (int)(short)((uVar6 >> 0xf) + 1 >> 1) * (int)(short)param_8 * 0x10000 +
                            (int)(short)((param_8 >> 0xf) + 1 >> 1) * (int)(short)uVar6 * 0x10000;
        param_2 = (int)DAT_ram_01045dd2;
      }
      iVar4 = (iVar4 + -1) - (int)DAT_ram_01045dd6;
      if ((iVar4 < 1) || (param_4 = param_4 - iVar4, DAT_ram_01045dcd = uVar2, 0 < param_4)) {
        iVar4 = (param_3 + param_1 + -1) - (int)DAT_ram_01045dd4;
        if (0 < iVar4) {
          param_3 = param_3 - iVar4;
        }
        uVar6 = 0;
        if (param_1 < DAT_ram_01045dd0) {
          uVar6 = DAT_ram_01045dd0 - param_1;
          param_3 = param_3 - uVar6;
          if (param_7 < 4) {
            if (param_7 == 1) {
              param_9 = param_9 + ((int)uVar6 >> 3);
              param_1 = param_1 + ((int)uVar6 >> 3) * 8;
              uVar6 = uVar6 & 7;
            }
            else if (param_7 == 2) {
              param_9 = param_9 + ((int)uVar6 >> 2);
              param_1 = param_1 + ((int)uVar6 >> 2) * 4;
              uVar6 = uVar6 & 3;
            }
          }
          else if (param_7 == 4) {
            param_9 = param_9 + ((int)uVar6 >> 1);
            param_1 = param_1 + ((int)uVar6 >> 1) * 2;
            uVar6 = uVar6 & 1;
          }
          else if (param_7 == 8) {
            param_9 = param_9 + uVar6;
            param_1 = param_1 + uVar6;
            uVar6 = 0;
          }
          else if (param_7 == 0x10) {
            param_9 = param_9 + uVar6 * 2;
            param_1 = param_1 + uVar6;
            uVar6 = 0;
          }
        }
        DAT_ram_01045dcd = uVar2;
        if (0 < param_3) {
          (**(code **)(DAT_ram_01045e14 + 0xc))
                    (param_1,param_2,param_3,param_4,param_7,param_8,param_9,uVar6,param_10);
        }
      }
    }
    else {
      iStack_34 = param_2;
      for (iStack_44 = 0; DAT_ram_01045dcd = uVar2, iStack_44 < param_4; iStack_44 = iStack_44 + 1)
      {
        iVar4 = param_6 + iStack_34 + -1;
        if ((DAT_ram_01045dd2 <= iVar4) && (iStack_34 <= DAT_ram_01045dd6)) {
          iStack_48 = 0;
          iVar5 = param_1;
          pbStack_38 = param_9;
          for (iStack_3c = 0; iStack_3c < param_3; iStack_3c = iStack_3c + 1) {
            if (iStack_48 == 0) {
              bVar1 = *pbStack_38;
              pbStack_38 = pbStack_38 + 1;
              iStack_48 = 8;
              uVar6 = (uint)bVar1;
            }
            iStack_48 = iStack_48 - param_7;
            uVar3 = (int)uVar6 >> (8 - param_7 & 0x1f) & 0xff;
            uVar6 = uVar6 << (param_7 & 0x1f) & 0xff;
            if ((uVar3 != 0) || ((DAT_ram_01045dd8 & 2) == 0)) {
              if (param_10 != 0) {
                uVar3 = (uint)*(byte *)(uVar3 + param_10);
              }
              DAT_ram_01045dcd = (undefined1)uVar3;
              FUN_ram_000b8408(iVar5,iStack_34,param_5 + iVar5 + -1,iVar4);
            }
            iVar5 = iVar5 + param_5;
          }
        }
        param_9 = param_9 + param_8;
        iStack_34 = param_6 + iStack_34;
      }
    }
  }
  else {
    (*(code *)*DAT_ram_01045f8c)();
  }
  return;
}


/* ---- disassembly ----
ram:000b84a6  addi -0x64,sp,sp
ram:000b84aa  st.w lp,0x60[sp]
ram:000b84ae  st.w r28,0x3c[sp]
ram:000b84b2  mov r6,r28
ram:000b84b4  st.w r25,0x48[sp]
ram:000b84b8  mov r8,r25
ram:000b84ba  st.w r26,0x44[sp]
ram:000b84be  mov r9,r26
ram:000b84c0  st.w r23,0x50[sp]
ram:000b84c4  ld.w 0x6c[sp],r23
ram:000b84c8  st.w r20,0x5c[sp]
ram:000b84cc  st.w r21,0x58[sp]
ram:000b84d0  st.w r22,0x54[sp]
ram:000b84d4  st.w r24,0x4c[sp]
ram:000b84d8  st.w r27,0x40[sp]
ram:000b84dc  st.w r29,0x38[sp]
ram:000b84e0  movhi 0x104,r0,r10
ram:000b84e4  ld.w 0x5f8c[r10],r10
ram:000b84e8  ld.w 0x70[sp],r22
ram:000b84ec  ld.w 0x74[sp],r29
ram:000b84f0  mov 0x0,r24
ram:000b84f2  cmp r0,r10
ram:000b84f4  be 0x000b852c
ram:000b84f6  ld.w 0x64[sp],r19
ram:000b84fa  st.w r19,0x0[sp]
ram:000b84fe  ld.w 0x68[sp],r19
ram:000b8502  st.w r23,0x8[sp]
ram:000b8506  st.w r19,0x4[sp]
ram:000b850a  ld.w 0x78[sp],r19
ram:000b850e  movhi 0xc,r0,lp
ram:000b8512  st.w r29,0x10[sp]
ram:000b8516  st.w r22,0xc[sp]
ram:000b851a  st.w r19,0x14[sp]
ram:000b851e  ld.w 0x0[r10],r17
ram:000b8522  movea -0x7ad8,lp,lp
ram:000b8526  jmp [r17]
ram:000b8528  jr 0x000b875c
ram:000b852c  LAB_ram_000b852c: movhi 0x104,r0,r27
ram:000b8530  movea 0x5dcc,r27,r27
ram:000b8534  mov r26,r16
ram:000b8536  add r7,r16
ram:000b8538  add -0x1,r16
ram:000b853a  ld.w 0x64[sp],r18
ram:000b853e  ld.w 0x68[sp],r14
ram:000b8542  mov r25,r15
ram:000b8544  add r28,r15
ram:000b8546  addi -0x1,r15,r13
ram:000b854a  or r18,r14
ram:000b854c  cmp 0x1,r14
ram:000b854e  be 0x000b8554
ram:000b8550  jr 0x000b865c
ram:000b8554  LAB_ram_000b8554: ld.h 0x6[r27],r10
ram:000b8558  mov r10,r11
ram:000b855a  sub r7,r11
ram:000b855c  cmp r0,r11
ram:000b855e  ble 0x000b858e
ram:000b8560  sub r11,r26
ram:000b8562  cmp r0,r26
ram:000b8564  bgt 0x000b856a
ram:000b8566  jr 0x000b875c
ram:000b856a  LAB_ram_000b856a: mov r10,r7
ram:000b856c  mov r11,r10
ram:000b856e  shr 0xf,r10
ram:000b8570  add 0x1,r10
ram:000b8572  shr 0x1,r10
ram:000b8574  mulh r22,r10
ram:000b8576  mov r11,r12
ram:000b8578  mulh r22,r12
ram:000b857a  shl 0x10,r10
ram:000b857c  add r10,r12
ram:000b857e  mov r22,r10
ram:000b8580  shr 0xf,r10
ram:000b8582  add 0x1,r10
ram:000b8584  shr 0x1,r10
ram:000b8586  mulh r11,r10
ram:000b8588  shl 0x10,r10
ram:000b858a  add r10,r12
ram:000b858c  add r12,r29
ram:000b858e  LAB_ram_000b858e: ld.h 0xa[r27],r11
ram:000b8592  subr r16,r11
ram:000b8594  cmp r0,r11
ram:000b8596  ble 0x000b85a2
ram:000b8598  sub r11,r26
ram:000b859a  cmp r0,r26
ram:000b859c  bgt 0x000b85a2
ram:000b859e  jr 0x000b875c
ram:000b85a2  LAB_ram_000b85a2: ld.h 0x8[r27],r11
ram:000b85a6  subr r13,r11
ram:000b85a8  cmp r0,r11
ram:000b85aa  ble 0x000b85ae
ram:000b85ac  sub r11,r25
ram:000b85ae  LAB_ram_000b85ae: ld.h 0x4[r27],r10
ram:000b85b2  mov 0x0,r11
ram:000b85b4  cmp r10,r28
ram:000b85b6  bge 0x000b8620
ram:000b85b8  mov r10,r11
ram:000b85ba  sub r28,r11
ram:000b85bc  sub r11,r25
ram:000b85be  mov r23,r10
ram:000b85c0  cmp 0x4,r10
ram:000b85c2  bnc 0x000b85ce
ram:000b85c4  cmp 0x1,r10
ram:000b85c6  be 0x000b85de
ram:000b85c8  cmp 0x2,r10
ram:000b85ca  be 0x000b85ee
ram:000b85cc  br 0x000b8620
ram:000b85ce  LAB_ram_000b85ce: cmp 0x4,r10
ram:000b85d0  be 0x000b85fe
ram:000b85d2  cmp 0x8,r10
ram:000b85d4  be 0x000b860e
ram:000b85d6  addi -0x10,r10,r0
ram:000b85da  be 0x000b8616
ram:000b85dc  br 0x000b8620
ram:000b85de  LAB_ram_000b85de: mov r11,r10
ram:000b85e0  sar 0x3,r10
ram:000b85e2  add r10,r29
ram:000b85e4  shl 0x3,r10
ram:000b85e6  add r10,r28
ram:000b85e8  andi 0x7,r11,r11
ram:000b85ec  br 0x000b8620
ram:000b85ee  LAB_ram_000b85ee: mov r11,r10
ram:000b85f0  sar 0x2,r10
ram:000b85f2  add r10,r29
ram:000b85f4  shl 0x2,r10
ram:000b85f6  add r10,r28
ram:000b85f8  andi 0x3,r11,r11
ram:000b85fc  br 0x000b8620
ram:000b85fe  LAB_ram_000b85fe: mov r11,r10
ram:000b8600  sar 0x1,r10
ram:000b8602  add r10,r29
ram:000b8604  shl 0x1,r10
ram:000b8606  add r10,r28
ram:000b8608  andi 0x1,r11,r11
ram:000b860c  br 0x000b8620
ram:000b860e  LAB_ram_000b860e: add r11,r29
ram:000b8610  add r11,r28
ram:000b8612  mov 0x0,r11
ram:000b8614  br 0x000b8620
ram:000b8616  LAB_ram_000b8616: mov r11,r10
ram:000b8618  shl 0x1,r10
ram:000b861a  add r10,r29
ram:000b861c  add r11,r28
ram:000b861e  mov 0x0,r11
ram:000b8620  LAB_ram_000b8620: cmp r0,r25
ram:000b8622  bgt 0x000b8628
ram:000b8624  jr 0x000b875c
ram:000b8628  LAB_ram_000b8628: mov r28,r6
ram:000b862a  mov r25,r8
ram:000b862c  ld.w 0x48[r27],r17
ram:000b8630  st.w r23,0x0[sp]
ram:000b8634  ld.w 0x78[sp],r19
ram:000b8638  st.w r22,0x4[sp]
ram:000b863c  st.w r29,0x8[sp]
ram:000b8640  st.w r11,0xc[sp]
ram:000b8644  st.w r19,0x10[sp]
ram:000b8648  ld.w 0xc[r17],r17
ram:000b864c  mov r26,r9
ram:000b864e  movhi 0xc,r0,lp
ram:000b8652  movea -0x79a8,lp,lp
ram:000b8656  jmp [r17]
ram:000b8658  jr 0x000b875c
ram:000b865c  LAB_ram_000b865c: mov 0x8,r19
ram:000b865e  sub r23,r19
ram:000b8660  st.w r19,0x24[sp]
ram:000b8664  st.w r7,0x30[sp]
ram:000b8668  st.w r0,0x20[sp]
ram:000b866c  br 0x000b8754
ram:000b866e  LAB_ram_000b866e: ld.w 0x68[sp],r21
ram:000b8672  ld.w 0x30[sp],r18
ram:000b8676  ld.h 0x6[r27],r15
ram:000b867a  add r18,r21
ram:000b867c  addi -0x1,r21,r19
ram:000b8680  st.w r19,0x34[sp]
ram:000b8684  cmp r15,r19
ram:000b8686  blt 0x000b8744
ram:000b8688  ld.h 0xa[r27],r14
ram:000b868c  cmp r14,r18
ram:000b868e  bgt 0x000b8744
ram:000b8690  st.w r0,0x1c[sp]
ram:000b8694  st.w r29,0x2c[sp]
ram:000b8698  mov r28,r20
ram:000b869a  st.w r0,0x28[sp]
ram:000b869e  br 0x000b873c
ram:000b86a0  LAB_ram_000b86a0: ld.w 0x1c[sp],r19
ram:000b86a4  cmp r0,r19
ram:000b86a6  bne 0x000b86c2
ram:000b86a8  ld.w 0x2c[sp],r18
ram:000b86ac  ld.b 0x0[r18],r24
ram:000b86b0  addi 0x1,r18,r19
ram:000b86b4  st.w r19,0x2c[sp]
ram:000b86b8  mov 0x8,r19
ram:000b86ba  st.w r19,0x1c[sp]
ram:000b86be  andi 0xff,r24,r24
ram:000b86c2  LAB_ram_000b86c2: ld.w 0x1c[sp],r19
ram:000b86c6  ld.w 0x24[sp],r18
ram:000b86ca  mov r24,r13
ram:000b86cc  shl r23,r24
ram:000b86d0  sub r23,r19
ram:000b86d2  st.w r19,0x1c[sp]
ram:000b86d6  sar r18,r13
ram:000b86da  andi 0xff,r13,r13
ram:000b86de  andi 0xff,r24,r24
ram:000b86e2  cmp r0,r13
ram:000b86e4  bne 0x000b86ee
ram:000b86e6  ld.b 0xc[r27],r17
ram:000b86ea  shr 0x2,r17
ram:000b86ec  bc 0x000b872c
ram:000b86ee  LAB_ram_000b86ee: ld.b 0x1[r27],r19
ram:000b86f2  st.b r19,0x1b[sp]
ram:000b86f6  ld.w 0x78[sp],r19
ram:000b86fa  cmp r0,r19
ram:000b86fc  be 0x000b8708
ram:000b86fe  add r19,r13
ram:000b8700  ld.b 0x0[r13],r13
ram:000b8704  andi 0xff,r13,r13
ram:000b8708  LAB_ram_000b8708: st.b r13,0x1[r27]
ram:000b870c  ld.w 0x64[sp],r12
ram:000b8710  ld.w 0x30[sp],r7
ram:000b8714  ld.w 0x34[sp],r9
ram:000b8718  mov r20,r6
ram:000b871a  add r20,r12
ram:000b871c  addi -0x1,r12,r8
ram:000b8720  jarl 0x000b8408,lp
ram:000b8724  ld.b 0x1b[sp],r19
ram:000b8728  st.b r19,0x1[r27]
ram:000b872c  LAB_ram_000b872c: ld.w 0x28[sp],r19
ram:000b8730  ld.w 0x64[sp],r18
ram:000b8734  add 0x1,r19
ram:000b8736  st.w r19,0x28[sp]
ram:000b873a  add r18,r20
ram:000b873c  LAB_ram_000b873c: ld.w 0x28[sp],r19
ram:000b8740  cmp r25,r19
ram:000b8742  blt 0x000b86a0
ram:000b8744  LAB_ram_000b8744: ld.w 0x20[sp],r19
ram:000b8748  st.w r21,0x30[sp]
ram:000b874c  add r22,r29
ram:000b874e  add 0x1,r19
ram:000b8750  st.w r19,0x20[sp]
ram:000b8754  LAB_ram_000b8754: ld.w 0x20[sp],r19
ram:000b8758  cmp r26,r19
ram:000b875a  blt 0x000b866e
ram:000b875c  LAB_ram_000b875c: ld.w 0x5c[sp],r20
ram:000b8760  ld.w 0x58[sp],r21
ram:000b8764  ld.w 0x54[sp],r22
ram:000b8768  ld.w 0x50[sp],r23
ram:000b876c  ld.w 0x4c[sp],r24
ram:000b8770  ld.w 0x48[sp],r25
ram:000b8774  ld.w 0x44[sp],r26
ram:000b8778  ld.w 0x40[sp],r27
ram:000b877c  ld.w 0x3c[sp],r28
ram:000b8780  ld.w 0x38[sp],r29
ram:000b8784  ld.w 0x60[sp],lp
ram:000b8788  addi 0x64,sp,sp
ram:000b878c  jmp [lp]
*/
