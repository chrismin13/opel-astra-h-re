// FUN_ram_000678f6 @ ram:000678f6  (408 bytes)

void FUN_ram_000678f6(int param_1)

{
  int iVar1;
  uint uVar2;
  uint auStack_d4 [2];
  undefined1 auStack_cc [4];
  undefined2 uStack_c8;
  undefined2 uStack_c6;
  undefined2 uStack_c4;
  undefined2 uStack_c2;
  short sStack_74;
  short sStack_72;
  short sStack_70;
  short sStack_6e;
  undefined1 auStack_6c [4];
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if ((((DAT_ram_0100047c != '\0') && (*(char *)(param_1 + 0xc) != '\0')) &&
      (DAT_ram_0100047e = 1, *(short *)(param_1 + 0x14) != 0)) && (*(short *)(param_1 + 0x16) != 0))
  {
    FUN_ram_000b6502(auStack_6c);
    sStack_74 = *(short *)(param_1 + 0x10);
    sStack_72 = *(short *)(param_1 + 0x12);
    sStack_70 = *(short *)(param_1 + 0x14) + sStack_74 + -1;
    sStack_6e = *(short *)(param_1 + 0x16) + sStack_72 + -1;
    FUN_ram_00068318(param_1,&sStack_74);
    (**(code **)(*(int *)(param_1 + 0x2c) + 100))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x60) + param_1);
    FUN_ram_00039014(&uStack_14);
    FUN_ram_0003908e(auStack_d4,DAT_ram_01000494,DAT_ram_01000498,uStack_14,uStack_10);
    if (4 < auStack_d4[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000494 = uStack_14;
      DAT_ram_01000498 = uStack_10;
    }
    if (DAT_ram_0100047d == '\0') {
      FUN_ram_000b6502(auStack_cc);
      uStack_68 = uStack_c8;
      uStack_66 = uStack_c6;
      uStack_64 = uStack_c4;
      uStack_62 = uStack_c2;
      FUN_ram_000b64e2(auStack_6c);
      uVar2 = 0;
      while ((uVar2 < *(ushort *)(param_1 + 100) &&
             (iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1 + 0x30) + 0x2c),
             (**(code **)(iVar1 + 0xa4))
                       (*(int *)(uVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0xa0)),
             DAT_ram_0100047d == '\0'))) {
        uVar2 = uVar2 + 1 & 0xffff;
      }
    }
    FUN_ram_000b64e2(auStack_6c);
  }
  return;
}


