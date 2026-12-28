// FUN_ram_00047974 @ ram:00047974  (440 bytes)

void FUN_ram_00047974(int param_1,char param_2)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short sStack_1a;
  int iStack_18;
  
  uVar4 = FUN_ram_0009e864();
  sVar2 = FUN_ram_0009e924(uVar4);
  iVar5 = FUN_ram_000469de();
  sVar1 = *(short *)(iVar5 + 0x12e);
  uVar7 = (int)sVar1 - (int)DAT_ram_010002fc;
  uVar6 = (int)uVar7 >> 0x1f;
  if (0x13 < (int)((uVar7 ^ uVar6) - uVar6)) {
    DAT_ram_010002fc = sVar1;
  }
  uVar4 = FUN_ram_000469de();
  FUN_ram_00043dfe(uVar4,&iStack_18);
  if (iStack_18 == 1) {
    uVar4 = FUN_ram_000469de();
    FUN_ram_00043e1a(uVar4,param_1 + 0x3c,0xd,(int)DAT_ram_010002fc,&sStack_1a);
  }
  else {
    uVar4 = FUN_ram_000469de();
    FUN_ram_00043e1a(uVar4,param_1 + 8,0xd,(int)DAT_ram_010002fc,&sStack_1a);
  }
  if (DAT_ram_010002f8 != iStack_18) {
    param_2 = '\x01';
  }
  DAT_ram_010002f8 = iStack_18;
  sStack_1a = sStack_1a +
              ((short)*(char *)(param_1 + 0x71) + sVar2 * (ushort)*(byte *)(param_1 + 0x72)) * 10 +
              *(char *)(param_1 + 0x70) * 10;
  if ((*(short *)(param_1 + 0x78) != sStack_1a) || (param_2 != '\0')) {
    *(short *)(param_1 + 0x78) = sStack_1a;
    if (param_2 != '\0') {
      uVar3 = FUN_ram_00047ca8(param_1,*(undefined2 *)(param_1 + 0x78));
      *(undefined2 *)(param_1 + 0x7c) = uVar3;
      FUN_ram_00047c5a(param_1,param_1 + 0x7c);
      FUN_ram_00023570(6,8);
    }
    FUN_ram_0003aa74(0xb1,100,0xc);
    iVar5 = FUN_ram_000469de();
    FUN_ram_0002ed06(*(undefined4 *)(iVar5 + 4),8);
    log_printf("V=>PWM, V: %i, PWM: %i, TLCDCorr: %i",(int)*(short *)(param_1 + 0x78),
               (int)*(short *)(param_1 + 0x7c),(int)sVar1);
  }
  FUN_ram_000a4fac();
  return;
}


