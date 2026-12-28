// FUN_ram_00057ab6 @ ram:00057ab6  (312 bytes)

undefined4 FUN_ram_00057ab6(int param_1)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  
  if ((DAT_ram_010001c8 & 0x40) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_000689f4(param_1,0);
  FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  uVar4 = (int)*(short *)(param_1 + 0x18a) & 7;
  if (*(char *)(param_1 + 0x69c) != '\0') {
    uVar4 = uVar4 + 1;
  }
  if (5 < uVar4) {
    uVar4 = 5;
  }
  for (uVar3 = 0; uVar3 < uVar4; uVar3 = uVar3 + 1 & 0xff) {
    if ((*(int *)(param_1 + 0x184) != 0) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x184) + 0x14), iVar1 != 0)) {
      psVar2 = (short *)FUN_ram_0005eee0(&DAT_ram_010289b4,*(undefined2 *)(uVar3 * 2 + iVar1));
      FUN_ram_00068cb0(param_1,(int)(short)(*psVar2 + -7),(int)psVar2[1],(int)*psVar2,
                       (int)(short)(psVar2[1] + 7));
      FUN_ram_00068cb0(param_1,(int)*psVar2,(int)(short)(psVar2[1] + 7),(int)*psVar2,
                       (int)(short)(psVar2[1] + psVar2[3]));
      if (uVar3 == uVar4 - 1) {
        FUN_ram_00068cb0(param_1,0,(int)psVar2[1],(int)(short)(*psVar2 + -7),(int)psVar2[1]);
      }
    }
  }
  if ((DAT_ram_010001c8 & 0x40) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return 1;
}


/* ---- disassembly ----
ram:00057ab6  addi -0x18,sp,sp
ram:00057aba  st.w lp,0x14[sp]
ram:00057abe  st.w r26,0x10[sp]
ram:00057ac2  st.w r27,0xc[sp]
ram:00057ac6  st.w r28,0x8[sp]
ram:00057aca  st.w r29,0x4[sp]
ram:00057ace  movhi 0x100,r0,r1
ram:00057ad2  tst1 0x6,0x1c8[r1]
ram:00057ad6  mov r6,r29
ram:00057ad8  be 0x00057ae6
ram:00057ada  clr1 0x5,-0xbde[r0]
ram:00057ade  clr1 0x5,-0xbbe[r0]
ram:00057ae2  clr1 0x5,-0xbfe[r0]
ram:00057ae6  LAB_ram_00057ae6: mov r29,r6
ram:00057ae8  mov 0x0,r7
ram:00057aea  jarl 0x000689f4,lp
ram:00057aee  ld.hu 0x14[r29],r16
ram:00057af2  ld.h 0x10[r29],r6
ram:00057af6  ld.h 0x12[r29],r7
ram:00057afa  ld.hu 0x16[r29],r13
ram:00057afe  add r6,r16
ram:00057b00  addi -0x1,r16,r8
ram:00057b04  add r7,r13
ram:00057b06  addi -0x1,r13,r9
ram:00057b0a  jarl 0x000b732a,lp
ram:00057b0e  ld.h 0x18a[r29],r10
ram:00057b12  ld.bu 0x69c[r29],r15
ram:00057b16  andi 0x7,r10,r28
ram:00057b1a  cmp r0,r15
ram:00057b1c  be 0x00057b22
ram:00057b1e  add 0x1,r28
ram:00057b20  zxb r28
ram:00057b22  LAB_ram_00057b22: cmp 0x5,r28
ram:00057b24  bnh 0x00057b28
ram:00057b26  mov 0x5,r28
ram:00057b28  LAB_ram_00057b28: mov 0x0,r27
ram:00057b2a  br 0x00057bb8
ram:00057b2c  LAB_ram_00057b2c: ld.w 0x184[r29],r10
ram:00057b30  cmp r0,r10
ram:00057b32  be 0x00057bb4
ram:00057b34  ld.w 0x14[r10],r10
ram:00057b38  cmp r0,r10
ram:00057b3a  be 0x00057bb4
ram:00057b3c  mov r27,r13
ram:00057b3e  shl 0x1,r13
ram:00057b40  add r10,r13
ram:00057b42  ld.hu 0x0[r13],r7
ram:00057b46  mov 0x10289b4,r6
ram:00057b4c  jarl 0x0005eee0,lp
ram:00057b50  mov r10,r26
ram:00057b52  ld.h 0x0[r26],r9
ram:00057b56  ld.h 0x2[r26],r8
ram:00057b5a  mov r29,r6
ram:00057b5c  addi -0x7,r9,r7
ram:00057b60  sxh r7
ram:00057b62  addi 0x7,r8,r14
ram:00057b66  sxh r14
ram:00057b68  st.w r14,0x0[sp]
ram:00057b6c  jarl 0x00068cb0,lp
ram:00057b70  ld.h 0x2[r26],r14
ram:00057b74  ld.h 0x0[r26],r7
ram:00057b78  mov r29,r6
ram:00057b7a  ld.hu 0x6[r26],r16
ram:00057b7e  addi 0x7,r14,r8
ram:00057b82  sxh r8
ram:00057b84  mov r7,r9
ram:00057b86  add r16,r14
ram:00057b88  sxh r14
ram:00057b8a  st.w r14,0x0[sp]
ram:00057b8e  jarl 0x00068cb0,lp
ram:00057b92  addi -0x1,r28,r10
ram:00057b96  cmp r10,r27
ram:00057b98  bne 0x00057bb4
ram:00057b9a  ld.h 0x0[r26],r17
ram:00057b9e  mov r29,r6
ram:00057ba0  ld.h 0x2[r26],r8
ram:00057ba4  mov 0x0,r7
ram:00057ba6  addi -0x7,r17,r9
ram:00057baa  sxh r9
ram:00057bac  st.w r8,0x0[sp]
ram:00057bb0  jarl 0x00068cb0,lp
ram:00057bb4  LAB_ram_00057bb4: add 0x1,r27
ram:00057bb6  zxb r27
ram:00057bb8  LAB_ram_00057bb8: cmp r28,r27
ram:00057bba  bc 0x00057b2c
ram:00057bbc  movhi 0x100,r0,r1
ram:00057bc0  tst1 0x6,0x1c8[r1]
ram:00057bc4  be 0x00057bd2
ram:00057bc6  clr1 0x5,-0xbde[r0]
ram:00057bca  clr1 0x5,-0xbbe[r0]
ram:00057bce  set1 0x5,-0xbfe[r0]
ram:00057bd2  LAB_ram_00057bd2: ld.w 0x8[sp],r28
ram:00057bd6  ld.w 0x14[sp],lp
ram:00057bda  ld.w 0x4[sp],r29
ram:00057bde  ld.w 0xc[sp],r27
ram:00057be2  ld.w 0x10[sp],r26
ram:00057be6  mov 0x1,r10
ram:00057be8  addi 0x18,sp,sp
ram:00057bec  jmp [lp]
*/
