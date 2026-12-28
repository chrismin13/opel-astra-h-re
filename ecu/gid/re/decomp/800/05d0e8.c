// FUN_ram_0005d0e8 @ ram:0005d0e8  (560 bytes)

undefined4 FUN_ram_0005d0e8(int param_1)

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
  
  FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  FUN_ram_00068a28(param_1,0xffffff);
  if (*(char *)(param_1 + 0xd) != '\0') {
    FUN_ram_000b7548((int)*(short *)(param_1 + 0xa0),(int)*(short *)(param_1 + 0xa2),
                     (int)(short)(*(short *)(param_1 + 0xa4) + *(short *)(param_1 + 0xa0) + -1),
                     (int)(short)(*(short *)(param_1 + 0xa6) + *(short *)(param_1 + 0xa2) + -1));
    FUN_ram_0005c1a2();
    FUN_ram_00068a28(param_1,0);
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
  iVar2 = FUN_ram_00038e64(*(undefined1 *)(param_1 + 0x84));
  for (iVar5 = 0; sVar3 = uStack_2c._2_2_, iVar5 <= (int)uVar8; iVar5 = iVar5 + 1) {
    if ((*(short *)(param_1 + 0x80) + iVar5) % (iVar2 << 1) == 0) {
      sVar3 = ((short)((uint)(iVar6 * iVar5) / uVar8) + sVar7) - uStack_2c._2_2_;
      FUN_ram_00068cb0(param_1,(int)(short)(sVar9 + *(short *)(param_1 + 0x10)),
                       (int)(short)(sVar3 + *(short *)(param_1 + 0x12)),
                       (int)(short)(sVar9 + *(short *)(param_1 + 0x10)),
                       (int)(short)(sVar3 + *(short *)(param_1 + 0x12)));
    }
  }
  sVar9 = (*(short *)(param_1 + 0x98) - sVar4) + 1;
  sVar1 = ((short)((uint)(iVar6 * *(short *)(param_1 + 0x82)) / uVar8) + sVar7) - uStack_2c._2_2_;
  FUN_ram_00068cb0(param_1,(int)(short)(sVar9 + *(short *)(param_1 + 0x10)),
                   (int)(short)(sVar1 + *(short *)(param_1 + 0x12)),
                   (int)(short)(*(short *)(param_1 + 0x9c) + sVar9 + -3 + *(short *)(param_1 + 0x10)
                               ),(int)(short)(sVar1 + *(short *)(param_1 + 0x12)));
  sVar4 = *(short *)(param_1 + 0x98) - sVar4;
  sVar7 = ((short)((uint)(iVar6 * ((int)*(short *)(param_1 + 0x82) - (int)*(short *)(param_1 + 0x7e)
                                  )) / uVar8) + sVar7) - (sVar3 + 2);
  FUN_ram_0005c204(param_1,(int)(short)(sVar4 + *(short *)(param_1 + 0x10)),
                   (int)(short)(sVar7 + *(short *)(param_1 + 0x12)),
                   (int)(short)(*(short *)(param_1 + 0x9c) + sVar4 + -1 + *(short *)(param_1 + 0x10)
                               ),(int)(short)(sVar7 + 4 + *(short *)(param_1 + 0x12)));
  FUN_ram_0005c1a2();
  FUN_ram_00068a28(param_1,0xffffff);
  return 1;
}


