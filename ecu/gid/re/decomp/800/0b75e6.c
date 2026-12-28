// FUN_ram_000b75e6 @ ram:000b75e6  (744 bytes)

void FUN_ram_000b75e6(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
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
  
  uVar2 = DAT_ram_010454a0._1_1_;
  uVar6 = 0;
  if (DAT_ram_01045660 == (undefined4 *)0x0) {
    iVar4 = param_4 + param_2;
    if ((param_6 | param_5) == 1) {
      uVar6 = DAT_ram_010454a4._2_2_ - param_2;
      if (0 < (int)uVar6) {
        param_4 = param_4 - uVar6;
        if (param_4 < 1) {
          return;
        }
        param_9 = param_9 + (int)(short)uVar6 * (int)(short)param_8 +
                            (int)(short)((uVar6 >> 0xf) + 1 >> 1) * (int)(short)param_8 * 0x10000 +
                            (int)(short)((param_8 >> 0xf) + 1 >> 1) * (int)(short)uVar6 * 0x10000;
        param_2 = (int)DAT_ram_010454a4._2_2_;
      }
      iVar4 = (iVar4 + -1) - (int)DAT_ram_010454aa;
      if ((iVar4 < 1) || (param_4 = param_4 - iVar4, DAT_ram_010454a0._1_1_ = uVar2, 0 < param_4)) {
        iVar4 = (param_3 + param_1 + -1) - (int)DAT_ram_010454a8;
        if (0 < iVar4) {
          param_3 = param_3 - iVar4;
        }
        uVar6 = 0;
        if (param_1 < (short)DAT_ram_010454a4) {
          uVar6 = (short)DAT_ram_010454a4 - param_1;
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
        DAT_ram_010454a0._1_1_ = uVar2;
        if (0 < param_3) {
          (**(code **)(DAT_ram_010454e8 + 0xc))
                    (param_1,param_2,param_3,param_4,param_7,param_8,param_9,uVar6,param_10);
        }
      }
    }
    else {
      iStack_34 = param_2;
      for (iStack_44 = 0; DAT_ram_010454a0._1_1_ = uVar2, iStack_44 < param_4;
          iStack_44 = iStack_44 + 1) {
        iVar4 = param_6 + iStack_34 + -1;
        if ((DAT_ram_010454a4._2_2_ <= iVar4) && (iStack_34 <= DAT_ram_010454aa)) {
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
            if ((uVar3 != 0) || ((DAT_ram_010454ac & 2) == 0)) {
              if (param_10 != 0) {
                uVar3 = (uint)*(byte *)(uVar3 + param_10);
              }
              DAT_ram_010454a0._1_1_ = (undefined1)uVar3;
              FUN_ram_000b7548(iVar5,iStack_34,param_5 + iVar5 + -1,iVar4);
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
    (*(code *)*DAT_ram_01045660)();
  }
  return;
}


/* ---- disassembly ----
ram:000b75e6  addi -0x64,sp,sp
ram:000b75ea  st.w lp,0x60[sp]
ram:000b75ee  st.w r28,0x3c[sp]
ram:000b75f2  mov r6,r28
ram:000b75f4  st.w r25,0x48[sp]
ram:000b75f8  mov r8,r25
ram:000b75fa  st.w r26,0x44[sp]
ram:000b75fe  mov r9,r26
ram:000b7600  st.w r23,0x50[sp]
ram:000b7604  ld.w 0x6c[sp],r23
ram:000b7608  st.w r20,0x5c[sp]
ram:000b760c  st.w r21,0x58[sp]
ram:000b7610  st.w r22,0x54[sp]
ram:000b7614  st.w r24,0x4c[sp]
ram:000b7618  st.w r27,0x40[sp]
ram:000b761c  st.w r29,0x38[sp]
ram:000b7620  movhi 0x104,r0,r10
ram:000b7624  ld.w 0x5660[r10],r10
ram:000b7628  ld.w 0x70[sp],r22
ram:000b762c  ld.w 0x74[sp],r29
ram:000b7630  mov 0x0,r24
ram:000b7632  cmp r0,r10
ram:000b7634  be 0x000b766c
ram:000b7636  ld.w 0x64[sp],r19
ram:000b763a  st.w r19,0x0[sp]
ram:000b763e  ld.w 0x68[sp],r19
ram:000b7642  st.w r23,0x8[sp]
ram:000b7646  st.w r19,0x4[sp]
ram:000b764a  ld.w 0x78[sp],r19
ram:000b764e  movhi 0xb,r0,lp
ram:000b7652  st.w r29,0x10[sp]
ram:000b7656  st.w r22,0xc[sp]
ram:000b765a  st.w r19,0x14[sp]
ram:000b765e  ld.w 0x0[r10],r17
ram:000b7662  movea 0x7668,lp,lp
ram:000b7666  jmp [r17]
ram:000b7668  jr 0x000b789c
ram:000b766c  LAB_ram_000b766c: movhi 0x104,r0,r27
ram:000b7670  movea 0x54a0,r27,r27
ram:000b7674  mov r26,r16
ram:000b7676  add r7,r16
ram:000b7678  add -0x1,r16
ram:000b767a  ld.w 0x64[sp],r18
ram:000b767e  ld.w 0x68[sp],r14
ram:000b7682  mov r25,r15
ram:000b7684  add r28,r15
ram:000b7686  addi -0x1,r15,r13
ram:000b768a  or r18,r14
ram:000b768c  cmp 0x1,r14
ram:000b768e  be 0x000b7694
ram:000b7690  jr 0x000b779c
ram:000b7694  LAB_ram_000b7694: ld.h 0x6[r27],r10
ram:000b7698  mov r10,r11
ram:000b769a  sub r7,r11
ram:000b769c  cmp r0,r11
ram:000b769e  ble 0x000b76ce
ram:000b76a0  sub r11,r26
ram:000b76a2  cmp r0,r26
ram:000b76a4  bgt 0x000b76aa
ram:000b76a6  jr 0x000b789c
ram:000b76aa  LAB_ram_000b76aa: mov r10,r7
ram:000b76ac  mov r11,r10
ram:000b76ae  shr 0xf,r10
ram:000b76b0  add 0x1,r10
ram:000b76b2  shr 0x1,r10
ram:000b76b4  mulh r22,r10
ram:000b76b6  mov r11,r12
ram:000b76b8  mulh r22,r12
ram:000b76ba  shl 0x10,r10
ram:000b76bc  add r10,r12
ram:000b76be  mov r22,r10
ram:000b76c0  shr 0xf,r10
ram:000b76c2  add 0x1,r10
ram:000b76c4  shr 0x1,r10
ram:000b76c6  mulh r11,r10
ram:000b76c8  shl 0x10,r10
ram:000b76ca  add r10,r12
ram:000b76cc  add r12,r29
ram:000b76ce  LAB_ram_000b76ce: ld.h 0xa[r27],r11
ram:000b76d2  subr r16,r11
ram:000b76d4  cmp r0,r11
ram:000b76d6  ble 0x000b76e2
ram:000b76d8  sub r11,r26
ram:000b76da  cmp r0,r26
ram:000b76dc  bgt 0x000b76e2
ram:000b76de  jr 0x000b789c
ram:000b76e2  LAB_ram_000b76e2: ld.h 0x8[r27],r11
ram:000b76e6  subr r13,r11
ram:000b76e8  cmp r0,r11
ram:000b76ea  ble 0x000b76ee
ram:000b76ec  sub r11,r25
ram:000b76ee  LAB_ram_000b76ee: ld.h 0x4[r27],r10
ram:000b76f2  mov 0x0,r11
ram:000b76f4  cmp r10,r28
ram:000b76f6  bge 0x000b7760
ram:000b76f8  mov r10,r11
ram:000b76fa  sub r28,r11
ram:000b76fc  sub r11,r25
ram:000b76fe  mov r23,r10
ram:000b7700  cmp 0x4,r10
ram:000b7702  bnc 0x000b770e
ram:000b7704  cmp 0x1,r10
ram:000b7706  be 0x000b771e
ram:000b7708  cmp 0x2,r10
ram:000b770a  be 0x000b772e
ram:000b770c  br 0x000b7760
ram:000b770e  LAB_ram_000b770e: cmp 0x4,r10
ram:000b7710  be 0x000b773e
ram:000b7712  cmp 0x8,r10
ram:000b7714  be 0x000b774e
ram:000b7716  addi -0x10,r10,r0
ram:000b771a  be 0x000b7756
ram:000b771c  br 0x000b7760
ram:000b771e  LAB_ram_000b771e: mov r11,r10
ram:000b7720  sar 0x3,r10
ram:000b7722  add r10,r29
ram:000b7724  shl 0x3,r10
ram:000b7726  add r10,r28
ram:000b7728  andi 0x7,r11,r11
ram:000b772c  br 0x000b7760
ram:000b772e  LAB_ram_000b772e: mov r11,r10
ram:000b7730  sar 0x2,r10
ram:000b7732  add r10,r29
ram:000b7734  shl 0x2,r10
ram:000b7736  add r10,r28
ram:000b7738  andi 0x3,r11,r11
ram:000b773c  br 0x000b7760
ram:000b773e  LAB_ram_000b773e: mov r11,r10
ram:000b7740  sar 0x1,r10
ram:000b7742  add r10,r29
ram:000b7744  shl 0x1,r10
ram:000b7746  add r10,r28
ram:000b7748  andi 0x1,r11,r11
ram:000b774c  br 0x000b7760
ram:000b774e  LAB_ram_000b774e: add r11,r29
ram:000b7750  add r11,r28
ram:000b7752  mov 0x0,r11
ram:000b7754  br 0x000b7760
ram:000b7756  LAB_ram_000b7756: mov r11,r10
ram:000b7758  shl 0x1,r10
ram:000b775a  add r10,r29
ram:000b775c  add r11,r28
ram:000b775e  mov 0x0,r11
ram:000b7760  LAB_ram_000b7760: cmp r0,r25
ram:000b7762  bgt 0x000b7768
ram:000b7764  jr 0x000b789c
ram:000b7768  LAB_ram_000b7768: mov r28,r6
ram:000b776a  mov r25,r8
ram:000b776c  ld.w 0x48[r27],r17
ram:000b7770  st.w r23,0x0[sp]
ram:000b7774  ld.w 0x78[sp],r19
ram:000b7778  st.w r22,0x4[sp]
ram:000b777c  st.w r29,0x8[sp]
ram:000b7780  st.w r11,0xc[sp]
ram:000b7784  st.w r19,0x10[sp]
ram:000b7788  ld.w 0xc[r17],r17
ram:000b778c  mov r26,r9
ram:000b778e  movhi 0xb,r0,lp
ram:000b7792  movea 0x7798,lp,lp
ram:000b7796  jmp [r17]
ram:000b7798  jr 0x000b789c
ram:000b779c  LAB_ram_000b779c: mov 0x8,r19
ram:000b779e  sub r23,r19
ram:000b77a0  st.w r19,0x24[sp]
ram:000b77a4  st.w r7,0x30[sp]
ram:000b77a8  st.w r0,0x20[sp]
ram:000b77ac  br 0x000b7894
ram:000b77ae  LAB_ram_000b77ae: ld.w 0x68[sp],r21
ram:000b77b2  ld.w 0x30[sp],r18
ram:000b77b6  ld.h 0x6[r27],r15
ram:000b77ba  add r18,r21
ram:000b77bc  addi -0x1,r21,r19
ram:000b77c0  st.w r19,0x34[sp]
ram:000b77c4  cmp r15,r19
ram:000b77c6  blt 0x000b7884
ram:000b77c8  ld.h 0xa[r27],r14
ram:000b77cc  cmp r14,r18
ram:000b77ce  bgt 0x000b7884
ram:000b77d0  st.w r0,0x1c[sp]
ram:000b77d4  st.w r29,0x2c[sp]
ram:000b77d8  mov r28,r20
ram:000b77da  st.w r0,0x28[sp]
ram:000b77de  br 0x000b787c
ram:000b77e0  LAB_ram_000b77e0: ld.w 0x1c[sp],r19
ram:000b77e4  cmp r0,r19
ram:000b77e6  bne 0x000b7802
ram:000b77e8  ld.w 0x2c[sp],r18
ram:000b77ec  ld.b 0x0[r18],r24
ram:000b77f0  addi 0x1,r18,r19
ram:000b77f4  st.w r19,0x2c[sp]
ram:000b77f8  mov 0x8,r19
ram:000b77fa  st.w r19,0x1c[sp]
ram:000b77fe  andi 0xff,r24,r24
ram:000b7802  LAB_ram_000b7802: ld.w 0x1c[sp],r19
ram:000b7806  ld.w 0x24[sp],r18
ram:000b780a  mov r24,r13
ram:000b780c  shl r23,r24
ram:000b7810  sub r23,r19
ram:000b7812  st.w r19,0x1c[sp]
ram:000b7816  sar r18,r13
ram:000b781a  andi 0xff,r13,r13
ram:000b781e  andi 0xff,r24,r24
ram:000b7822  cmp r0,r13
ram:000b7824  bne 0x000b782e
ram:000b7826  ld.b 0xc[r27],r17
ram:000b782a  shr 0x2,r17
ram:000b782c  bc 0x000b786c
ram:000b782e  LAB_ram_000b782e: ld.b 0x1[r27],r19
ram:000b7832  st.b r19,0x1b[sp]
ram:000b7836  ld.w 0x78[sp],r19
ram:000b783a  cmp r0,r19
ram:000b783c  be 0x000b7848
ram:000b783e  add r19,r13
ram:000b7840  ld.b 0x0[r13],r13
ram:000b7844  andi 0xff,r13,r13
ram:000b7848  LAB_ram_000b7848: st.b r13,0x1[r27]
ram:000b784c  ld.w 0x64[sp],r12
ram:000b7850  ld.w 0x30[sp],r7
ram:000b7854  ld.w 0x34[sp],r9
ram:000b7858  mov r20,r6
ram:000b785a  add r20,r12
ram:000b785c  addi -0x1,r12,r8
ram:000b7860  jarl 0x000b7548,lp
ram:000b7864  ld.b 0x1b[sp],r19
ram:000b7868  st.b r19,0x1[r27]
ram:000b786c  LAB_ram_000b786c: ld.w 0x28[sp],r19
ram:000b7870  ld.w 0x64[sp],r18
ram:000b7874  add 0x1,r19
ram:000b7876  st.w r19,0x28[sp]
ram:000b787a  add r18,r20
ram:000b787c  LAB_ram_000b787c: ld.w 0x28[sp],r19
ram:000b7880  cmp r25,r19
ram:000b7882  blt 0x000b77e0
ram:000b7884  LAB_ram_000b7884: ld.w 0x20[sp],r19
ram:000b7888  st.w r21,0x30[sp]
ram:000b788c  add r22,r29
ram:000b788e  add 0x1,r19
ram:000b7890  st.w r19,0x20[sp]
ram:000b7894  LAB_ram_000b7894: ld.w 0x20[sp],r19
ram:000b7898  cmp r26,r19
ram:000b789a  blt 0x000b77ae
ram:000b789c  LAB_ram_000b789c: ld.w 0x5c[sp],r20
ram:000b78a0  ld.w 0x58[sp],r21
ram:000b78a4  ld.w 0x54[sp],r22
ram:000b78a8  ld.w 0x50[sp],r23
ram:000b78ac  ld.w 0x4c[sp],r24
ram:000b78b0  ld.w 0x48[sp],r25
ram:000b78b4  ld.w 0x44[sp],r26
ram:000b78b8  ld.w 0x40[sp],r27
ram:000b78bc  ld.w 0x3c[sp],r28
ram:000b78c0  ld.w 0x38[sp],r29
ram:000b78c4  ld.w 0x60[sp],lp
ram:000b78c8  addi 0x64,sp,sp
ram:000b78cc  jmp [lp]
*/
