// FUN_ram_0005af96 @ ram:0005af96  (408 bytes)

void FUN_ram_0005af96(int param_1)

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
      while ((uVar2 < *(ushort *)(param_1 + 0xf8) &&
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
ram:0005af96  addi -0xd8,sp,sp
ram:0005af9a  st.w lp,0xd4[sp]
ram:0005af9e  st.w r28,0xd0[sp]
ram:0005afa2  st.w r29,0xcc[sp]
ram:0005afa6  movhi 0x100,r0,r17
ram:0005afaa  ld.bu 0x47c[r17],r17
ram:0005afae  mov r6,r29
ram:0005afb0  cmp r0,r17
ram:0005afb2  bne 0x0005afb8
ram:0005afb4  jr 0x0005b11c
ram:0005afb8  LAB_ram_0005afb8: ld.bu 0xc[r29],r16
ram:0005afbc  cmp r0,r16
ram:0005afbe  bne 0x0005afc4
ram:0005afc0  jr 0x0005b11c
ram:0005afc4  LAB_ram_0005afc4: mov 0x1,r15
ram:0005afc6  movhi 0x100,r0,r1
ram:0005afca  st.b r15,0x47e[r1]
ram:0005afce  ld.hu 0x14[r29],r14
ram:0005afd2  cmp r0,r14
ram:0005afd4  bne 0x0005afda
ram:0005afd6  jr 0x0005b11c
ram:0005afda  LAB_ram_0005afda: ld.hu 0x16[r29],r13
ram:0005afde  cmp r0,r13
ram:0005afe0  bne 0x0005afe6
ram:0005afe2  jr 0x0005b11c
ram:0005afe6  LAB_ram_0005afe6: movea 0x6c,sp,r6
ram:0005afea  jarl 0x000b6502,lp
ram:0005afee  ld.h 0x10[r29],r12
ram:0005aff2  ld.hu 0x14[r29],r11
ram:0005aff6  ld.h 0x12[r29],r16
ram:0005affa  ld.hu 0x16[r29],r15
ram:0005affe  st.h r12,0x64[sp]
ram:0005b002  add r12,r11
ram:0005b004  st.h r16,0x66[sp]
ram:0005b008  addi -0x1,r11,r17
ram:0005b00c  st.h r17,0x68[sp]
ram:0005b010  add r16,r15
ram:0005b012  addi -0x1,r15,r13
ram:0005b016  st.h r13,0x6a[sp]
ram:0005b01a  mov r29,r6
ram:0005b01c  movea 0x64,sp,r7
ram:0005b020  jarl 0x00068318,lp
ram:0005b024  ld.w 0x2c[r29],r12
ram:0005b028  ld.h 0x60[r12],r11
ram:0005b02c  ld.w 0x64[r12],r10
ram:0005b030  mov 0x5b03c,lp
ram:0005b036  mov r11,r6
ram:0005b038  add r29,r6
ram:0005b03a  jmp [r10]
ram:0005b03c  movea 0xc4,sp,r6
ram:0005b040  jarl 0x00039014,lp
ram:0005b044  movhi 0x100,r0,r10
ram:0005b048  ld.w 0x494[r10],r7
ram:0005b04c  ld.w 0xc8[sp],r17
ram:0005b050  movea 0x494,r10,r10
ram:0005b054  ld.w 0x4[r10],r8
ram:0005b058  ld.w 0xc4[sp],r9
ram:0005b05c  movea 0x4,sp,r6
ram:0005b060  st.w r17,0x0[sp]
ram:0005b064  jarl 0x0003908e,lp
ram:0005b068  ld.w 0x4[sp],r16
ram:0005b06c  cmp 0x5,r16
ram:0005b06e  bc 0x0005b08c
ram:0005b070  jarl 0x00008a18,lp
ram:0005b074  ld.w 0xc4[sp],r13
ram:0005b078  movhi 0x100,r0,r14
ram:0005b07c  st.w r13,0x494[r14]
ram:0005b080  ld.w 0xc8[sp],r12
ram:0005b084  movea 0x494,r14,r14
ram:0005b088  st.w r12,0x4[r14]
ram:0005b08c  LAB_ram_0005b08c: movhi 0x100,r0,r11
ram:0005b090  ld.bu 0x47d[r11],r11
ram:0005b094  cmp r0,r11
ram:0005b096  bne 0x0005b114
ram:0005b098  movea 0xc,sp,r6
ram:0005b09c  jarl 0x000b6502,lp
ram:0005b0a0  ld.h 0x10[sp],r10
ram:0005b0a4  ld.h 0x12[sp],r17
ram:0005b0a8  ld.h 0x14[sp],r16
ram:0005b0ac  ld.h 0x16[sp],r15
ram:0005b0b0  st.h r10,0x70[sp]
ram:0005b0b4  st.h r17,0x72[sp]
ram:0005b0b8  st.h r16,0x74[sp]
ram:0005b0bc  st.h r15,0x76[sp]
ram:0005b0c0  movea 0x6c,sp,r6
ram:0005b0c4  jarl 0x000b64e2,lp
ram:0005b0c8  mov 0x0,r28
ram:0005b0ca  br 0x0005b10c
ram:0005b0cc  LAB_ram_0005b0cc: mov r28,r10
ram:0005b0ce  shl 0x2,r10
ram:0005b0d0  mov r10,r13
ram:0005b0d2  add r29,r13
ram:0005b0d4  ld.w 0x30[r13],r11
ram:0005b0d8  movea 0x30,r29,r12
ram:0005b0dc  mov r12,r17
ram:0005b0de  add r17,r10
ram:0005b0e0  ld.w 0x2c[r11],r11
ram:0005b0e4  ld.w 0x0[r10],r6
ram:0005b0e8  ld.h 0xa0[r11],r15
ram:0005b0ec  ld.w 0xa4[r11],r13
ram:0005b0f0  mov 0x5b0fc,lp
ram:0005b0f6  mov r15,r14
ram:0005b0f8  add r14,r6
ram:0005b0fa  jmp [r13]
ram:0005b0fc  movhi 0x100,r0,r12
ram:0005b100  ld.bu 0x47d[r12],r12
ram:0005b104  cmp r0,r12
ram:0005b106  bne 0x0005b114
ram:0005b108  add 0x1,r28
ram:0005b10a  zxh r28
ram:0005b10c  LAB_ram_0005b10c: ld.hu 0xf8[r29],r10
ram:0005b110  cmp r10,r28
ram:0005b112  bc 0x0005b0cc
ram:0005b114  LAB_ram_0005b114: movea 0x6c,sp,r6
ram:0005b118  jarl 0x000b64e2,lp
ram:0005b11c  LAB_ram_0005b11c: ld.w 0xd0[sp],r28
ram:0005b120  ld.w 0xcc[sp],r29
ram:0005b124  ld.w 0xd4[sp],lp
ram:0005b128  addi 0xd8,sp,sp
ram:0005b12c  jmp [lp]
*/
