// FUN_ram_0004f336 @ ram:0004f336  (408 bytes)

void FUN_ram_0004f336(int param_1)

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
ram:0004f336  addi -0xd8,sp,sp
ram:0004f33a  st.w lp,0xd4[sp]
ram:0004f33e  st.w r28,0xd0[sp]
ram:0004f342  st.w r29,0xcc[sp]
ram:0004f346  movhi 0x100,r0,r17
ram:0004f34a  ld.bu 0x47c[r17],r17
ram:0004f34e  mov r6,r29
ram:0004f350  cmp r0,r17
ram:0004f352  bne 0x0004f358
ram:0004f354  jr 0x0004f4bc
ram:0004f358  LAB_ram_0004f358: ld.bu 0xc[r29],r16
ram:0004f35c  cmp r0,r16
ram:0004f35e  bne 0x0004f364
ram:0004f360  jr 0x0004f4bc
ram:0004f364  LAB_ram_0004f364: mov 0x1,r15
ram:0004f366  movhi 0x100,r0,r1
ram:0004f36a  st.b r15,0x47e[r1]
ram:0004f36e  ld.hu 0x14[r29],r14
ram:0004f372  cmp r0,r14
ram:0004f374  bne 0x0004f37a
ram:0004f376  jr 0x0004f4bc
ram:0004f37a  LAB_ram_0004f37a: ld.hu 0x16[r29],r13
ram:0004f37e  cmp r0,r13
ram:0004f380  bne 0x0004f386
ram:0004f382  jr 0x0004f4bc
ram:0004f386  LAB_ram_0004f386: movea 0x6c,sp,r6
ram:0004f38a  jarl 0x000b6502,lp
ram:0004f38e  ld.h 0x10[r29],r12
ram:0004f392  ld.hu 0x14[r29],r11
ram:0004f396  ld.h 0x12[r29],r16
ram:0004f39a  ld.hu 0x16[r29],r15
ram:0004f39e  st.h r12,0x64[sp]
ram:0004f3a2  add r12,r11
ram:0004f3a4  st.h r16,0x66[sp]
ram:0004f3a8  addi -0x1,r11,r17
ram:0004f3ac  st.h r17,0x68[sp]
ram:0004f3b0  add r16,r15
ram:0004f3b2  addi -0x1,r15,r13
ram:0004f3b6  st.h r13,0x6a[sp]
ram:0004f3ba  mov r29,r6
ram:0004f3bc  movea 0x64,sp,r7
ram:0004f3c0  jarl 0x00068318,lp
ram:0004f3c4  ld.w 0x2c[r29],r12
ram:0004f3c8  ld.h 0x60[r12],r11
ram:0004f3cc  ld.w 0x64[r12],r10
ram:0004f3d0  mov 0x4f3dc,lp
ram:0004f3d6  mov r11,r6
ram:0004f3d8  add r29,r6
ram:0004f3da  jmp [r10]
ram:0004f3dc  movea 0xc4,sp,r6
ram:0004f3e0  jarl 0x00039014,lp
ram:0004f3e4  movhi 0x100,r0,r10
ram:0004f3e8  ld.w 0x494[r10],r7
ram:0004f3ec  ld.w 0xc8[sp],r17
ram:0004f3f0  movea 0x494,r10,r10
ram:0004f3f4  ld.w 0x4[r10],r8
ram:0004f3f8  ld.w 0xc4[sp],r9
ram:0004f3fc  movea 0x4,sp,r6
ram:0004f400  st.w r17,0x0[sp]
ram:0004f404  jarl 0x0003908e,lp
ram:0004f408  ld.w 0x4[sp],r16
ram:0004f40c  cmp 0x5,r16
ram:0004f40e  bc 0x0004f42c
ram:0004f410  jarl 0x00008a18,lp
ram:0004f414  ld.w 0xc4[sp],r13
ram:0004f418  movhi 0x100,r0,r14
ram:0004f41c  st.w r13,0x494[r14]
ram:0004f420  ld.w 0xc8[sp],r12
ram:0004f424  movea 0x494,r14,r14
ram:0004f428  st.w r12,0x4[r14]
ram:0004f42c  LAB_ram_0004f42c: movhi 0x100,r0,r11
ram:0004f430  ld.bu 0x47d[r11],r11
ram:0004f434  cmp r0,r11
ram:0004f436  bne 0x0004f4b4
ram:0004f438  movea 0xc,sp,r6
ram:0004f43c  jarl 0x000b6502,lp
ram:0004f440  ld.h 0x10[sp],r10
ram:0004f444  ld.h 0x12[sp],r17
ram:0004f448  ld.h 0x14[sp],r16
ram:0004f44c  ld.h 0x16[sp],r15
ram:0004f450  st.h r10,0x70[sp]
ram:0004f454  st.h r17,0x72[sp]
ram:0004f458  st.h r16,0x74[sp]
ram:0004f45c  st.h r15,0x76[sp]
ram:0004f460  movea 0x6c,sp,r6
ram:0004f464  jarl 0x000b64e2,lp
ram:0004f468  mov 0x0,r28
ram:0004f46a  br 0x0004f4ac
ram:0004f46c  LAB_ram_0004f46c: mov r28,r10
ram:0004f46e  shl 0x2,r10
ram:0004f470  mov r10,r13
ram:0004f472  add r29,r13
ram:0004f474  ld.w 0x30[r13],r11
ram:0004f478  movea 0x30,r29,r12
ram:0004f47c  mov r12,r17
ram:0004f47e  add r17,r10
ram:0004f480  ld.w 0x2c[r11],r11
ram:0004f484  ld.w 0x0[r10],r6
ram:0004f488  ld.h 0xa0[r11],r15
ram:0004f48c  ld.w 0xa4[r11],r13
ram:0004f490  mov 0x4f49c,lp
ram:0004f496  mov r15,r14
ram:0004f498  add r14,r6
ram:0004f49a  jmp [r13]
ram:0004f49c  movhi 0x100,r0,r12
ram:0004f4a0  ld.bu 0x47d[r12],r12
ram:0004f4a4  cmp r0,r12
ram:0004f4a6  bne 0x0004f4b4
ram:0004f4a8  add 0x1,r28
ram:0004f4aa  zxh r28
ram:0004f4ac  LAB_ram_0004f4ac: ld.hu 0xf8[r29],r10
ram:0004f4b0  cmp r10,r28
ram:0004f4b2  bc 0x0004f46c
ram:0004f4b4  LAB_ram_0004f4b4: movea 0x6c,sp,r6
ram:0004f4b8  jarl 0x000b64e2,lp
ram:0004f4bc  LAB_ram_0004f4bc: ld.w 0xd0[sp],r28
ram:0004f4c0  ld.w 0xcc[sp],r29
ram:0004f4c4  ld.w 0xd4[sp],lp
ram:0004f4c8  addi 0xd8,sp,sp
ram:0004f4cc  jmp [lp]
*/
