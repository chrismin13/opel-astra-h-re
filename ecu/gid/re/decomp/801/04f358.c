// FUN_ram_0004f358 @ ram:0004f358  (408 bytes)

void FUN_ram_0004f358(int param_1)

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
  
  if ((((DAT_ram_01000480 != '\0') && (*(char *)(param_1 + 0xc) != '\0')) &&
      (DAT_ram_01000482 = 1, *(short *)(param_1 + 0x14) != 0)) && (*(short *)(param_1 + 0x16) != 0))
  {
    FUN_ram_000b73c2(auStack_6c);
    sStack_74 = *(short *)(param_1 + 0x10);
    sStack_72 = *(short *)(param_1 + 0x12);
    sStack_70 = *(short *)(param_1 + 0x14) + sStack_74 + -1;
    sStack_6e = *(short *)(param_1 + 0x16) + sStack_72 + -1;
    FUN_ram_00068352(param_1,&sStack_74);
    (**(code **)(*(int *)(param_1 + 0x2c) + 100))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x60) + param_1);
    FUN_ram_00038d72(&uStack_14);
    FUN_ram_00038dec(auStack_d4,DAT_ram_01000498,DAT_ram_0100049c,uStack_14,uStack_10);
    if (4 < auStack_d4[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000498 = uStack_14;
      DAT_ram_0100049c = uStack_10;
    }
    if (DAT_ram_01000481 == '\0') {
      FUN_ram_000b73c2(auStack_cc);
      uStack_68 = uStack_c8;
      uStack_66 = uStack_c6;
      uStack_64 = uStack_c4;
      uStack_62 = uStack_c2;
      FUN_ram_000b73a2(auStack_6c);
      uVar2 = 0;
      while ((uVar2 < *(ushort *)(param_1 + 0xf8) &&
             (iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1 + 0x30) + 0x2c),
             (**(code **)(iVar1 + 0xa4))
                       (*(int *)(uVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0xa0)),
             DAT_ram_01000481 == '\0'))) {
        uVar2 = uVar2 + 1 & 0xffff;
      }
    }
    FUN_ram_000b73a2(auStack_6c);
  }
  return;
}


