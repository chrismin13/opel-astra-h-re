// FUN_ram_0000b192 @ ram:0000b192  (658 bytes)

undefined4 FUN_ram_0000b192(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint uStack_14;
  
  *(undefined2 *)(param_2 * 0x20 + DAT_ram_000c18c4 + 0x16) = 0xff;
  *(undefined2 *)(param_2 * 0x20 + DAT_ram_000c18c4 + 0x12) =
       *(undefined2 *)(&can_tx_ids + param_3 * 2);
  *(undefined *)(param_2 * 0x20 + DAT_ram_000c18c4 + 4) = (&DAT_ram_000c19b4)[param_3];
  if ((&PTR_FUN_ram_000aa206_ram_000c1b04)[param_3] != (undefined *)0x0) {
    uStack_14 = param_3 & 0xffff;
    iVar2 = (*(code *)(&PTR_FUN_ram_000aa206_ram_000c1b04)[param_3])
                      (param_2 * 0x20 + DAT_ram_000c18c4 + 8,uStack_14,param_3,0);
    if (iVar2 == 0) goto LAB_ram_0000b2d0;
  }
  uVar3 = FUN_ram_0000a264();
  __disable_irq();
  iVar2 = 0;
  do {
    *(undefined *)(iVar2 + param_2 * 0x20 + DAT_ram_000c18c4 + 8) =
         (&PTR_DAT_ram_010457d0_ram_000c19dc)[param_3][iVar2];
    iVar2 = iVar2 + 1;
  } while (iVar2 < 8);
  if ((uVar3 & 0x20) == 0) {
    __enable_irq();
  }
LAB_ram_0000b2d0:
  uVar3 = FUN_ram_0000a264();
  __disable_irq();
  sVar4 = (short)param_1;
  if (((&DAT_ram_01003058)[(param_2 - (uint)(byte)(&DAT_ram_000c2208)[sVar4 * 0x98]) + param_1 * 2]
       == param_3) && (((&DAT_ram_0104573c)[param_1 * 4] & 8) != 0)) {
    *(undefined2 *)(param_2 * 0x20 + DAT_ram_000c18c4 + 0x16) = 0x300;
    (&DAT_ram_0100306a)[(param_2 - (uint)(byte)(&DAT_ram_000c2208)[sVar4 * 0x98]) + param_1 * 2] = 1
    ;
    uVar1 = 1;
  }
  else {
    if ((&DAT_ram_01003058)[(param_2 - (uint)(byte)(&DAT_ram_000c2208)[sVar4 * 0x98]) + param_1 * 2]
        == param_3) {
      uVar1 = 3;
    }
    else {
      uVar1 = 0;
    }
    (&DAT_ram_01003058)[(param_2 - (uint)(byte)(&DAT_ram_000c2208)[sVar4 * 0x98]) + param_1 * 2] =
         0xffff;
  }
  if ((uVar3 & 0x20) == 0) {
    __enable_irq();
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0000b192  addi -0x18,sp,sp
ram:0000b196  st.w lp,0x14[sp]
ram:0000b19a  st.w r27,0x10[sp]
ram:0000b19e  st.w r28,0xc[sp]
ram:0000b1a2  st.w r29,0x8[sp]
ram:0000b1a6  mov r6,r28
ram:0000b1a8  mov r7,r29
ram:0000b1aa  mov r8,r27
ram:0000b1ac  mov 0x0,r9
ram:0000b1ae  mov r29,r16
ram:0000b1b0  shl 0x5,r16
ram:0000b1b2  mov r16,r17
ram:0000b1b4  movhi 0xc,r0,r14
ram:0000b1b8  ld.w 0x18c4[r14],r14
ram:0000b1bc  mov r17,r15
ram:0000b1be  add r14,r15
ram:0000b1c0  movea 0xff,r0,r13
ram:0000b1c4  st.h r13,0x16[r15]
ram:0000b1c8  mov r27,r11
ram:0000b1ca  shl 0x1,r11
ram:0000b1cc  mov r11,r12
ram:0000b1ce  mov 0xc1968,r17
ram:0000b1d4  mov r12,r10
ram:0000b1d6  add r17,r10
ram:0000b1d8  ld.hu 0x0[r10],r10
ram:0000b1dc  mov r29,r15
ram:0000b1de  shl 0x5,r15
ram:0000b1e0  mov r15,r16
ram:0000b1e2  movhi 0xc,r0,r13
ram:0000b1e6  ld.w 0x18c4[r13],r13
ram:0000b1ea  mov r16,r14
ram:0000b1ec  add r13,r14
ram:0000b1ee  st.h r10,0x12[r14]
ram:0000b1f2  mov r29,r11
ram:0000b1f4  shl 0x5,r11
ram:0000b1f6  mov r11,r12
ram:0000b1f8  movhi 0xc,r0,r17
ram:0000b1fc  ld.w 0x18c4[r17],r17
ram:0000b200  mov r12,r10
ram:0000b202  add r17,r10
ram:0000b204  mov 0xc19b4,r15
ram:0000b20a  mov r27,r16
ram:0000b20c  add r15,r16
ram:0000b20e  ld.bu 0x0[r16],r14
ram:0000b212  st.b r14,0x4[r10]
ram:0000b216  mov r27,r12
ram:0000b218  shl 0x2,r12
ram:0000b21a  mov r12,r13
ram:0000b21c  mov 0xc1b04,r10
ram:0000b222  mov r13,r11
ram:0000b224  add r10,r11
ram:0000b226  ld.w 0x0[r11],r17
ram:0000b22a  cmp r0,r17
ram:0000b22c  be 0x0000b278
ram:0000b22e  mov r29,r15
ram:0000b230  shl 0x5,r15
ram:0000b232  mov r15,r16
ram:0000b234  movhi 0xc,r0,r13
ram:0000b238  ld.w 0x18c4[r13],r13
ram:0000b23c  mov r16,r14
ram:0000b23e  add r13,r14
ram:0000b240  movea 0x8,r14,r12
ram:0000b244  st.w r12,0x0[sp]
ram:0000b248  mov r27,r11
ram:0000b24a  zxh r11
ram:0000b24c  st.h r11,0x4[sp]
ram:0000b250  mov r27,r10
ram:0000b252  shl 0x2,r10
ram:0000b254  mov 0xc1b04,r11
ram:0000b25a  add r11,r10
ram:0000b25c  movea 0x0,sp,r11
ram:0000b260  ld.w 0x0[r11],r6
ram:0000b264  ld.w 0x4[r11],r7
ram:0000b268  ld.w 0x0[r10],r10
ram:0000b26c  mov 0xb274,lp
ram:0000b272  jmp [r10]
ram:0000b274  cmp r0,r10
ram:0000b276  be 0x0000b2d0
ram:0000b278  LAB_ram_0000b278: jarl 0x0000a264,lp
ram:0000b27c  mov r10,r8
ram:0000b27e  di
ram:0000b282  mov 0x0,r9
ram:0000b284  LAB_ram_0000b284: mov r29,r16
ram:0000b286  shl 0x5,r16
ram:0000b288  mov r16,r17
ram:0000b28a  movhi 0xc,r0,r14
ram:0000b28e  ld.w 0x18c4[r14],r14
ram:0000b292  mov r17,r15
ram:0000b294  add r14,r15
ram:0000b296  movea 0x8,r15,r12
ram:0000b29a  mov r9,r13
ram:0000b29c  add r12,r13
ram:0000b29e  mov r27,r10
ram:0000b2a0  shl 0x2,r10
ram:0000b2a2  mov r10,r11
ram:0000b2a4  mov 0xc19dc,r16
ram:0000b2aa  mov r11,r17
ram:0000b2ac  add r16,r17
ram:0000b2ae  ld.w 0x0[r17],r14
ram:0000b2b2  mov r9,r15
ram:0000b2b4  add r14,r15
ram:0000b2b6  ld.bu 0x0[r15],r12
ram:0000b2ba  st.b r12,0x0[r13]
ram:0000b2be  add 0x1,r9
ram:0000b2c0  cmp 0x8,r9
ram:0000b2c2  blt 0x0000b284
ram:0000b2c4  andi 0x20,r8,r11
ram:0000b2c8  cmp r0,r11
ram:0000b2ca  bne 0x0000b2d0
ram:0000b2cc  ei
ram:0000b2d0  LAB_ram_0000b2d0: jarl 0x0000a264,lp
ram:0000b2d4  mov r10,r11
ram:0000b2d6  mov r11,r8
ram:0000b2d8  di
ram:0000b2dc  mov r28,r17
ram:0000b2de  shl 0x1,r17
ram:0000b2e0  mov r17,r10
ram:0000b2e2  mov r28,r16
ram:0000b2e4  sxh r16
ram:0000b2e6  mulhi 0x98,r16,r15
ram:0000b2ea  mov 0xc2208,r13
ram:0000b2f0  mov r15,r14
ram:0000b2f2  add r13,r14
ram:0000b2f4  ld.bu 0x0[r14],r12
ram:0000b2f8  mov r29,r11
ram:0000b2fa  sub r12,r11
ram:0000b2fc  mov r11,r17
ram:0000b2fe  add r10,r17
ram:0000b300  mov r17,r15
ram:0000b302  shl 0x2,r15
ram:0000b304  mov r15,r16
ram:0000b306  mov 0x1003058,r13
ram:0000b30c  mov r16,r14
ram:0000b30e  add r13,r14
ram:0000b310  ld.w 0x0[r14],r12
ram:0000b314  cmp r27,r12
ram:0000b316  bne 0x0000b380
ram:0000b318  mov r28,r10
ram:0000b31a  shl 0x2,r10
ram:0000b31c  mov r10,r11
ram:0000b31e  mov 0x104573c,r16
ram:0000b324  mov r11,r17
ram:0000b326  add r16,r17
ram:0000b328  tst1 0x3,0x0[r17]
ram:0000b32c  be 0x0000b380
ram:0000b32e  mov r29,r14
ram:0000b330  shl 0x5,r14
ram:0000b332  mov r14,r15
ram:0000b334  movhi 0xc,r0,r12
ram:0000b338  ld.w 0x18c4[r12],r12
ram:0000b33c  mov r15,r13
ram:0000b33e  add r12,r13
ram:0000b340  movea 0x300,r0,r11
ram:0000b344  st.h r11,0x16[r13]
ram:0000b348  mov r28,r17
ram:0000b34a  shl 0x1,r17
ram:0000b34c  mov r17,r10
ram:0000b34e  mov r28,r16
ram:0000b350  sxh r16
ram:0000b352  mulhi 0x98,r16,r15
ram:0000b356  mov 0xc2208,r13
ram:0000b35c  mov r15,r14
ram:0000b35e  add r13,r14
ram:0000b360  ld.bu 0x0[r14],r12
ram:0000b364  mov r29,r11
ram:0000b366  sub r12,r11
ram:0000b368  mov r11,r17
ram:0000b36a  add r10,r17
ram:0000b36c  mov 0x100306a,r15
ram:0000b372  mov r17,r16
ram:0000b374  add r15,r16
ram:0000b376  mov 0x1,r14
ram:0000b378  st.b r14,0x0[r16]
ram:0000b37c  mov 0x1,r9
ram:0000b37e  br 0x0000b3fe
ram:0000b380  LAB_ram_0000b380: mov r28,r12
ram:0000b382  shl 0x1,r12
ram:0000b384  mov r12,r13
ram:0000b386  mov r28,r11
ram:0000b388  sxh r11
ram:0000b38a  mulhi 0x98,r11,r10
ram:0000b38e  mov 0xc2208,r16
ram:0000b394  mov r10,r17
ram:0000b396  add r16,r17
ram:0000b398  ld.bu 0x0[r17],r15
ram:0000b39c  mov r29,r14
ram:0000b39e  sub r15,r14
ram:0000b3a0  mov r14,r12
ram:0000b3a2  add r13,r12
ram:0000b3a4  mov r12,r10
ram:0000b3a6  shl 0x2,r10
ram:0000b3a8  mov r10,r11
ram:0000b3aa  mov 0x1003058,r16
ram:0000b3b0  mov r11,r17
ram:0000b3b2  add r16,r17
ram:0000b3b4  ld.w 0x0[r17],r15
ram:0000b3b8  cmp r27,r15
ram:0000b3ba  bne 0x0000b3c0
ram:0000b3bc  mov 0x3,r9
ram:0000b3be  br 0x0000b3c2
ram:0000b3c0  LAB_ram_0000b3c0: mov 0x0,r9
ram:0000b3c2  LAB_ram_0000b3c2: mov r28,r13
ram:0000b3c4  shl 0x1,r13
ram:0000b3c6  mov r13,r14
ram:0000b3c8  mov r28,r12
ram:0000b3ca  sxh r12
ram:0000b3cc  mulhi 0x98,r12,r11
ram:0000b3d0  mov 0xc2208,r17
ram:0000b3d6  mov r11,r10
ram:0000b3d8  add r17,r10
ram:0000b3da  ld.bu 0x0[r10],r16
ram:0000b3de  mov r29,r15
ram:0000b3e0  sub r16,r15
ram:0000b3e2  mov r15,r13
ram:0000b3e4  add r14,r13
ram:0000b3e6  mov r13,r11
ram:0000b3e8  shl 0x2,r11
ram:0000b3ea  mov r11,r12
ram:0000b3ec  mov 0x1003058,r17
ram:0000b3f2  mov r12,r10
ram:0000b3f4  add r17,r10
ram:0000b3f6  ori 0xffff,r0,r16
ram:0000b3fa  st.w r16,0x0[r10]
ram:0000b3fe  LAB_ram_0000b3fe: andi 0x20,r8,r15
ram:0000b402  cmp r0,r15
ram:0000b404  bne 0x0000b40a
ram:0000b406  ei
ram:0000b40a  LAB_ram_0000b40a: mov r9,r11
ram:0000b40c  mov r11,r10
ram:0000b40e  ld.w 0x14[sp],lp
ram:0000b412  ld.w 0x8[sp],r29
ram:0000b416  ld.w 0xc[sp],r28
ram:0000b41a  ld.w 0x10[sp],r27
ram:0000b41e  addi 0x18,sp,sp
ram:0000b422  jmp [lp]
*/
