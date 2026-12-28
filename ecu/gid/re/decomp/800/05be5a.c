// FUN_ram_0005be5a @ ram:0005be5a  (408 bytes)

void FUN_ram_0005be5a(int param_1)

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
ram:0005be5a  addi -0xd8,sp,sp
ram:0005be5e  st.w lp,0xd4[sp]
ram:0005be62  st.w r28,0xd0[sp]
ram:0005be66  st.w r29,0xcc[sp]
ram:0005be6a  movhi 0x100,r0,r17
ram:0005be6e  ld.bu 0x47c[r17],r17
ram:0005be72  mov r6,r29
ram:0005be74  cmp r0,r17
ram:0005be76  bne 0x0005be7c
ram:0005be78  jr 0x0005bfe0
ram:0005be7c  LAB_ram_0005be7c: ld.bu 0xc[r29],r16
ram:0005be80  cmp r0,r16
ram:0005be82  bne 0x0005be88
ram:0005be84  jr 0x0005bfe0
ram:0005be88  LAB_ram_0005be88: mov 0x1,r15
ram:0005be8a  movhi 0x100,r0,r1
ram:0005be8e  st.b r15,0x47e[r1]
ram:0005be92  ld.hu 0x14[r29],r14
ram:0005be96  cmp r0,r14
ram:0005be98  bne 0x0005be9e
ram:0005be9a  jr 0x0005bfe0
ram:0005be9e  LAB_ram_0005be9e: ld.hu 0x16[r29],r13
ram:0005bea2  cmp r0,r13
ram:0005bea4  bne 0x0005beaa
ram:0005bea6  jr 0x0005bfe0
ram:0005beaa  LAB_ram_0005beaa: movea 0x6c,sp,r6
ram:0005beae  jarl 0x000b6502,lp
ram:0005beb2  ld.h 0x10[r29],r12
ram:0005beb6  ld.hu 0x14[r29],r11
ram:0005beba  ld.h 0x12[r29],r16
ram:0005bebe  ld.hu 0x16[r29],r15
ram:0005bec2  st.h r12,0x64[sp]
ram:0005bec6  add r12,r11
ram:0005bec8  st.h r16,0x66[sp]
ram:0005becc  addi -0x1,r11,r17
ram:0005bed0  st.h r17,0x68[sp]
ram:0005bed4  add r16,r15
ram:0005bed6  addi -0x1,r15,r13
ram:0005beda  st.h r13,0x6a[sp]
ram:0005bede  mov r29,r6
ram:0005bee0  movea 0x64,sp,r7
ram:0005bee4  jarl 0x00068318,lp
ram:0005bee8  ld.w 0x2c[r29],r12
ram:0005beec  ld.h 0x60[r12],r11
ram:0005bef0  ld.w 0x64[r12],r10
ram:0005bef4  mov 0x5bf00,lp
ram:0005befa  mov r11,r6
ram:0005befc  add r29,r6
ram:0005befe  jmp [r10]
ram:0005bf00  movea 0xc4,sp,r6
ram:0005bf04  jarl 0x00039014,lp
ram:0005bf08  movhi 0x100,r0,r10
ram:0005bf0c  ld.w 0x494[r10],r7
ram:0005bf10  ld.w 0xc8[sp],r17
ram:0005bf14  movea 0x494,r10,r10
ram:0005bf18  ld.w 0x4[r10],r8
ram:0005bf1c  ld.w 0xc4[sp],r9
ram:0005bf20  movea 0x4,sp,r6
ram:0005bf24  st.w r17,0x0[sp]
ram:0005bf28  jarl 0x0003908e,lp
ram:0005bf2c  ld.w 0x4[sp],r16
ram:0005bf30  cmp 0x5,r16
ram:0005bf32  bc 0x0005bf50
ram:0005bf34  jarl 0x00008a18,lp
ram:0005bf38  ld.w 0xc4[sp],r13
ram:0005bf3c  movhi 0x100,r0,r14
ram:0005bf40  st.w r13,0x494[r14]
ram:0005bf44  ld.w 0xc8[sp],r12
ram:0005bf48  movea 0x494,r14,r14
ram:0005bf4c  st.w r12,0x4[r14]
ram:0005bf50  LAB_ram_0005bf50: movhi 0x100,r0,r11
ram:0005bf54  ld.bu 0x47d[r11],r11
ram:0005bf58  cmp r0,r11
ram:0005bf5a  bne 0x0005bfd8
ram:0005bf5c  movea 0xc,sp,r6
ram:0005bf60  jarl 0x000b6502,lp
ram:0005bf64  ld.h 0x10[sp],r10
ram:0005bf68  ld.h 0x12[sp],r17
ram:0005bf6c  ld.h 0x14[sp],r16
ram:0005bf70  ld.h 0x16[sp],r15
ram:0005bf74  st.h r10,0x70[sp]
ram:0005bf78  st.h r17,0x72[sp]
ram:0005bf7c  st.h r16,0x74[sp]
ram:0005bf80  st.h r15,0x76[sp]
ram:0005bf84  movea 0x6c,sp,r6
ram:0005bf88  jarl 0x000b64e2,lp
ram:0005bf8c  mov 0x0,r28
ram:0005bf8e  br 0x0005bfd0
ram:0005bf90  LAB_ram_0005bf90: mov r28,r10
ram:0005bf92  shl 0x2,r10
ram:0005bf94  mov r10,r13
ram:0005bf96  add r29,r13
ram:0005bf98  ld.w 0x30[r13],r11
ram:0005bf9c  movea 0x30,r29,r12
ram:0005bfa0  mov r12,r17
ram:0005bfa2  add r17,r10
ram:0005bfa4  ld.w 0x2c[r11],r11
ram:0005bfa8  ld.w 0x0[r10],r6
ram:0005bfac  ld.h 0xa0[r11],r15
ram:0005bfb0  ld.w 0xa4[r11],r13
ram:0005bfb4  mov 0x5bfc0,lp
ram:0005bfba  mov r15,r14
ram:0005bfbc  add r14,r6
ram:0005bfbe  jmp [r13]
ram:0005bfc0  movhi 0x100,r0,r12
ram:0005bfc4  ld.bu 0x47d[r12],r12
ram:0005bfc8  cmp r0,r12
ram:0005bfca  bne 0x0005bfd8
ram:0005bfcc  add 0x1,r28
ram:0005bfce  zxh r28
ram:0005bfd0  LAB_ram_0005bfd0: ld.hu 0x64[r29],r10
ram:0005bfd4  cmp r10,r28
ram:0005bfd6  bc 0x0005bf90
ram:0005bfd8  LAB_ram_0005bfd8: movea 0x6c,sp,r6
ram:0005bfdc  jarl 0x000b64e2,lp
ram:0005bfe0  LAB_ram_0005bfe0: ld.w 0xd0[sp],r28
ram:0005bfe4  ld.w 0xcc[sp],r29
ram:0005bfe8  ld.w 0xd4[sp],lp
ram:0005bfec  addi 0xd8,sp,sp
ram:0005bff0  jmp [lp]
*/