/* ---- disassembly ----
ram:0004f358  addi -0xd8,sp,sp
ram:0004f35c  st.w lp,0xd4[sp]
ram:0004f360  st.w r28,0xd0[sp]
ram:0004f364  st.w r29,0xcc[sp]
ram:0004f368  movhi 0x100,r0,r17
ram:0004f36c  ld.bu 0x480[r17],r17
ram:0004f370  mov r6,r29
ram:0004f372  cmp r0,r17
ram:0004f374  bne 0x0004f37a
ram:0004f376  jr 0x0004f4de
ram:0004f37a  LAB_ram_0004f37a: ld.bu 0xc[r29],r16
ram:0004f37e  cmp r0,r16
ram:0004f380  bne 0x0004f386
ram:0004f382  jr 0x0004f4de
ram:0004f386  LAB_ram_0004f386: mov 0x1,r15
ram:0004f388  movhi 0x100,r0,r1
ram:0004f38c  st.b r15,0x482[r1]
ram:0004f390  ld.hu 0x14[r29],r14
ram:0004f394  cmp r0,r14
ram:0004f396  bne 0x0004f39c
ram:0004f398  jr 0x0004f4de
ram:0004f39c  LAB_ram_0004f39c: ld.hu 0x16[r29],r13
ram:0004f3a0  cmp r0,r13
ram:0004f3a2  bne 0x0004f3a8
ram:0004f3a4  jr 0x0004f4de
ram:0004f3a8  LAB_ram_0004f3a8: movea 0x6c,sp,r6
ram:0004f3ac  jarl 0x000b73c2,lp
ram:0004f3b0  ld.h 0x10[r29],r12
ram:0004f3b4  ld.hu 0x14[r29],r11
ram:0004f3b8  ld.h 0x12[r29],r16
ram:0004f3bc  ld.hu 0x16[r29],r15
ram:0004f3c0  st.h r12,0x64[sp]
ram:0004f3c4  add r12,r11
ram:0004f3c6  st.h r16,0x66[sp]
ram:0004f3ca  addi -0x1,r11,r17
ram:0004f3ce  st.h r17,0x68[sp]
ram:0004f3d2  add r16,r15
ram:0004f3d4  addi -0x1,r15,r13
ram:0004f3d8  st.h r13,0x6a[sp]
ram:0004f3dc  mov r29,r6
ram:0004f3de  movea 0x64,sp,r7
ram:0004f3e2  jarl 0x00068352,lp
ram:0004f3e6  ld.w 0x2c[r29],r12
ram:0004f3ea  ld.h 0x60[r12],r11
ram:0004f3ee  ld.w 0x64[r12],r10
ram:0004f3f2  mov 0x4f3fe,lp
ram:0004f3f8  mov r11,r6
ram:0004f3fa  add r29,r6
ram:0004f3fc  jmp [r10]
ram:0004f3fe  movea 0xc4,sp,r6
ram:0004f402  jarl 0x00038d72,lp
ram:0004f406  movhi 0x100,r0,r10
ram:0004f40a  ld.w 0x498[r10],r7
ram:0004f40e  ld.w 0xc8[sp],r17
ram:0004f412  movea 0x498,r10,r10
ram:0004f416  ld.w 0x4[r10],r8
ram:0004f41a  ld.w 0xc4[sp],r9
ram:0004f41e  movea 0x4,sp,r6
ram:0004f422  st.w r17,0x0[sp]
ram:0004f426  jarl 0x00038dec,lp
ram:0004f42a  ld.w 0x4[sp],r16
ram:0004f42e  cmp 0x5,r16
ram:0004f430  bc 0x0004f44e
ram:0004f432  jarl 0x00008a18,lp
ram:0004f436  ld.w 0xc4[sp],r13
ram:0004f43a  movhi 0x100,r0,r14
ram:0004f43e  st.w r13,0x498[r14]
ram:0004f442  ld.w 0xc8[sp],r12
ram:0004f446  movea 0x498,r14,r14
ram:0004f44a  st.w r12,0x4[r14]
ram:0004f44e  LAB_ram_0004f44e: movhi 0x100,r0,r11
ram:0004f452  ld.bu 0x481[r11],r11
ram:0004f456  cmp r0,r11
ram:0004f458  bne 0x0004f4d6
ram:0004f45a  movea 0xc,sp,r6
ram:0004f45e  jarl 0x000b73c2,lp
ram:0004f462  ld.h 0x10[sp],r10
ram:0004f466  ld.h 0x12[sp],r17
ram:0004f46a  ld.h 0x14[sp],r16
ram:0004f46e  ld.h 0x16[sp],r15
ram:0004f472  st.h r10,0x70[sp]
ram:0004f476  st.h r17,0x72[sp]
ram:0004f47a  st.h r16,0x74[sp]
ram:0004f47e  st.h r15,0x76[sp]
ram:0004f482  movea 0x6c,sp,r6
ram:0004f486  jarl 0x000b73a2,lp
ram:0004f48a  mov 0x0,r28
ram:0004f48c  br 0x0004f4ce
ram:0004f48e  LAB_ram_0004f48e: mov r28,r10
ram:0004f490  shl 0x2,r10
ram:0004f492  mov r10,r13
ram:0004f494  add r29,r13
ram:0004f496  ld.w 0x30[r13],r11
ram:0004f49a  movea 0x30,r29,r12
ram:0004f49e  mov r12,r17
ram:0004f4a0  add r17,r10
ram:0004f4a2  ld.w 0x2c[r11],r11
ram:0004f4a6  ld.w 0x0[r10],r6
ram:0004f4aa  ld.h 0xa0[r11],r15
ram:0004f4ae  ld.w 0xa4[r11],r13
ram:0004f4b2  mov 0x4f4be,lp
ram:0004f4b8  mov r15,r14
ram:0004f4ba  add r14,r6
ram:0004f4bc  jmp [r13]
ram:0004f4be  movhi 0x100,r0,r12
ram:0004f4c2  ld.bu 0x481[r12],r12
ram:0004f4c6  cmp r0,r12
ram:0004f4c8  bne 0x0004f4d6
ram:0004f4ca  add 0x1,r28
ram:0004f4cc  zxh r28
ram:0004f4ce  LAB_ram_0004f4ce: ld.hu 0xf8[r29],r10
ram:0004f4d2  cmp r10,r28
ram:0004f4d4  bc 0x0004f48e
ram:0004f4d6  LAB_ram_0004f4d6: movea 0x6c,sp,r6
ram:0004f4da  jarl 0x000b73a2,lp
ram:0004f4de  LAB_ram_0004f4de: ld.w 0xd0[sp],r28
ram:0004f4e2  ld.w 0xcc[sp],r29
ram:0004f4e6  ld.w 0xd4[sp],lp
ram:0004f4ea  addi 0xd8,sp,sp
ram:0004f4ee  jmp [lp]
*/
