// FUN_ram_0005d122 @ ram:0005d122  (560 bytes)

undefined4 FUN_ram_0005d122(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  short sVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  FUN_ram_00068a62(param_1,0xffffff);
  if (*(char *)(param_1 + 0xd) != '\0') {
    FUN_ram_000b8408((int)*(short *)(param_1 + 0xa0),(int)*(short *)(param_1 + 0xa2),
                     (int)(short)(*(short *)(param_1 + 0xa4) + *(short *)(param_1 + 0xa0) + -1),
                     (int)(short)(*(short *)(param_1 + 0xa6) + *(short *)(param_1 + 0xa2) + -1));
    FUN_ram_0005c1dc();
    FUN_ram_00068a62(param_1,0);
  }
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_34,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_2c = uStack_34;
  uStack_28 = uStack_30;
  sVar7 = *(short *)(param_1 + 0x9a) + 2;
  iVar6 = (int)(short)(*(short *)(param_1 + 0x9e) + -5);
  uVar8 = (int)*(short *)(param_1 + 0x82) - (int)*(short *)(param_1 + 0x80) & 0xff;
  sVar4 = (short)uStack_34;
  sVar9 = (short)((int)(*(ushort *)(param_1 + 0x9c) - 1) / 2) + (*(short *)(param_1 + 0x98) - sVar4)
  ;
  iVar2 = FUN_ram_00038bc2(*(undefined1 *)(param_1 + 0x84));
  for (iVar5 = 0; sVar3 = uStack_2c._2_2_, iVar5 <= (int)uVar8; iVar5 = iVar5 + 1) {
    if ((*(short *)(param_1 + 0x80) + iVar5) % (iVar2 << 1) == 0) {
      sVar3 = ((short)((uint)(iVar6 * iVar5) / uVar8) + sVar7) - uStack_2c._2_2_;
      FUN_ram_00068cea(param_1,(int)(short)(sVar9 + *(short *)(param_1 + 0x10)),
                       (int)(short)(sVar3 + *(short *)(param_1 + 0x12)),
                       (int)(short)(sVar9 + *(short *)(param_1 + 0x10)),
                       (int)(short)(sVar3 + *(short *)(param_1 + 0x12)));
    }
  }
  sVar9 = (*(short *)(param_1 + 0x98) - sVar4) + 1;
  sVar1 = ((short)((uint)(iVar6 * *(short *)(param_1 + 0x82)) / uVar8) + sVar7) - uStack_2c._2_2_;
  FUN_ram_00068cea(param_1,(int)(short)(sVar9 + *(short *)(param_1 + 0x10)),
                   (int)(short)(sVar1 + *(short *)(param_1 + 0x12)),
                   (int)(short)(*(short *)(param_1 + 0x9c) + sVar9 + -3 + *(short *)(param_1 + 0x10)
                               ),(int)(short)(sVar1 + *(short *)(param_1 + 0x12)));
  sVar4 = *(short *)(param_1 + 0x98) - sVar4;
  sVar7 = ((short)((uint)(iVar6 * ((int)*(short *)(param_1 + 0x82) - (int)*(short *)(param_1 + 0x7e)
                                  )) / uVar8) + sVar7) - (sVar3 + 2);
  FUN_ram_0005c23e(param_1,(int)(short)(sVar4 + *(short *)(param_1 + 0x10)),
                   (int)(short)(sVar7 + *(short *)(param_1 + 0x12)),
                   (int)(short)(*(short *)(param_1 + 0x9c) + sVar4 + -1 + *(short *)(param_1 + 0x10)
                               ),(int)(short)(sVar7 + 4 + *(short *)(param_1 + 0x12)));
  FUN_ram_0005c1dc();
  FUN_ram_00068a62(param_1,0xffffff);
  return 1;
}


