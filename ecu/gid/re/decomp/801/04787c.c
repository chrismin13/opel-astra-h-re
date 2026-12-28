// FUN_ram_0004787c @ ram:0004787c  (440 bytes)

void FUN_ram_0004787c(int param_1,char param_2)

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
  
  uVar4 = FUN_ram_0009f62e();
  sVar2 = FUN_ram_0009f6ee(uVar4);
  iVar5 = FUN_ram_000468e6();
  sVar1 = *(short *)(iVar5 + 0x132);
  uVar7 = (int)sVar1 - (int)DAT_ram_01000300;
  uVar6 = (int)uVar7 >> 0x1f;
  if (0x13 < (int)((uVar7 ^ uVar6) - uVar6)) {
    DAT_ram_01000300 = sVar1;
  }
  uVar4 = FUN_ram_000468e6();
  FUN_ram_00043cae(uVar4,&iStack_18);
  if (iStack_18 == 1) {
    uVar4 = FUN_ram_000468e6();
    FUN_ram_00043cca(uVar4,param_1 + 0x3c,0xd,(int)DAT_ram_01000300,&sStack_1a);
  }
  else {
    uVar4 = FUN_ram_000468e6();
    FUN_ram_00043cca(uVar4,param_1 + 8,0xd,(int)DAT_ram_01000300,&sStack_1a);
  }
  if (DAT_ram_010002fc != iStack_18) {
    param_2 = '\x01';
  }
  DAT_ram_010002fc = iStack_18;
  sStack_1a = sStack_1a +
              ((short)*(char *)(param_1 + 0x71) + sVar2 * (ushort)*(byte *)(param_1 + 0x72)) * 10 +
              *(char *)(param_1 + 0x70) * 10;
  if ((*(short *)(param_1 + 0x78) != sStack_1a) || (param_2 != '\0')) {
    *(short *)(param_1 + 0x78) = sStack_1a;
    if (param_2 != '\0') {
      uVar3 = FUN_ram_00047bb0(param_1,*(undefined2 *)(param_1 + 0x78));
      *(undefined2 *)(param_1 + 0x7c) = uVar3;
      FUN_ram_00047b62(param_1,param_1 + 0x7c);
      FUN_ram_00023582(6,8);
    }
    FUN_ram_0003a7de(0xb1,100,0xc);
    iVar5 = FUN_ram_000468e6();
    FUN_ram_0002ea64(*(undefined4 *)(iVar5 + 4),8);
    log_printf("V=>PWM, V: %i, PWM: %i, TLCDCorr: %i",(int)*(short *)(param_1 + 0x78),
               (int)*(short *)(param_1 + 0x7c),(int)sVar1);
  }
  FUN_ram_000a5d88();
  return;
}


