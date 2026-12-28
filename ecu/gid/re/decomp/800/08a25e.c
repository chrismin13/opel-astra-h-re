// FUN_ram_0008a25e @ ram:0008a25e  (516 bytes)

void FUN_ram_0008a25e(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  byte local_2c [2];
  undefined2 uStack_2a;
  
  param_3 = param_3 & 0xff;
  eeprom_read(0x304,local_2c,0x20);
  uVar2 = 0;
  uVar1 = 0;
  while ((uVar1 < 8 && (uVar2 < param_3))) {
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) = local_2c[uVar1 * 4] & 0x1f;
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)((uint)((int)*(short *)(local_2c + uVar1 * 4) << 0x16) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)(((uint)local_2c[uVar1 * 4 + 1] << 0x19) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)((uint)(*(int *)(local_2c + uVar1 * 4) << 0xc) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)((uint)((int)*(short *)(local_2c + uVar1 * 4 + 2) << 0x17) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)(((uint)local_2c[uVar1 * 4 + 3] << 0x1a) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    uVar1 = uVar1 + 1 & 0xff;
  }
  return;
}


/* ---- disassembly ----
ram:0008a25e  addi -0x2c,sp,sp
ram:0008a262  st.w lp,0x28[sp]
ram:0008a266  st.w r28,0x24[sp]
ram:0008a26a  st.w r29,0x20[sp]
ram:0008a26e  mov r7,r29
ram:0008a270  mov r8,r28
ram:0008a272  zxb r28
ram:0008a274  movea 0x0,sp,r10
ram:0008a278  mov r10,r7
ram:0008a27a  movea 0x304,r0,r6
ram:0008a27e  movea 0x20,r0,r8
ram:0008a282  jarl 0x0006aa30,lp
ram:0008a286  mov 0x0,r9
ram:0008a288  mov 0x0,r8
ram:0008a28a  jr 0x0008a43c
ram:0008a28e  LAB_ram_0008a28e: mov r9,r17
ram:0008a290  mov r28,r16
ram:0008a292  cmp r16,r17
ram:0008a294  bnc 0x0008a2d2
ram:0008a296  mulhi 0x18,r9,r15
ram:0008a29a  mov r15,r14
ram:0008a29c  add r29,r14
ram:0008a29e  ld.w 0x8[r14],r13
ram:0008a2a2  cmp r0,r13
ram:0008a2a4  be 0x0008a2ce
ram:0008a2a6  mulhi 0x18,r9,r12
ram:0008a2aa  mov r12,r11
ram:0008a2ac  add r29,r11
ram:0008a2ae  ld.w 0x8[r11],r11
ram:0008a2b2  mov r8,r17
ram:0008a2b4  shl 0x2,r17
ram:0008a2b6  mov r17,r10
ram:0008a2b8  movea 0x0,sp,r15
ram:0008a2bc  mov r10,r16
ram:0008a2be  add r15,r16
ram:0008a2c0  ld.bu 0x0[r16],r14
ram:0008a2c4  andi 0x1f,r14,r14
ram:0008a2c8  mov r14,r10
ram:0008a2ca  st.b r10,0x11[r11]
ram:0008a2ce  LAB_ram_0008a2ce: add 0x1,r9
ram:0008a2d0  zxb r9
ram:0008a2d2  LAB_ram_0008a2d2: mov r9,r13
ram:0008a2d4  mov r28,r12
ram:0008a2d6  cmp r12,r13
ram:0008a2d8  bnc 0x0008a318
ram:0008a2da  mulhi 0x18,r9,r11
ram:0008a2de  mov r11,r10
ram:0008a2e0  add r29,r10
ram:0008a2e2  ld.w 0x8[r10],r17
ram:0008a2e6  cmp r0,r17
ram:0008a2e8  be 0x0008a314
ram:0008a2ea  mulhi 0x18,r9,r16
ram:0008a2ee  mov r16,r15
ram:0008a2f0  add r29,r15
ram:0008a2f2  ld.w 0x8[r15],r15
ram:0008a2f6  mov r8,r13
ram:0008a2f8  shl 0x2,r13
ram:0008a2fa  mov r13,r14
ram:0008a2fc  movea 0x0,sp,r11
ram:0008a300  mov r14,r12
ram:0008a302  add r11,r12
ram:0008a304  ld.h 0x0[r12],r17
ram:0008a308  mov r17,r16
ram:0008a30a  shl 0x16,r16
ram:0008a30c  shr 0x1b,r16
ram:0008a30e  mov r16,r10
ram:0008a310  st.b r10,0x11[r15]
ram:0008a314  LAB_ram_0008a314: add 0x1,r9
ram:0008a316  zxb r9
ram:0008a318  LAB_ram_0008a318: mov r9,r15
ram:0008a31a  mov r28,r14
ram:0008a31c  cmp r14,r15
ram:0008a31e  bnc 0x0008a360
ram:0008a320  mulhi 0x18,r9,r13
ram:0008a324  mov r13,r12
ram:0008a326  add r29,r12
ram:0008a328  ld.w 0x8[r12],r11
ram:0008a32c  cmp r0,r11
ram:0008a32e  be 0x0008a35c
ram:0008a330  mulhi 0x18,r9,r10
ram:0008a334  mov r10,r17
ram:0008a336  add r29,r17
ram:0008a338  ld.w 0x8[r17],r10
ram:0008a33c  mov r8,r15
ram:0008a33e  shl 0x2,r15
ram:0008a340  mov r15,r16
ram:0008a342  movea 0x0,sp,r13
ram:0008a346  mov r16,r14
ram:0008a348  add r13,r14
ram:0008a34a  ld.bu 0x1[r14],r12
ram:0008a34e  mov r12,r11
ram:0008a350  shl 0x19,r11
ram:0008a352  shr 0x1b,r11
ram:0008a354  mov r11,r12
ram:0008a356  mov r12,r11
ram:0008a358  st.b r11,0x11[r10]
ram:0008a35c  LAB_ram_0008a35c: add 0x1,r9
ram:0008a35e  zxb r9
ram:0008a360  LAB_ram_0008a360: mov r9,r10
ram:0008a362  mov r28,r17
ram:0008a364  cmp r17,r10
ram:0008a366  bnc 0x0008a3a8
ram:0008a368  mulhi 0x18,r9,r16
ram:0008a36c  mov r16,r15
ram:0008a36e  add r29,r15
ram:0008a370  ld.w 0x8[r15],r14
ram:0008a374  cmp r0,r14
ram:0008a376  be 0x0008a3a4
ram:0008a378  mulhi 0x18,r9,r13
ram:0008a37c  mov r13,r12
ram:0008a37e  add r29,r12
ram:0008a380  ld.w 0x8[r12],r12
ram:0008a384  mov r8,r10
ram:0008a386  shl 0x2,r10
ram:0008a388  mov r10,r11
ram:0008a38a  movea 0x0,sp,r16
ram:0008a38e  mov r11,r17
ram:0008a390  add r16,r17
ram:0008a392  ld.w 0x0[r17],r14
ram:0008a396  mov r14,r13
ram:0008a398  shl 0xc,r13
ram:0008a39a  shr 0x1b,r13
ram:0008a39c  mov r13,r15
ram:0008a39e  mov r15,r10
ram:0008a3a0  st.b r10,0x11[r12]
ram:0008a3a4  LAB_ram_0008a3a4: add 0x1,r9
ram:0008a3a6  zxb r9
ram:0008a3a8  LAB_ram_0008a3a8: mov r9,r12
ram:0008a3aa  mov r28,r11
ram:0008a3ac  cmp r11,r12
ram:0008a3ae  bnc 0x0008a3f0
ram:0008a3b0  mulhi 0x18,r9,r10
ram:0008a3b4  mov r10,r17
ram:0008a3b6  add r29,r17
ram:0008a3b8  ld.w 0x8[r17],r16
ram:0008a3bc  cmp r0,r16
ram:0008a3be  be 0x0008a3ec
ram:0008a3c0  mulhi 0x18,r9,r15
ram:0008a3c4  mov r15,r14
ram:0008a3c6  add r29,r14
ram:0008a3c8  ld.w 0x8[r14],r14
ram:0008a3cc  mov r8,r12
ram:0008a3ce  shl 0x2,r12
ram:0008a3d0  mov r12,r13
ram:0008a3d2  movea 0x0,sp,r10
ram:0008a3d6  mov r13,r11
ram:0008a3d8  add r10,r11
ram:0008a3da  ld.h 0x2[r11],r16
ram:0008a3de  mov r16,r15
ram:0008a3e0  shl 0x17,r15
ram:0008a3e2  shr 0x1b,r15
ram:0008a3e4  mov r15,r17
ram:0008a3e6  mov r17,r10
ram:0008a3e8  st.b r10,0x11[r14]
ram:0008a3ec  LAB_ram_0008a3ec: add 0x1,r9
ram:0008a3ee  zxb r9
ram:0008a3f0  LAB_ram_0008a3f0: mov r9,r14
ram:0008a3f2  mov r28,r13
ram:0008a3f4  cmp r13,r14
ram:0008a3f6  bnc 0x0008a438
ram:0008a3f8  mulhi 0x18,r9,r12
ram:0008a3fc  mov r12,r11
ram:0008a3fe  add r29,r11
ram:0008a400  ld.w 0x8[r11],r10
ram:0008a404  cmp r0,r10
ram:0008a406  be 0x0008a434
ram:0008a408  mulhi 0x18,r9,r17
ram:0008a40c  mov r17,r16
ram:0008a40e  add r29,r16
ram:0008a410  ld.w 0x8[r16],r16
ram:0008a414  mov r8,r14
ram:0008a416  shl 0x2,r14
ram:0008a418  mov r14,r15
ram:0008a41a  movea 0x0,sp,r12
ram:0008a41e  mov r15,r13
ram:0008a420  add r12,r13
ram:0008a422  ld.bu 0x3[r13],r11
ram:0008a426  mov r11,r10
ram:0008a428  shl 0x1a,r10
ram:0008a42a  shr 0x1b,r10
ram:0008a42c  mov r10,r11
ram:0008a42e  mov r11,r10
ram:0008a430  st.b r10,0x11[r16]
ram:0008a434  LAB_ram_0008a434: add 0x1,r9
ram:0008a436  zxb r9
ram:0008a438  LAB_ram_0008a438: add 0x1,r8
ram:0008a43a  zxb r8
ram:0008a43c  LAB_ram_0008a43c: mov r8,r17
ram:0008a43e  cmp 0x8,r17
ram:0008a440  bc 0x0008a444
ram:0008a442  br 0x0008a450
ram:0008a444  LAB_ram_0008a444: mov r9,r16
ram:0008a446  mov r28,r15
ram:0008a448  cmp r15,r16
ram:0008a44a  bnc 0x0008a450
ram:0008a44c  jr 0x0008a28e
ram:0008a450  LAB_ram_0008a450: ld.w 0x28[sp],lp
ram:0008a454  ld.w 0x20[sp],r29
ram:0008a458  ld.w 0x24[sp],r28
ram:0008a45c  addi 0x2c,sp,sp
ram:0008a460  jmp [lp]
*/