/* ---- disassembly ----
ram:00047974  addi -0x20,sp,sp
ram:00047978  st.w lp,0x1c[sp]
ram:0004797c  st.w r26,0x18[sp]
ram:00047980  st.w r27,0x14[sp]
ram:00047984  st.w r28,0x10[sp]
ram:00047988  st.w r29,0xc[sp]
ram:0004798c  mov r6,r29
ram:0004798e  mov r7,r28
ram:00047990  zxb r28
ram:00047992  jarl 0x0009e864,lp
ram:00047996  mov r10,r6
ram:00047998  jarl 0x0009e924,lp
ram:0004799c  mov r10,r26
ram:0004799e  jarl 0x000469de,lp
ram:000479a2  movea 0x128,r10,r16
ram:000479a6  addi 0x6,r16,r17
ram:000479aa  ld.h 0x0[r17],r15
ram:000479ae  mov r15,r14
ram:000479b0  sxh r14
ram:000479b2  mov r14,r10
ram:000479b4  mov r10,r27
ram:000479b6  mov r27,r13
ram:000479b8  movhi 0x100,r0,r12
ram:000479bc  ld.h 0x2fc[r12],r12
ram:000479c0  mov r13,r11
ram:000479c2  sub r12,r11
ram:000479c4  mov r11,r10
ram:000479c6  sar 0x1f,r10
ram:000479c8  xor r10,r11
ram:000479ca  sub r10,r11
ram:000479cc  addi -0x14,r11,r0
ram:000479d0  blt 0x000479da
ram:000479d2  movhi 0x100,r0,r1
ram:000479d6  st.h r27,0x2fc[r1]
ram:000479da  LAB_ram_000479da: jarl 0x000469de,lp
ram:000479de  mov r10,r6
ram:000479e0  movea 0x8,sp,r7
ram:000479e4  jarl 0x00043dfe,lp
ram:000479e8  ld.w 0x8[sp],r17
ram:000479ec  cmp 0x1,r17
ram:000479ee  bne 0x00047a14
ram:000479f0  jarl 0x000469de,lp
ram:000479f4  mov r10,r6
ram:000479f6  movea 0x3c,r29,r7
ram:000479fa  movhi 0x100,r0,r16
ram:000479fe  ld.h 0x2fc[r16],r16
ram:00047a02  mov r16,r9
ram:00047a04  movea 0x6,sp,r15
ram:00047a08  st.w r15,0x0[sp]
ram:00047a0c  mov 0xd,r8
ram:00047a0e  jarl 0x00043e1a,lp
ram:00047a12  br 0x00047a36
ram:00047a14  LAB_ram_00047a14: jarl 0x000469de,lp
ram:00047a18  mov r10,r6
ram:00047a1a  movea 0x8,r29,r7
ram:00047a1e  movhi 0x100,r0,r14
ram:00047a22  ld.h 0x2fc[r14],r14
ram:00047a26  mov r14,r9
ram:00047a28  movea 0x6,sp,r13
ram:00047a2c  st.w r13,0x0[sp]
ram:00047a30  mov 0xd,r8
ram:00047a32  jarl 0x00043e1a,lp
ram:00047a36  LAB_ram_00047a36: ld.w 0x8[sp],r12
ram:00047a3a  movhi 0x100,r0,r19
ram:00047a3e  ld.w 0x2f8[r19],r19
ram:00047a42  cmp r12,r19
ram:00047a44  be 0x00047a48
ram:00047a46  mov 0x1,r28
ram:00047a48  LAB_ram_00047a48: ld.w 0x8[sp],r19
ram:00047a4c  movhi 0x100,r0,r1
ram:00047a50  st.w r19,0x2f8[r1]
ram:00047a54  mov r26,r11
ram:00047a56  mov r11,r17
ram:00047a58  ld.bu 0x72[r29],r16
ram:00047a5c  mul r16,r17,r0
ram:00047a60  mov r17,r10
ram:00047a62  ld.b 0x71[r29],r15
ram:00047a66  mov r15,r14
ram:00047a68  add r10,r14
ram:00047a6a  mov r14,r12
ram:00047a6c  mul 0xa,r12,r0
ram:00047a70  mov r12,r13
ram:00047a72  ld.h 0x6[sp],r11
ram:00047a76  add r13,r11
ram:00047a78  st.h r11,0x6[sp]
ram:00047a7c  ld.b 0x70[r29],r10
ram:00047a80  mov r10,r16
ram:00047a82  mul 0xa,r16,r0
ram:00047a86  mov r16,r17
ram:00047a88  ld.h 0x6[sp],r15
ram:00047a8c  add r17,r15
ram:00047a8e  st.h r15,0x6[sp]
ram:00047a92  ld.h 0x78[r29],r14
ram:00047a96  ld.h 0x6[sp],r13
ram:00047a9a  cmp r13,r14
ram:00047a9c  bne 0x00047aa4
ram:00047a9e  mov r28,r12
ram:00047aa0  cmp r0,r12
ram:00047aa2  be 0x00047b0e
ram:00047aa4  LAB_ram_00047aa4: ld.h 0x6[sp],r11
ram:00047aa8  st.h r11,0x78[r29]
ram:00047aac  mov r28,r10
ram:00047aae  cmp r0,r10
ram:00047ab0  be 0x00047ad8
ram:00047ab2  mov r29,r6
ram:00047ab4  ld.hu 0x78[r29],r17
ram:00047ab8  mov r17,r16
ram:00047aba  mov r16,r7
ram:00047abc  jarl 0x00047ca8,lp
ram:00047ac0  sxh r10
ram:00047ac2  st.h r10,0x7c[r29]
ram:00047ac6  mov r29,r6
ram:00047ac8  movea 0x7c,r29,r7
ram:00047acc  jarl 0x00047c5a,lp
ram:00047ad0  mov 0x6,r6
ram:00047ad2  mov 0x8,r7
ram:00047ad4  jarl 0x00023570,lp
ram:00047ad8  LAB_ram_00047ad8: movea 0xb1,r0,r6
ram:00047adc  movea 0x64,r0,r7
ram:00047ae0  mov 0xc,r8
ram:00047ae2  jarl 0x0003aa74,lp
ram:00047ae6  jarl 0x000469de,lp
ram:00047aea  ld.w 0x4[r10],r6
ram:00047aee  mov 0x8,r7
ram:00047af0  jarl 0x0002ed06,lp
ram:00047af4  ld.h 0x78[r29],r15
ram:00047af8  mov r15,r7
ram:00047afa  ld.h 0x7c[r29],r14
ram:00047afe  mov r14,r8
ram:00047b00  mov r27,r13
ram:00047b02  mov r13,r9
ram:00047b04  mov 0xcc760,r6
ram:00047b0a  jarl 0x0002ed62,lp
ram:00047b0e  LAB_ram_00047b0e: jarl 0x000a4fac,lp
ram:00047b12  ld.w 0x1c[sp],lp
ram:00047b16  ld.w 0xc[sp],r29
ram:00047b1a  ld.w 0x10[sp],r28
ram:00047b1e  ld.w 0x14[sp],r27
ram:00047b22  ld.w 0x18[sp],r26
ram:00047b26  addi 0x20,sp,sp
ram:00047b2a  jmp [lp]
*/