/* ---- disassembly ----
ram:000678f6  addi -0xd8,sp,sp
ram:000678fa  st.w lp,0xd4[sp]
ram:000678fe  st.w r28,0xd0[sp]
ram:00067902  st.w r29,0xcc[sp]
ram:00067906  movhi 0x100,r0,r17
ram:0006790a  ld.bu 0x47c[r17],r17
ram:0006790e  mov r6,r29
ram:00067910  cmp r0,r17
ram:00067912  bne 0x00067918
ram:00067914  jr 0x00067a7c
ram:00067918  LAB_ram_00067918: ld.bu 0xc[r29],r16
ram:0006791c  cmp r0,r16
ram:0006791e  bne 0x00067924
ram:00067920  jr 0x00067a7c
ram:00067924  LAB_ram_00067924: mov 0x1,r15
ram:00067926  movhi 0x100,r0,r1
ram:0006792a  st.b r15,0x47e[r1]
ram:0006792e  ld.hu 0x14[r29],r14
ram:00067932  cmp r0,r14
ram:00067934  bne 0x0006793a
ram:00067936  jr 0x00067a7c
ram:0006793a  LAB_ram_0006793a: ld.hu 0x16[r29],r13
ram:0006793e  cmp r0,r13
ram:00067940  bne 0x00067946
ram:00067942  jr 0x00067a7c
ram:00067946  LAB_ram_00067946: movea 0x6c,sp,r6
ram:0006794a  jarl 0x000b6502,lp
ram:0006794e  ld.h 0x10[r29],r12
ram:00067952  ld.hu 0x14[r29],r11
ram:00067956  ld.h 0x12[r29],r16
ram:0006795a  ld.hu 0x16[r29],r15
ram:0006795e  st.h r12,0x64[sp]
ram:00067962  add r12,r11
ram:00067964  st.h r16,0x66[sp]
ram:00067968  addi -0x1,r11,r17
ram:0006796c  st.h r17,0x68[sp]
ram:00067970  add r16,r15
ram:00067972  addi -0x1,r15,r13
ram:00067976  st.h r13,0x6a[sp]
ram:0006797a  mov r29,r6
ram:0006797c  movea 0x64,sp,r7
ram:00067980  jarl 0x00068318,lp
ram:00067984  ld.w 0x2c[r29],r12
ram:00067988  ld.h 0x60[r12],r11
ram:0006798c  ld.w 0x64[r12],r10
ram:00067990  mov 0x6799c,lp
ram:00067996  mov r11,r6
ram:00067998  add r29,r6
ram:0006799a  jmp [r10]
ram:0006799c  movea 0xc4,sp,r6
ram:000679a0  jarl 0x00039014,lp
ram:000679a4  movhi 0x100,r0,r10
ram:000679a8  ld.w 0x494[r10],r7
ram:000679ac  ld.w 0xc8[sp],r17
ram:000679b0  movea 0x494,r10,r10
ram:000679b4  ld.w 0x4[r10],r8
ram:000679b8  ld.w 0xc4[sp],r9
ram:000679bc  movea 0x4,sp,r6
ram:000679c0  st.w r17,0x0[sp]
ram:000679c4  jarl 0x0003908e,lp
ram:000679c8  ld.w 0x4[sp],r16
ram:000679cc  cmp 0x5,r16
ram:000679ce  bc 0x000679ec
ram:000679d0  jarl 0x00008a18,lp
ram:000679d4  ld.w 0xc4[sp],r13
ram:000679d8  movhi 0x100,r0,r14
ram:000679dc  st.w r13,0x494[r14]
ram:000679e0  ld.w 0xc8[sp],r12
ram:000679e4  movea 0x494,r14,r14
ram:000679e8  st.w r12,0x4[r14]
ram:000679ec  LAB_ram_000679ec: movhi 0x100,r0,r11
ram:000679f0  ld.bu 0x47d[r11],r11
ram:000679f4  cmp r0,r11
ram:000679f6  bne 0x00067a74
ram:000679f8  movea 0xc,sp,r6
ram:000679fc  jarl 0x000b6502,lp
ram:00067a00  ld.h 0x10[sp],r10
ram:00067a04  ld.h 0x12[sp],r17
ram:00067a08  ld.h 0x14[sp],r16
ram:00067a0c  ld.h 0x16[sp],r15
ram:00067a10  st.h r10,0x70[sp]
ram:00067a14  st.h r17,0x72[sp]
ram:00067a18  st.h r16,0x74[sp]
ram:00067a1c  st.h r15,0x76[sp]
ram:00067a20  movea 0x6c,sp,r6
ram:00067a24  jarl 0x000b64e2,lp
ram:00067a28  mov 0x0,r28
ram:00067a2a  br 0x00067a6c
ram:00067a2c  LAB_ram_00067a2c: mov r28,r10
ram:00067a2e  shl 0x2,r10
ram:00067a30  mov r10,r13
ram:00067a32  add r29,r13
ram:00067a34  ld.w 0x30[r13],r11
ram:00067a38  movea 0x30,r29,r12
ram:00067a3c  mov r12,r17
ram:00067a3e  add r17,r10
ram:00067a40  ld.w 0x2c[r11],r11
ram:00067a44  ld.w 0x0[r10],r6
ram:00067a48  ld.h 0xa0[r11],r15
ram:00067a4c  ld.w 0xa4[r11],r13
ram:00067a50  mov 0x67a5c,lp
ram:00067a56  mov r15,r14
ram:00067a58  add r14,r6
ram:00067a5a  jmp [r13]
ram:00067a5c  movhi 0x100,r0,r12
ram:00067a60  ld.bu 0x47d[r12],r12
ram:00067a64  cmp r0,r12
ram:00067a66  bne 0x00067a74
ram:00067a68  add 0x1,r28
ram:00067a6a  zxh r28
ram:00067a6c  LAB_ram_00067a6c: ld.hu 0x64[r29],r10
ram:00067a70  cmp r10,r28
ram:00067a72  bc 0x00067a2c
ram:00067a74  LAB_ram_00067a74: movea 0x6c,sp,r6
ram:00067a78  jarl 0x000b64e2,lp
ram:00067a7c  LAB_ram_00067a7c: ld.w 0xd0[sp],r28
ram:00067a80  ld.w 0xcc[sp],r29
ram:00067a84  ld.w 0xd4[sp],lp
ram:00067a88  addi 0xd8,sp,sp
ram:00067a8c  jmp [lp]
*/