/* ---- disassembly ----
ram:0005d0e8  addi -0x38,sp,sp
ram:0005d0ec  st.w lp,0x34[sp]
ram:0005d0f0  st.w r22,0x30[sp]
ram:0005d0f4  st.w r23,0x2c[sp]
ram:0005d0f8  st.w r24,0x28[sp]
ram:0005d0fc  st.w r25,0x24[sp]
ram:0005d100  st.w r26,0x20[sp]
ram:0005d104  st.w r27,0x1c[sp]
ram:0005d108  st.w r28,0x18[sp]
ram:0005d10c  st.w r29,0x14[sp]
ram:0005d110  mov r6,r29
ram:0005d112  ld.hu 0x14[r29],r17
ram:0005d116  ld.h 0x10[r29],r6
ram:0005d11a  ld.h 0x12[r29],r7
ram:0005d11e  ld.hu 0x16[r29],r14
ram:0005d122  add r6,r17
ram:0005d124  addi -0x1,r17,r8
ram:0005d128  add r7,r14
ram:0005d12a  addi -0x1,r14,r9
ram:0005d12e  jarl 0x000b732a,lp
ram:0005d132  mov r29,r6
ram:0005d134  mov 0xffffff,r7
ram:0005d13a  jarl 0x00068a28,lp
ram:0005d13e  ld.bu 0xd[r29],r11
ram:0005d142  cmp r0,r11
ram:0005d144  be 0x0005d176
ram:0005d146  ld.hu 0xa4[r29],r10
ram:0005d14a  ld.h 0xa0[r29],r6
ram:0005d14e  ld.h 0xa2[r29],r7
ram:0005d152  ld.hu 0xa6[r29],r16
ram:0005d156  add r6,r10
ram:0005d158  addi -0x1,r10,r8
ram:0005d15c  sxh r8
ram:0005d15e  add r7,r16
ram:0005d160  addi -0x1,r16,r9
ram:0005d164  sxh r9
ram:0005d166  jarl 0x000b7548,lp
ram:0005d16a  jarl 0x0005c1a2,lp
ram:0005d16e  mov r29,r6
ram:0005d170  mov 0x0,r7
ram:0005d172  jarl 0x00068a28,lp
ram:0005d176  LAB_ram_0005d176: ld.w 0x2c[r29],r12
ram:0005d17a  ld.h 0x48[r12],r11
ram:0005d17e  ld.w 0x4c[r12],r10
ram:0005d182  movea 0x4,sp,r6
ram:0005d186  mov 0x5d192,lp
ram:0005d18c  mov r11,r7
ram:0005d18e  add r29,r7
ram:0005d190  jmp [r10]
ram:0005d192  ld.w 0x4[sp],r23
ram:0005d196  ld.w 0x8[sp],r14
ram:0005d19a  st.w r23,0xc[sp]
ram:0005d19e  st.w r14,0x10[sp]
ram:0005d1a2  ld.h 0x9a[r29],r13
ram:0005d1a6  ld.h 0x82[r29],r27
ram:0005d1aa  ld.h 0x80[r29],r10
ram:0005d1ae  ld.hu 0x9e[r29],r12
ram:0005d1b2  addi 0x2,r13,r26
ram:0005d1b6  sxh r26
ram:0005d1b8  ld.h 0x98[r29],r15
ram:0005d1bc  addi -0x5,r12,r25
ram:0005d1c0  sxh r25
ram:0005d1c2  sub r10,r27
ram:0005d1c4  ld.hu 0x9c[r29],r16
ram:0005d1c8  zxb r27
ram:0005d1ca  sxh r23
ram:0005d1cc  sub r23,r15
ram:0005d1ce  addi -0x1,r16,r28
ram:0005d1d2  mov r28,r12
ram:0005d1d4  shr 0x1f,r12
ram:0005d1d6  add r12,r28
ram:0005d1d8  ld.bu 0x84[r29],r6
ram:0005d1dc  sar 0x1,r28
ram:0005d1de  add r15,r28
ram:0005d1e0  sxh r28
ram:0005d1e2  jarl 0x00038e64,lp
ram:0005d1e6  mov r10,r22
ram:0005d1e8  mov 0x0,r24
ram:0005d1ea  br 0x0005d23a
ram:0005d1ec  LAB_ram_0005d1ec: ld.h 0x80[r29],r10
ram:0005d1f0  mov r22,r13
ram:0005d1f2  shl 0x1,r13
ram:0005d1f4  add r24,r10
ram:0005d1f6  div r13,r10,r11
ram:0005d1fa  cmp r0,r11
ram:0005d1fc  bne 0x0005d238
ram:0005d1fe  mov r25,r16
ram:0005d200  mul r24,r16,r0
ram:0005d204  ld.h 0x10[r29],r13
ram:0005d208  mov r29,r6
ram:0005d20a  divh r27,r16
ram:0005d20c  mov r28,r7
ram:0005d20e  ld.h 0xe[sp],r11
ram:0005d212  add r26,r16
ram:0005d214  ld.h 0x12[r29],r15
ram:0005d218  mov r28,r9
ram:0005d21a  add r13,r7
ram:0005d21c  sxh r7
ram:0005d21e  subr r16,r11
ram:0005d220  sxh r11
ram:0005d222  mov r11,r8
ram:0005d224  add r15,r8
ram:0005d226  sxh r8
ram:0005d228  add r13,r9
ram:0005d22a  sxh r9
ram:0005d22c  add r15,r11
ram:0005d22e  sxh r11
ram:0005d230  st.w r11,0x0[sp]
ram:0005d234  jarl 0x00068cb0,lp
ram:0005d238  LAB_ram_0005d238: add 0x1,r24
ram:0005d23a  LAB_ram_0005d23a: cmp r27,r24
ram:0005d23c  ble 0x0005d1ec
ram:0005d23e  ld.h 0x82[r29],r13
ram:0005d242  mov r25,r8
ram:0005d244  ld.h 0x98[r29],r15
ram:0005d248  mov r29,r6
ram:0005d24a  mul r13,r8,r0
ram:0005d24e  ld.h 0x10[r29],r13
ram:0005d252  ld.hu 0x9c[r29],r12
ram:0005d256  divh r27,r8
ram:0005d258  sub r23,r15
ram:0005d25a  ld.h 0xe[sp],r24
ram:0005d25e  add r26,r8
ram:0005d260  addi 0x1,r15,r7
ram:0005d264  add r7,r12
ram:0005d266  add r13,r7
ram:0005d268  sxh r7
ram:0005d26a  sub r24,r8
ram:0005d26c  ld.h 0x12[r29],r15
ram:0005d270  sxh r8
ram:0005d272  addi -0x3,r12,r9
ram:0005d276  mov r8,r12
ram:0005d278  add r15,r8
ram:0005d27a  sxh r8
ram:0005d27c  add r13,r9
ram:0005d27e  sxh r9
ram:0005d280  add r15,r12
ram:0005d282  sxh r12
ram:0005d284  st.w r12,0x0[sp]
ram:0005d288  jarl 0x00068cb0,lp
ram:0005d28c  ld.h 0x82[r29],r16
ram:0005d290  ld.h 0x7e[r29],r15
ram:0005d294  ld.h 0x98[r29],r7
ram:0005d298  sub r15,r16
ram:0005d29a  mul r16,r25,r0
ram:0005d29e  ld.hu 0x9c[r29],r11
ram:0005d2a2  mov r29,r6
ram:0005d2a4  divh r27,r25
ram:0005d2a6  sub r23,r7
ram:0005d2a8  ld.h 0x10[r29],r15
ram:0005d2ac  ld.h 0x12[r29],r17
ram:0005d2b0  add r26,r25
ram:0005d2b2  addi 0x2,r24,r16
ram:0005d2b6  add r7,r11
ram:0005d2b8  sub r16,r25
ram:0005d2ba  add r15,r7
ram:0005d2bc  sxh r7
ram:0005d2be  addi 0x4,r25,r13
ram:0005d2c2  add r17,r25
ram:0005d2c4  mov r25,r8
ram:0005d2c6  sxh r8
ram:0005d2c8  addi -0x1,r11,r9
ram:0005d2cc  add r15,r9
ram:0005d2ce  sxh r9
ram:0005d2d0  add r17,r13
ram:0005d2d2  sxh r13
ram:0005d2d4  st.w r13,0x0[sp]
ram:0005d2d8  jarl 0x0005c204,lp
ram:0005d2dc  jarl 0x0005c1a2,lp
ram:0005d2e0  mov r29,r6
ram:0005d2e2  mov 0xffffff,r7
ram:0005d2e8  jarl 0x00068a28,lp
ram:0005d2ec  ld.w 0x28[sp],r24
ram:0005d2f0  ld.w 0x34[sp],lp
ram:0005d2f4  ld.w 0x14[sp],r29
ram:0005d2f8  ld.w 0x18[sp],r28
ram:0005d2fc  ld.w 0x1c[sp],r27
ram:0005d300  ld.w 0x20[sp],r26
ram:0005d304  ld.w 0x24[sp],r25
ram:0005d308  ld.w 0x2c[sp],r23
ram:0005d30c  ld.w 0x30[sp],r22
ram:0005d310  mov 0x1,r10
ram:0005d312  addi 0x38,sp,sp
ram:0005d316  jmp [lp]
*/
