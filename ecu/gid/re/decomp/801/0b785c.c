// FUN_ram_000b785c @ ram:000b785c  (534 bytes)

void FUN_ram_000b785c(int param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  uint uVar13;
  short sVar14;
  uint uVar15;
  uint uVar16;
  
  sVar12 = (short)param_3;
  uVar5 = (int)sVar12 * (int)sVar12 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
  sVar14 = (short)param_4;
  sVar1 = (short)uVar5;
  uVar16 = (int)sVar1 * (int)sVar14 + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000
           + (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
  uVar5 = param_3;
  for (uVar13 = 0; (int)uVar13 <= (int)param_4; uVar13 = uVar13 + 1) {
    if (uVar13 == param_4) {
      uVar15 = 0;
    }
    else {
      uVar7 = (int)sVar12 * (int)sVar12 +
              (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
              (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
      sVar1 = (short)uVar13;
      uVar3 = (int)sVar1 * (int)sVar1 +
              (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000 +
              (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
      sVar9 = (short)uVar7;
      sVar1 = (short)uVar3;
      uVar15 = uVar5;
      while( true ) {
        uVar8 = (int)sVar14 * (int)sVar14 +
                (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000 +
                (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000;
        sVar2 = (short)uVar15;
        uVar4 = (int)sVar2 * (int)sVar2 +
                (int)(short)((uVar15 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000 +
                (int)(short)((uVar15 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000;
        sVar6 = (short)uVar8;
        sVar2 = (short)uVar4;
        if (((int)uVar15 < 1) ||
           ((int)sVar6 * (int)sVar2 + (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000 +
            (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
            (int)sVar9 * (int)sVar1 + (int)(short)((uVar7 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000 +
            (int)(short)((uVar3 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000 <=
            (int)((uVar16 >> 1) +
                 (int)(short)uVar16 * (int)sVar14 +
                 (int)(short)((uVar16 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000 +
                 (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)(short)uVar16 * 0x10000))) break;
        uVar15 = uVar15 - 1;
      }
    }
    if (uVar13 != 0) {
      iVar11 = param_2 - uVar13;
      FUN_ram_000b6476(param_1 - uVar5,iVar11 + 1,param_1 - uVar15,iVar11);
      iVar10 = param_2 + uVar13;
      FUN_ram_000b6476(param_1 - uVar5,iVar10 + -1,param_1 - uVar15,iVar10);
      FUN_ram_000b6476(uVar5 + param_1,iVar11 + 1,uVar15 + param_1,iVar11);
      FUN_ram_000b6476(uVar5 + param_1,iVar10 + -1,uVar15 + param_1,iVar10);
    }
    uVar5 = uVar15;
  }
  return;
}


/* ---- disassembly ----
ram:000b785c  addi -0x3c,sp,sp
ram:000b7860  st.w lp,0x38[sp]
ram:000b7864  st.w r20,0x34[sp]
ram:000b7868  st.w r22,0x2c[sp]
ram:000b786c  st.w r23,0x28[sp]
ram:000b7870  st.w r24,0x24[sp]
ram:000b7874  st.w r26,0x1c[sp]
ram:000b7878  st.w r28,0x14[sp]
ram:000b787c  st.w r29,0x10[sp]
ram:000b7880  st.w r21,0x30[sp]
ram:000b7884  mov r6,r21
ram:000b7886  st.w r25,0x20[sp]
ram:000b788a  mov r8,r25
ram:000b788c  mov r25,r11
ram:000b788e  mov r25,r10
ram:000b7890  shr 0xf,r10
ram:000b7892  add 0x1,r10
ram:000b7894  shr 0x1,r10
ram:000b7896  mulh r25,r10
ram:000b7898  mulh r25,r11
ram:000b789a  st.w r27,0x18[sp]
ram:000b789e  shl 0x10,r10
ram:000b78a0  add r10,r11
ram:000b78a2  mov r25,r10
ram:000b78a4  shr 0xf,r10
ram:000b78a6  add 0x1,r10
ram:000b78a8  shr 0x1,r10
ram:000b78aa  mulh r25,r10
ram:000b78ac  mov r9,r27
ram:000b78ae  shl 0x10,r10
ram:000b78b0  add r10,r11
ram:000b78b2  mov r11,r10
ram:000b78b4  shr 0xf,r10
ram:000b78b6  add 0x1,r10
ram:000b78b8  shr 0x1,r10
ram:000b78ba  mulh r27,r10
ram:000b78bc  mov r11,r29
ram:000b78be  mulh r27,r29
ram:000b78c0  shl 0x10,r10
ram:000b78c2  add r10,r29
ram:000b78c4  mov r27,r10
ram:000b78c6  shr 0xf,r10
ram:000b78c8  add 0x1,r10
ram:000b78ca  shr 0x1,r10
ram:000b78cc  mulh r11,r10
ram:000b78ce  shl 0x10,r10
ram:000b78d0  add r10,r29
ram:000b78d2  mov r29,r10
ram:000b78d4  shr 0xf,r10
ram:000b78d6  add 0x1,r10
ram:000b78d8  shr 0x1,r10
ram:000b78da  mulh r27,r10
ram:000b78dc  mov r29,r11
ram:000b78de  mulh r27,r11
ram:000b78e0  shl 0x10,r10
ram:000b78e2  st.w r7,0xc[sp]
ram:000b78e6  add r10,r11
ram:000b78e8  mov r27,r10
ram:000b78ea  shr 0xf,r10
ram:000b78ec  add 0x1,r10
ram:000b78ee  shr 0x1,r10
ram:000b78f0  mulh r29,r10
ram:000b78f2  shr 0x1,r29
ram:000b78f4  mov r25,r28
ram:000b78f6  shl 0x10,r10
ram:000b78f8  add r10,r11
ram:000b78fa  add r11,r29
ram:000b78fc  mov 0x0,r26
ram:000b78fe  jr 0x000b7a36
ram:000b7902  LAB_ram_000b7902: cmp r27,r26
ram:000b7904  bne 0x000b790a
ram:000b7906  mov 0x0,r28
ram:000b7908  br 0x000b79d4
ram:000b790a  LAB_ram_000b790a: mov r25,r10
ram:000b790c  shr 0xf,r10
ram:000b790e  add 0x1,r10
ram:000b7910  shr 0x1,r10
ram:000b7912  mulh r25,r10
ram:000b7914  mov r25,r12
ram:000b7916  mulh r25,r12
ram:000b7918  shl 0x10,r10
ram:000b791a  mov r26,r11
ram:000b791c  add r10,r12
ram:000b791e  mov r25,r10
ram:000b7920  shr 0xf,r10
ram:000b7922  add 0x1,r10
ram:000b7924  shr 0x1,r10
ram:000b7926  mulh r25,r10
ram:000b7928  shr 0xf,r11
ram:000b792a  add 0x1,r11
ram:000b792c  shl 0x10,r10
ram:000b792e  add r10,r12
ram:000b7930  shr 0x1,r11
ram:000b7932  mulh r26,r11
ram:000b7934  mov r26,r10
ram:000b7936  mulh r26,r10
ram:000b7938  shl 0x10,r11
ram:000b793a  add r11,r10
ram:000b793c  mov r26,r11
ram:000b793e  shr 0xf,r11
ram:000b7940  add 0x1,r11
ram:000b7942  shr 0x1,r11
ram:000b7944  mulh r26,r11
ram:000b7946  mov r12,r14
ram:000b7948  shl 0x10,r11
ram:000b794a  add r11,r10
ram:000b794c  mulh r10,r14
ram:000b794e  mov r12,r11
ram:000b7950  shr 0xf,r11
ram:000b7952  add 0x1,r11
ram:000b7954  shr 0x1,r11
ram:000b7956  mulh r10,r11
ram:000b7958  shr 0xf,r10
ram:000b795a  add 0x1,r10
ram:000b795c  shr 0x1,r10
ram:000b795e  mulh r12,r10
ram:000b7960  shl 0x10,r11
ram:000b7962  add r11,r14
ram:000b7964  shl 0x10,r10
ram:000b7966  add r10,r14
ram:000b7968  br 0x000b796c
ram:000b796a  LAB_ram_000b796a: add -0x1,r28
ram:000b796c  LAB_ram_000b796c: mov r27,r10
ram:000b796e  shr 0xf,r10
ram:000b7970  add 0x1,r10
ram:000b7972  shr 0x1,r10
ram:000b7974  mulh r27,r10
ram:000b7976  mov r27,r13
ram:000b7978  mulh r27,r13
ram:000b797a  shl 0x10,r10
ram:000b797c  mov r28,r11
ram:000b797e  add r10,r13
ram:000b7980  mov r27,r10
ram:000b7982  shr 0xf,r10
ram:000b7984  add 0x1,r10
ram:000b7986  shr 0x1,r10
ram:000b7988  mulh r27,r10
ram:000b798a  shr 0xf,r11
ram:000b798c  add 0x1,r11
ram:000b798e  shl 0x10,r10
ram:000b7990  add r10,r13
ram:000b7992  shr 0x1,r11
ram:000b7994  mulh r28,r11
ram:000b7996  mov r28,r10
ram:000b7998  mulh r28,r10
ram:000b799a  shl 0x10,r11
ram:000b799c  add r11,r10
ram:000b799e  mov r28,r11
ram:000b79a0  shr 0xf,r11
ram:000b79a2  add 0x1,r11
ram:000b79a4  shr 0x1,r11
ram:000b79a6  mulh r28,r11
ram:000b79a8  mov r13,r12
ram:000b79aa  shl 0x10,r11
ram:000b79ac  add r11,r10
ram:000b79ae  mulh r10,r12
ram:000b79b0  mov r13,r11
ram:000b79b2  shr 0xf,r11
ram:000b79b4  add 0x1,r11
ram:000b79b6  shr 0x1,r11
ram:000b79b8  mulh r10,r11
ram:000b79ba  shr 0xf,r10
ram:000b79bc  add 0x1,r10
ram:000b79be  shr 0x1,r10
ram:000b79c0  mulh r13,r10
ram:000b79c2  shl 0x10,r11
ram:000b79c4  add r11,r12
ram:000b79c6  shl 0x10,r10
ram:000b79c8  add r10,r12
ram:000b79ca  add r14,r12
ram:000b79cc  cmp r0,r28
ram:000b79ce  ble 0x000b79d4
ram:000b79d0  cmp r29,r12
ram:000b79d2  bgt 0x000b796a
ram:000b79d4  LAB_ram_000b79d4: cmp r0,r26
ram:000b79d6  be 0x000b7a34
ram:000b79d8  ld.w 0xc[sp],r24
ram:000b79dc  mov r21,r8
ram:000b79de  sub r28,r8
ram:000b79e0  st.w r8,0x0[sp]
ram:000b79e4  mov r24,r23
ram:000b79e6  sub r26,r24
ram:000b79e8  addi 0x1,r24,r7
ram:000b79ec  st.w r7,0x4[sp]
ram:000b79f0  mov r21,r20
ram:000b79f2  sub r22,r20
ram:000b79f4  mov r20,r6
ram:000b79f6  mov r24,r9
ram:000b79f8  jarl 0x000b6476,lp
ram:000b79fc  add r26,r23
ram:000b79fe  addi -0x1,r23,r7
ram:000b7a02  ld.w 0x0[sp],r8
ram:000b7a06  st.w r7,0x8[sp]
ram:000b7a0a  mov r20,r6
ram:000b7a0c  mov r23,r9
ram:000b7a0e  jarl 0x000b6476,lp
ram:000b7a12  add r21,r22
ram:000b7a14  mov r22,r6
ram:000b7a16  ld.w 0x4[sp],r7
ram:000b7a1a  mov r28,r8
ram:000b7a1c  add r21,r8
ram:000b7a1e  mov r24,r9
ram:000b7a20  jarl 0x000b6476,lp
ram:000b7a24  mov r22,r6
ram:000b7a26  ld.w 0x8[sp],r7
ram:000b7a2a  mov r28,r8
ram:000b7a2c  add r21,r8
ram:000b7a2e  mov r23,r9
ram:000b7a30  jarl 0x000b6476,lp
ram:000b7a34  LAB_ram_000b7a34: add 0x1,r26
ram:000b7a36  LAB_ram_000b7a36: mov r28,r22
ram:000b7a38  cmp r27,r26
ram:000b7a3a  bgt 0x000b7a40
ram:000b7a3c  jr 0x000b7902
ram:000b7a40  LAB_ram_000b7a40: ld.w 0x34[sp],r20
ram:000b7a44  ld.w 0x30[sp],r21
ram:000b7a48  ld.w 0x2c[sp],r22
ram:000b7a4c  ld.w 0x28[sp],r23
ram:000b7a50  ld.w 0x24[sp],r24
ram:000b7a54  ld.w 0x20[sp],r25
ram:000b7a58  ld.w 0x1c[sp],r26
ram:000b7a5c  ld.w 0x18[sp],r27
ram:000b7a60  ld.w 0x14[sp],r28
ram:000b7a64  ld.w 0x10[sp],r29
ram:000b7a68  ld.w 0x38[sp],lp
ram:000b7a6c  addi 0x3c,sp,sp
ram:000b7a70  jmp [lp]
*/