/* ---- disassembly ----
ram:0005d122  addi -0x38,sp,sp
ram:0005d126  st.w lp,0x34[sp]
ram:0005d12a  st.w r22,0x30[sp]
ram:0005d12e  st.w r23,0x2c[sp]
ram:0005d132  st.w r24,0x28[sp]
ram:0005d136  st.w r25,0x24[sp]
ram:0005d13a  st.w r26,0x20[sp]
ram:0005d13e  st.w r27,0x1c[sp]
ram:0005d142  st.w r28,0x18[sp]
ram:0005d146  st.w r29,0x14[sp]
ram:0005d14a  mov r6,r29
ram:0005d14c  ld.hu 0x14[r29],r17
ram:0005d150  ld.h 0x10[r29],r6
ram:0005d154  ld.h 0x12[r29],r7
ram:0005d158  ld.hu 0x16[r29],r14
ram:0005d15c  add r6,r17
ram:0005d15e  addi -0x1,r17,r8
ram:0005d162  add r7,r14
ram:0005d164  addi -0x1,r14,r9
ram:0005d168  jarl 0x000b81ea,lp
ram:0005d16c  mov r29,r6
ram:0005d16e  mov 0xffffff,r7
ram:0005d174  jarl 0x00068a62,lp
ram:0005d178  ld.bu 0xd[r29],r11
ram:0005d17c  cmp r0,r11
ram:0005d17e  be 0x0005d1b0
ram:0005d180  ld.hu 0xa4[r29],r10
ram:0005d184  ld.h 0xa0[r29],r6
ram:0005d188  ld.h 0xa2[r29],r7
ram:0005d18c  ld.hu 0xa6[r29],r16
ram:0005d190  add r6,r10
ram:0005d192  addi -0x1,r10,r8
ram:0005d196  sxh r8
ram:0005d198  add r7,r16
ram:0005d19a  addi -0x1,r16,r9
ram:0005d19e  sxh r9
ram:0005d1a0  jarl 0x000b8408,lp
ram:0005d1a4  jarl 0x0005c1dc,lp
ram:0005d1a8  mov r29,r6
ram:0005d1aa  mov 0x0,r7
ram:0005d1ac  jarl 0x00068a62,lp
ram:0005d1b0  LAB_ram_0005d1b0: ld.w 0x2c[r29],r12
ram:0005d1b4  ld.h 0x48[r12],r11
ram:0005d1b8  ld.w 0x4c[r12],r10
ram:0005d1bc  movea 0x4,sp,r6
ram:0005d1c0  mov 0x5d1cc,lp
ram:0005d1c6  mov r11,r7
ram:0005d1c8  add r29,r7
ram:0005d1ca  jmp [r10]
ram:0005d1cc  ld.w 0x4[sp],r23
ram:0005d1d0  ld.w 0x8[sp],r14
ram:0005d1d4  st.w r23,0xc[sp]
ram:0005d1d8  st.w r14,0x10[sp]
ram:0005d1dc  ld.h 0x9a[r29],r13
ram:0005d1e0  ld.h 0x82[r29],r27
ram:0005d1e4  ld.h 0x80[r29],r10
ram:0005d1e8  ld.hu 0x9e[r29],r12
ram:0005d1ec  addi 0x2,r13,r26
ram:0005d1f0  sxh r26
ram:0005d1f2  ld.h 0x98[r29],r15
ram:0005d1f6  addi -0x5,r12,r25
ram:0005d1fa  sxh r25
ram:0005d1fc  sub r10,r27
ram:0005d1fe  ld.hu 0x9c[r29],r16
ram:0005d202  zxb r27
ram:0005d204  sxh r23
ram:0005d206  sub r23,r15
ram:0005d208  addi -0x1,r16,r28
ram:0005d20c  mov r28,r12
ram:0005d20e  shr 0x1f,r12
ram:0005d210  add r12,r28
ram:0005d212  ld.bu 0x84[r29],r6
ram:0005d216  sar 0x1,r28
ram:0005d218  add r15,r28
ram:0005d21a  sxh r28
ram:0005d21c  jarl 0x00038bc2,lp
ram:0005d220  mov r10,r22
ram:0005d222  mov 0x0,r24
ram:0005d224  br 0x0005d274
ram:0005d226  LAB_ram_0005d226: ld.h 0x80[r29],r10
ram:0005d22a  mov r22,r13
ram:0005d22c  shl 0x1,r13
ram:0005d22e  add r24,r10
ram:0005d230  div r13,r10,r11
ram:0005d234  cmp r0,r11
ram:0005d236  bne 0x0005d272
ram:0005d238  mov r25,r16
ram:0005d23a  mul r24,r16,r0
ram:0005d23e  ld.h 0x10[r29],r13
ram:0005d242  mov r29,r6
ram:0005d244  divh r27,r16
ram:0005d246  mov r28,r7
ram:0005d248  ld.h 0xe[sp],r11
ram:0005d24c  add r26,r16
ram:0005d24e  ld.h 0x12[r29],r15
ram:0005d252  mov r28,r9
ram:0005d254  add r13,r7
ram:0005d256  sxh r7
ram:0005d258  subr r16,r11
ram:0005d25a  sxh r11
ram:0005d25c  mov r11,r8
ram:0005d25e  add r15,r8
ram:0005d260  sxh r8
ram:0005d262  add r13,r9
ram:0005d264  sxh r9
ram:0005d266  add r15,r11
ram:0005d268  sxh r11
ram:0005d26a  st.w r11,0x0[sp]
ram:0005d26e  jarl 0x00068cea,lp
ram:0005d272  LAB_ram_0005d272: add 0x1,r24
ram:0005d274  LAB_ram_0005d274: cmp r27,r24
ram:0005d276  ble 0x0005d226
ram:0005d278  ld.h 0x82[r29],r13
ram:0005d27c  mov r25,r8
ram:0005d27e  ld.h 0x98[r29],r15
ram:0005d282  mov r29,r6
ram:0005d284  mul r13,r8,r0
ram:0005d288  ld.h 0x10[r29],r13
ram:0005d28c  ld.hu 0x9c[r29],r12
ram:0005d290  divh r27,r8
ram:0005d292  sub r23,r15
ram:0005d294  ld.h 0xe[sp],r24
ram:0005d298  add r26,r8
ram:0005d29a  addi 0x1,r15,r7
ram:0005d29e  add r7,r12
ram:0005d2a0  add r13,r7
ram:0005d2a2  sxh r7
ram:0005d2a4  sub r24,r8
ram:0005d2a6  ld.h 0x12[r29],r15
ram:0005d2aa  sxh r8
ram:0005d2ac  addi -0x3,r12,r9
ram:0005d2b0  mov r8,r12
ram:0005d2b2  add r15,r8
ram:0005d2b4  sxh r8
ram:0005d2b6  add r13,r9
ram:0005d2b8  sxh r9
ram:0005d2ba  add r15,r12
ram:0005d2bc  sxh r12
ram:0005d2be  st.w r12,0x0[sp]
ram:0005d2c2  jarl 0x00068cea,lp
ram:0005d2c6  ld.h 0x82[r29],r16
ram:0005d2ca  ld.h 0x7e[r29],r15
ram:0005d2ce  ld.h 0x98[r29],r7
ram:0005d2d2  sub r15,r16
ram:0005d2d4  mul r16,r25,r0
ram:0005d2d8  ld.hu 0x9c[r29],r11
ram:0005d2dc  mov r29,r6
ram:0005d2de  divh r27,r25
ram:0005d2e0  sub r23,r7
ram:0005d2e2  ld.h 0x10[r29],r15
ram:0005d2e6  ld.h 0x12[r29],r17
ram:0005d2ea  add r26,r25
ram:0005d2ec  addi 0x2,r24,r16
ram:0005d2f0  add r7,r11
ram:0005d2f2  sub r16,r25
ram:0005d2f4  add r15,r7
ram:0005d2f6  sxh r7
ram:0005d2f8  addi 0x4,r25,r13
ram:0005d2fc  add r17,r25
ram:0005d2fe  mov r25,r8
ram:0005d300  sxh r8
ram:0005d302  addi -0x1,r11,r9
ram:0005d306  add r15,r9
ram:0005d308  sxh r9
ram:0005d30a  add r17,r13
ram:0005d30c  sxh r13
ram:0005d30e  st.w r13,0x0[sp]
ram:0005d312  jarl 0x0005c23e,lp
ram:0005d316  jarl 0x0005c1dc,lp
ram:0005d31a  mov r29,r6
ram:0005d31c  mov 0xffffff,r7
ram:0005d322  jarl 0x00068a62,lp
ram:0005d326  ld.w 0x28[sp],r24
ram:0005d32a  ld.w 0x34[sp],lp
ram:0005d32e  ld.w 0x14[sp],r29
ram:0005d332  ld.w 0x18[sp],r28
ram:0005d336  ld.w 0x1c[sp],r27
ram:0005d33a  ld.w 0x20[sp],r26
ram:0005d33e  ld.w 0x24[sp],r25
ram:0005d342  ld.w 0x2c[sp],r23
ram:0005d346  ld.w 0x30[sp],r22
ram:0005d34a  mov 0x1,r10
ram:0005d34c  addi 0x38,sp,sp
ram:0005d350  jmp [lp]
*/