/* ---- disassembly ----
ram:0004787c  addi -0x20,sp,sp
ram:00047880  st.w lp,0x1c[sp]
ram:00047884  st.w r26,0x18[sp]
ram:00047888  st.w r27,0x14[sp]
ram:0004788c  st.w r28,0x10[sp]
ram:00047890  st.w r29,0xc[sp]
ram:00047894  mov r6,r29
ram:00047896  mov r7,r28
ram:00047898  zxb r28
ram:0004789a  jarl 0x0009f62e,lp
ram:0004789e  mov r10,r6
ram:000478a0  jarl 0x0009f6ee,lp
ram:000478a4  mov r10,r26
ram:000478a6  jarl 0x000468e6,lp
ram:000478aa  movea 0x12c,r10,r16
ram:000478ae  addi 0x6,r16,r17
ram:000478b2  ld.h 0x0[r17],r15
ram:000478b6  mov r15,r14
ram:000478b8  sxh r14
ram:000478ba  mov r14,r10
ram:000478bc  mov r10,r27
ram:000478be  mov r27,r13
ram:000478c0  movhi 0x100,r0,r12
ram:000478c4  ld.h 0x300[r12],r12
ram:000478c8  mov r13,r11
ram:000478ca  sub r12,r11
ram:000478cc  mov r11,r10
ram:000478ce  sar 0x1f,r10
ram:000478d0  xor r10,r11
ram:000478d2  sub r10,r11
ram:000478d4  addi -0x14,r11,r0
ram:000478d8  blt 0x000478e2
ram:000478da  movhi 0x100,r0,r1
ram:000478de  st.h r27,0x300[r1]
ram:000478e2  LAB_ram_000478e2: jarl 0x000468e6,lp
ram:000478e6  mov r10,r6
ram:000478e8  movea 0x8,sp,r7
ram:000478ec  jarl 0x00043cae,lp
ram:000478f0  ld.w 0x8[sp],r17
ram:000478f4  cmp 0x1,r17
ram:000478f6  bne 0x0004791c
ram:000478f8  jarl 0x000468e6,lp
ram:000478fc  mov r10,r6
ram:000478fe  movea 0x3c,r29,r7
ram:00047902  movhi 0x100,r0,r16
ram:00047906  ld.h 0x300[r16],r16
ram:0004790a  mov r16,r9
ram:0004790c  movea 0x6,sp,r15
ram:00047910  st.w r15,0x0[sp]
ram:00047914  mov 0xd,r8
ram:00047916  jarl 0x00043cca,lp
ram:0004791a  br 0x0004793e
ram:0004791c  LAB_ram_0004791c: jarl 0x000468e6,lp
ram:00047920  mov r10,r6
ram:00047922  movea 0x8,r29,r7
ram:00047926  movhi 0x100,r0,r14
ram:0004792a  ld.h 0x300[r14],r14
ram:0004792e  mov r14,r9
ram:00047930  movea 0x6,sp,r13
ram:00047934  st.w r13,0x0[sp]
ram:00047938  mov 0xd,r8
ram:0004793a  jarl 0x00043cca,lp
ram:0004793e  LAB_ram_0004793e: ld.w 0x8[sp],r12
ram:00047942  movhi 0x100,r0,r19
ram:00047946  ld.w 0x2fc[r19],r19
ram:0004794a  cmp r12,r19
ram:0004794c  be 0x00047950
ram:0004794e  mov 0x1,r28
ram:00047950  LAB_ram_00047950: ld.w 0x8[sp],r19
ram:00047954  movhi 0x100,r0,r1
ram:00047958  st.w r19,0x2fc[r1]
ram:0004795c  mov r26,r11
ram:0004795e  mov r11,r17
ram:00047960  ld.bu 0x72[r29],r16
ram:00047964  mul r16,r17,r0
ram:00047968  mov r17,r10
ram:0004796a  ld.b 0x71[r29],r15
ram:0004796e  mov r15,r14
ram:00047970  add r10,r14
ram:00047972  mov r14,r12
ram:00047974  mul 0xa,r12,r0
ram:00047978  mov r12,r13
ram:0004797a  ld.h 0x6[sp],r11
ram:0004797e  add r13,r11
ram:00047980  st.h r11,0x6[sp]
ram:00047984  ld.b 0x70[r29],r10
ram:00047988  mov r10,r16
ram:0004798a  mul 0xa,r16,r0
ram:0004798e  mov r16,r17
ram:00047990  ld.h 0x6[sp],r15
ram:00047994  add r17,r15
ram:00047996  st.h r15,0x6[sp]
ram:0004799a  ld.h 0x78[r29],r14
ram:0004799e  ld.h 0x6[sp],r13
ram:000479a2  cmp r13,r14
ram:000479a4  bne 0x000479ac
ram:000479a6  mov r28,r12
ram:000479a8  cmp r0,r12
ram:000479aa  be 0x00047a16
ram:000479ac  LAB_ram_000479ac: ld.h 0x6[sp],r11
ram:000479b0  st.h r11,0x78[r29]
ram:000479b4  mov r28,r10
ram:000479b6  cmp r0,r10
ram:000479b8  be 0x000479e0
ram:000479ba  mov r29,r6
ram:000479bc  ld.hu 0x78[r29],r17
ram:000479c0  mov r17,r16
ram:000479c2  mov r16,r7
ram:000479c4  jarl 0x00047bb0,lp
ram:000479c8  sxh r10
ram:000479ca  st.h r10,0x7c[r29]
ram:000479ce  mov r29,r6
ram:000479d0  movea 0x7c,r29,r7
ram:000479d4  jarl 0x00047b62,lp
ram:000479d8  mov 0x6,r6
ram:000479da  mov 0x8,r7
ram:000479dc  jarl 0x00023582,lp
ram:000479e0  LAB_ram_000479e0: movea 0xb1,r0,r6
ram:000479e4  movea 0x64,r0,r7
ram:000479e8  mov 0xc,r8
ram:000479ea  jarl 0x0003a7de,lp
ram:000479ee  jarl 0x000468e6,lp
ram:000479f2  ld.w 0x4[r10],r6
ram:000479f6  mov 0x8,r7
ram:000479f8  jarl 0x0002ea64,lp
ram:000479fc  ld.h 0x78[r29],r15
ram:00047a00  mov r15,r7
ram:00047a02  ld.h 0x7c[r29],r14
ram:00047a06  mov r14,r8
ram:00047a08  mov r27,r13
ram:00047a0a  mov r13,r9
ram:00047a0c  mov 0xcd650,r6
ram:00047a12  jarl 0x0002eac0,lp
ram:00047a16  LAB_ram_00047a16: jarl 0x000a5d88,lp
ram:00047a1a  ld.w 0x1c[sp],lp
ram:00047a1e  ld.w 0xc[sp],r29
ram:00047a22  ld.w 0x10[sp],r28
ram:00047a26  ld.w 0x14[sp],r27
ram:00047a2a  ld.w 0x18[sp],r26
ram:00047a2e  addi 0x20,sp,sp
ram:00047a32  jmp [lp]
*/
