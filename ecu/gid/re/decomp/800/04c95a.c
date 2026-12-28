// FUN_ram_0004c95a @ ram:0004c95a  (408 bytes)

void FUN_ram_0004c95a(int param_1)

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
ram:0004c95a  addi -0xd8,sp,sp
ram:0004c95e  st.w lp,0xd4[sp]
ram:0004c962  st.w r28,0xd0[sp]
ram:0004c966  st.w r29,0xcc[sp]
ram:0004c96a  movhi 0x100,r0,r17
ram:0004c96e  ld.bu 0x47c[r17],r17
ram:0004c972  mov r6,r29
ram:0004c974  cmp r0,r17
ram:0004c976  bne 0x0004c97c
ram:0004c978  jr 0x0004cae0
ram:0004c97c  LAB_ram_0004c97c: ld.bu 0xc[r29],r16
ram:0004c980  cmp r0,r16
ram:0004c982  bne 0x0004c988
ram:0004c984  jr 0x0004cae0
ram:0004c988  LAB_ram_0004c988: mov 0x1,r15
ram:0004c98a  movhi 0x100,r0,r1
ram:0004c98e  st.b r15,0x47e[r1]
ram:0004c992  ld.hu 0x14[r29],r14
ram:0004c996  cmp r0,r14
ram:0004c998  bne 0x0004c99e
ram:0004c99a  jr 0x0004cae0
ram:0004c99e  LAB_ram_0004c99e: ld.hu 0x16[r29],r13
ram:0004c9a2  cmp r0,r13
ram:0004c9a4  bne 0x0004c9aa
ram:0004c9a6  jr 0x0004cae0
ram:0004c9aa  LAB_ram_0004c9aa: movea 0x6c,sp,r6
ram:0004c9ae  jarl 0x000b6502,lp
ram:0004c9b2  ld.h 0x10[r29],r12
ram:0004c9b6  ld.hu 0x14[r29],r11
ram:0004c9ba  ld.h 0x12[r29],r16
ram:0004c9be  ld.hu 0x16[r29],r15
ram:0004c9c2  st.h r12,0x64[sp]
ram:0004c9c6  add r12,r11
ram:0004c9c8  st.h r16,0x66[sp]
ram:0004c9cc  addi -0x1,r11,r17
ram:0004c9d0  st.h r17,0x68[sp]
ram:0004c9d4  add r16,r15
ram:0004c9d6  addi -0x1,r15,r13
ram:0004c9da  st.h r13,0x6a[sp]
ram:0004c9de  mov r29,r6
ram:0004c9e0  movea 0x64,sp,r7
ram:0004c9e4  jarl 0x00068318,lp
ram:0004c9e8  ld.w 0x2c[r29],r12
ram:0004c9ec  ld.h 0x60[r12],r11
ram:0004c9f0  ld.w 0x64[r12],r10
ram:0004c9f4  mov 0x4ca00,lp
ram:0004c9fa  mov r11,r6
ram:0004c9fc  add r29,r6
ram:0004c9fe  jmp [r10]
ram:0004ca00  movea 0xc4,sp,r6
ram:0004ca04  jarl 0x00039014,lp
ram:0004ca08  movhi 0x100,r0,r10
ram:0004ca0c  ld.w 0x494[r10],r7
ram:0004ca10  ld.w 0xc8[sp],r17
ram:0004ca14  movea 0x494,r10,r10
ram:0004ca18  ld.w 0x4[r10],r8
ram:0004ca1c  ld.w 0xc4[sp],r9
ram:0004ca20  movea 0x4,sp,r6
ram:0004ca24  st.w r17,0x0[sp]
ram:0004ca28  jarl 0x0003908e,lp
ram:0004ca2c  ld.w 0x4[sp],r16
ram:0004ca30  cmp 0x5,r16
ram:0004ca32  bc 0x0004ca50
ram:0004ca34  jarl 0x00008a18,lp
ram:0004ca38  ld.w 0xc4[sp],r13
ram:0004ca3c  movhi 0x100,r0,r14
ram:0004ca40  st.w r13,0x494[r14]
ram:0004ca44  ld.w 0xc8[sp],r12
ram:0004ca48  movea 0x494,r14,r14
ram:0004ca4c  st.w r12,0x4[r14]
ram:0004ca50  LAB_ram_0004ca50: movhi 0x100,r0,r11
ram:0004ca54  ld.bu 0x47d[r11],r11
ram:0004ca58  cmp r0,r11
ram:0004ca5a  bne 0x0004cad8
ram:0004ca5c  movea 0xc,sp,r6
ram:0004ca60  jarl 0x000b6502,lp
ram:0004ca64  ld.h 0x10[sp],r10
ram:0004ca68  ld.h 0x12[sp],r17
ram:0004ca6c  ld.h 0x14[sp],r16
ram:0004ca70  ld.h 0x16[sp],r15
ram:0004ca74  st.h r10,0x70[sp]
ram:0004ca78  st.h r17,0x72[sp]
ram:0004ca7c  st.h r16,0x74[sp]
ram:0004ca80  st.h r15,0x76[sp]
ram:0004ca84  movea 0x6c,sp,r6
ram:0004ca88  jarl 0x000b64e2,lp
ram:0004ca8c  mov 0x0,r28
ram:0004ca8e  br 0x0004cad0
ram:0004ca90  LAB_ram_0004ca90: mov r28,r10
ram:0004ca92  shl 0x2,r10
ram:0004ca94  mov r10,r13
ram:0004ca96  add r29,r13
ram:0004ca98  ld.w 0x30[r13],r11
ram:0004ca9c  movea 0x30,r29,r12
ram:0004caa0  mov r12,r17
ram:0004caa2  add r17,r10
ram:0004caa4  ld.w 0x2c[r11],r11
ram:0004caa8  ld.w 0x0[r10],r6
ram:0004caac  ld.h 0xa0[r11],r15
ram:0004cab0  ld.w 0xa4[r11],r13
ram:0004cab4  mov 0x4cac0,lp
ram:0004caba  mov r15,r14
ram:0004cabc  add r14,r6
ram:0004cabe  jmp [r13]
ram:0004cac0  movhi 0x100,r0,r12
ram:0004cac4  ld.bu 0x47d[r12],r12
ram:0004cac8  cmp r0,r12
ram:0004caca  bne 0x0004cad8
ram:0004cacc  add 0x1,r28
ram:0004cace  zxh r28
ram:0004cad0  LAB_ram_0004cad0: ld.hu 0x64[r29],r10
ram:0004cad4  cmp r10,r28
ram:0004cad6  bc 0x0004ca90
ram:0004cad8  LAB_ram_0004cad8: movea 0x6c,sp,r6
ram:0004cadc  jarl 0x000b64e2,lp
ram:0004cae0  LAB_ram_0004cae0: ld.w 0xd0[sp],r28
ram:0004cae4  ld.w 0xcc[sp],r29
ram:0004cae8  ld.w 0xd4[sp],lp
ram:0004caec  addi 0xd8,sp,sp
ram:0004caf0  jmp [lp]
*/
