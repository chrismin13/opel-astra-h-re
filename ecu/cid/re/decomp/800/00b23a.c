// can_copy_and_start @ ram:0000b23a  (658 bytes)

/* Fills identifier, length and data, runs the pre-transmit function, starts sending */

undefined4 can_copy_and_start(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint uStack_14;
  
  *(undefined2 *)(param_2 * 0x20 + DAT_ram_000bb09c + 0x16) = 0xff;
  *(undefined2 *)(param_2 * 0x20 + DAT_ram_000bb09c + 0x12) =
       *(undefined2 *)(&can_tx_ids + param_3 * 2);
  *(undefined *)(param_2 * 0x20 + DAT_ram_000bb09c + 4) = (&DAT_ram_000bb18c)[param_3];
  if ((&PTR_tp89_fill_ram_000bb2dc)[param_3] != (undefined *)0x0) {
    uStack_14 = param_3 & 0xffff;
    iVar2 = (*(code *)(&PTR_tp89_fill_ram_000bb2dc)[param_3])
                      (param_2 * 0x20 + DAT_ram_000bb09c + 8,uStack_14,param_3,0);
    if (iVar2 == 0) goto LAB_ram_0000b378;
  }
  uVar3 = cpu_get_psw();
  __disable_irq();
  iVar2 = 0;
  do {
    *(undefined *)(iVar2 + param_2 * 0x20 + DAT_ram_000bb09c + 8) =
         (&PTR_DAT_ram_010d4074_ram_000bb1b4)[param_3][iVar2];
    iVar2 = iVar2 + 1;
  } while (iVar2 < 8);
  if ((uVar3 & 0x20) == 0) {
    __enable_irq();
  }
LAB_ram_0000b378:
  uVar3 = cpu_get_psw();
  __disable_irq();
  sVar4 = (short)param_1;
  if (((&DAT_ram_01083840)[(param_2 - (uint)(byte)(&DAT_ram_000bb9e0)[sVar4 * 0x98]) + param_1 * 2]
       == param_3) && (((&DAT_ram_010d3fe0)[param_1 * 4] & 8) != 0)) {
    *(undefined2 *)(param_2 * 0x20 + DAT_ram_000bb09c + 0x16) = 0x300;
    (&DAT_ram_01083852)[(param_2 - (uint)(byte)(&DAT_ram_000bb9e0)[sVar4 * 0x98]) + param_1 * 2] = 1
    ;
    uVar1 = 1;
  }
  else {
    if ((&DAT_ram_01083840)[(param_2 - (uint)(byte)(&DAT_ram_000bb9e0)[sVar4 * 0x98]) + param_1 * 2]
        == param_3) {
      uVar1 = 3;
    }
    else {
      uVar1 = 0;
    }
    (&DAT_ram_01083840)[(param_2 - (uint)(byte)(&DAT_ram_000bb9e0)[sVar4 * 0x98]) + param_1 * 2] =
         0xffff;
  }
  if ((uVar3 & 0x20) == 0) {
    __enable_irq();
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0000b23a  addi -0x18,sp,sp
ram:0000b23e  st.w lp,0x14[sp]
ram:0000b242  st.w r27,0x10[sp]
ram:0000b246  st.w r28,0xc[sp]
ram:0000b24a  st.w r29,0x8[sp]
ram:0000b24e  mov r6,r28
ram:0000b250  mov r7,r29
ram:0000b252  mov r8,r27
ram:0000b254  mov 0x0,r9
ram:0000b256  mov r29,r16
ram:0000b258  shl 0x5,r16
ram:0000b25a  mov r16,r17
ram:0000b25c  movhi 0xc,r0,r14
ram:0000b260  ld.w -0x4f64[r14],r14
ram:0000b264  mov r17,r15
ram:0000b266  add r14,r15
ram:0000b268  movea 0xff,r0,r13
ram:0000b26c  st.h r13,0x16[r15]
ram:0000b270  mov r27,r11
ram:0000b272  shl 0x1,r11
ram:0000b274  mov r11,r12
ram:0000b276  mov 0xbb140,r17
ram:0000b27c  mov r12,r10
ram:0000b27e  add r17,r10
ram:0000b280  ld.hu 0x0[r10],r10
ram:0000b284  mov r29,r15
ram:0000b286  shl 0x5,r15
ram:0000b288  mov r15,r16
ram:0000b28a  movhi 0xc,r0,r13
ram:0000b28e  ld.w -0x4f64[r13],r13
ram:0000b292  mov r16,r14
ram:0000b294  add r13,r14
ram:0000b296  st.h r10,0x12[r14]
ram:0000b29a  mov r29,r11
ram:0000b29c  shl 0x5,r11
ram:0000b29e  mov r11,r12
ram:0000b2a0  movhi 0xc,r0,r17
ram:0000b2a4  ld.w -0x4f64[r17],r17
ram:0000b2a8  mov r12,r10
ram:0000b2aa  add r17,r10
ram:0000b2ac  mov 0xbb18c,r15
ram:0000b2b2  mov r27,r16
ram:0000b2b4  add r15,r16
ram:0000b2b6  ld.bu 0x0[r16],r14
ram:0000b2ba  st.b r14,0x4[r10]
ram:0000b2be  mov r27,r12
ram:0000b2c0  shl 0x2,r12
ram:0000b2c2  mov r12,r13
ram:0000b2c4  mov 0xbb2dc,r10
ram:0000b2ca  mov r13,r11
ram:0000b2cc  add r10,r11
ram:0000b2ce  ld.w 0x0[r11],r17
ram:0000b2d2  cmp r0,r17
ram:0000b2d4  be 0x0000b320
ram:0000b2d6  mov r29,r15
ram:0000b2d8  shl 0x5,r15
ram:0000b2da  mov r15,r16
ram:0000b2dc  movhi 0xc,r0,r13
ram:0000b2e0  ld.w -0x4f64[r13],r13
ram:0000b2e4  mov r16,r14
ram:0000b2e6  add r13,r14
ram:0000b2e8  movea 0x8,r14,r12
ram:0000b2ec  st.w r12,0x0[sp]
ram:0000b2f0  mov r27,r11
ram:0000b2f2  zxh r11
ram:0000b2f4  st.h r11,0x4[sp]
ram:0000b2f8  mov r27,r10
ram:0000b2fa  shl 0x2,r10
ram:0000b2fc  mov 0xbb2dc,r11
ram:0000b302  add r11,r10
ram:0000b304  movea 0x0,sp,r11
ram:0000b308  ld.w 0x0[r11],r6
ram:0000b30c  ld.w 0x4[r11],r7
ram:0000b310  ld.w 0x0[r10],r10
ram:0000b314  mov 0xb31c,lp
ram:0000b31a  jmp [r10]
ram:0000b31c  cmp r0,r10
ram:0000b31e  be 0x0000b378
ram:0000b320  LAB_ram_0000b320: jarl 0x0000a30c,lp
ram:0000b324  mov r10,r8
ram:0000b326  di
ram:0000b32a  mov 0x0,r9
ram:0000b32c  LAB_ram_0000b32c: mov r29,r16
ram:0000b32e  shl 0x5,r16
ram:0000b330  mov r16,r17
ram:0000b332  movhi 0xc,r0,r14
ram:0000b336  ld.w -0x4f64[r14],r14
ram:0000b33a  mov r17,r15
ram:0000b33c  add r14,r15
ram:0000b33e  movea 0x8,r15,r12
ram:0000b342  mov r9,r13
ram:0000b344  add r12,r13
ram:0000b346  mov r27,r10
ram:0000b348  shl 0x2,r10
ram:0000b34a  mov r10,r11
ram:0000b34c  mov 0xbb1b4,r16
ram:0000b352  mov r11,r17
ram:0000b354  add r16,r17
ram:0000b356  ld.w 0x0[r17],r14
ram:0000b35a  mov r9,r15
ram:0000b35c  add r14,r15
ram:0000b35e  ld.bu 0x0[r15],r12
ram:0000b362  st.b r12,0x0[r13]
ram:0000b366  add 0x1,r9
ram:0000b368  cmp 0x8,r9
ram:0000b36a  blt 0x0000b32c
ram:0000b36c  andi 0x20,r8,r11
ram:0000b370  cmp r0,r11
ram:0000b372  bne 0x0000b378
ram:0000b374  ei
ram:0000b378  LAB_ram_0000b378: jarl 0x0000a30c,lp
ram:0000b37c  mov r10,r11
ram:0000b37e  mov r11,r8
ram:0000b380  di
ram:0000b384  mov r28,r17
ram:0000b386  shl 0x1,r17
ram:0000b388  mov r17,r10
ram:0000b38a  mov r28,r16
ram:0000b38c  sxh r16
ram:0000b38e  mulhi 0x98,r16,r15
ram:0000b392  mov 0xbb9e0,r13
ram:0000b398  mov r15,r14
ram:0000b39a  add r13,r14
ram:0000b39c  ld.bu 0x0[r14],r12
ram:0000b3a0  mov r29,r11
ram:0000b3a2  sub r12,r11
ram:0000b3a4  mov r11,r17
ram:0000b3a6  add r10,r17
ram:0000b3a8  mov r17,r15
ram:0000b3aa  shl 0x2,r15
ram:0000b3ac  mov r15,r16
ram:0000b3ae  mov 0x1083840,r13
ram:0000b3b4  mov r16,r14
ram:0000b3b6  add r13,r14
ram:0000b3b8  ld.w 0x0[r14],r12
ram:0000b3bc  cmp r27,r12
ram:0000b3be  bne 0x0000b428
ram:0000b3c0  mov r28,r10
ram:0000b3c2  shl 0x2,r10
ram:0000b3c4  mov r10,r11
ram:0000b3c6  mov 0x10d3fe0,r16
ram:0000b3cc  mov r11,r17
ram:0000b3ce  add r16,r17
ram:0000b3d0  tst1 0x3,0x0[r17]
ram:0000b3d4  be 0x0000b428
ram:0000b3d6  mov r29,r14
ram:0000b3d8  shl 0x5,r14
ram:0000b3da  mov r14,r15
ram:0000b3dc  movhi 0xc,r0,r12
ram:0000b3e0  ld.w -0x4f64[r12],r12
ram:0000b3e4  mov r15,r13
ram:0000b3e6  add r12,r13
ram:0000b3e8  movea 0x300,r0,r11
ram:0000b3ec  st.h r11,0x16[r13]
ram:0000b3f0  mov r28,r17
ram:0000b3f2  shl 0x1,r17
ram:0000b3f4  mov r17,r10
ram:0000b3f6  mov r28,r16
ram:0000b3f8  sxh r16
ram:0000b3fa  mulhi 0x98,r16,r15
ram:0000b3fe  mov 0xbb9e0,r13
ram:0000b404  mov r15,r14
ram:0000b406  add r13,r14
ram:0000b408  ld.bu 0x0[r14],r12
ram:0000b40c  mov r29,r11
ram:0000b40e  sub r12,r11
ram:0000b410  mov r11,r17
ram:0000b412  add r10,r17
ram:0000b414  mov 0x1083852,r15
ram:0000b41a  mov r17,r16
ram:0000b41c  add r15,r16
ram:0000b41e  mov 0x1,r14
ram:0000b420  st.b r14,0x0[r16]
ram:0000b424  mov 0x1,r9
ram:0000b426  br 0x0000b4a6
ram:0000b428  LAB_ram_0000b428: mov r28,r12
ram:0000b42a  shl 0x1,r12
ram:0000b42c  mov r12,r13
ram:0000b42e  mov r28,r11
ram:0000b430  sxh r11
ram:0000b432  mulhi 0x98,r11,r10
ram:0000b436  mov 0xbb9e0,r16
ram:0000b43c  mov r10,r17
ram:0000b43e  add r16,r17
ram:0000b440  ld.bu 0x0[r17],r15
ram:0000b444  mov r29,r14
ram:0000b446  sub r15,r14
ram:0000b448  mov r14,r12
ram:0000b44a  add r13,r12
ram:0000b44c  mov r12,r10
ram:0000b44e  shl 0x2,r10
ram:0000b450  mov r10,r11
ram:0000b452  mov 0x1083840,r16
ram:0000b458  mov r11,r17
ram:0000b45a  add r16,r17
ram:0000b45c  ld.w 0x0[r17],r15
ram:0000b460  cmp r27,r15
ram:0000b462  bne 0x0000b468
ram:0000b464  mov 0x3,r9
ram:0000b466  br 0x0000b46a
ram:0000b468  LAB_ram_0000b468: mov 0x0,r9
ram:0000b46a  LAB_ram_0000b46a: mov r28,r13
ram:0000b46c  shl 0x1,r13
ram:0000b46e  mov r13,r14
ram:0000b470  mov r28,r12
ram:0000b472  sxh r12
ram:0000b474  mulhi 0x98,r12,r11
ram:0000b478  mov 0xbb9e0,r17
ram:0000b47e  mov r11,r10
ram:0000b480  add r17,r10
ram:0000b482  ld.bu 0x0[r10],r16
ram:0000b486  mov r29,r15
ram:0000b488  sub r16,r15
ram:0000b48a  mov r15,r13
ram:0000b48c  add r14,r13
ram:0000b48e  mov r13,r11
ram:0000b490  shl 0x2,r11
ram:0000b492  mov r11,r12
ram:0000b494  mov 0x1083840,r17
ram:0000b49a  mov r12,r10
ram:0000b49c  add r17,r10
ram:0000b49e  ori 0xffff,r0,r16
ram:0000b4a2  st.w r16,0x0[r10]
ram:0000b4a6  LAB_ram_0000b4a6: andi 0x20,r8,r15
ram:0000b4aa  cmp r0,r15
ram:0000b4ac  bne 0x0000b4b2
ram:0000b4ae  ei
ram:0000b4b2  LAB_ram_0000b4b2: mov r9,r11
ram:0000b4b4  mov r11,r10
ram:0000b4b6  ld.w 0x14[sp],lp
ram:0000b4ba  ld.w 0x8[sp],r29
ram:0000b4be  ld.w 0xc[sp],r28
ram:0000b4c2  ld.w 0x10[sp],r27
ram:0000b4c6  addi 0x18,sp,sp
ram:0000b4ca  jmp [lp]
*/
