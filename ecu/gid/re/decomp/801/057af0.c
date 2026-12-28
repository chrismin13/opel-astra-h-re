// FUN_ram_00057af0 @ ram:00057af0  (312 bytes)

undefined4 FUN_ram_00057af0(int param_1)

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
  FUN_ram_00068a2e(param_1,0);
  FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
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
      psVar2 = (short *)FUN_ram_0005ef1a(&DAT_ram_01028ae4,*(undefined2 *)(uVar3 * 2 + iVar1));
      FUN_ram_00068cea(param_1,(int)(short)(*psVar2 + -7),(int)psVar2[1],(int)*psVar2,
                       (int)(short)(psVar2[1] + 7));
      FUN_ram_00068cea(param_1,(int)*psVar2,(int)(short)(psVar2[1] + 7),(int)*psVar2,
                       (int)(short)(psVar2[1] + psVar2[3]));
      if (uVar3 == uVar4 - 1) {
        FUN_ram_00068cea(param_1,0,(int)psVar2[1],(int)(short)(*psVar2 + -7),(int)psVar2[1]);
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
ram:00057af0  addi -0x18,sp,sp
ram:00057af4  st.w lp,0x14[sp]
ram:00057af8  st.w r26,0x10[sp]
ram:00057afc  st.w r27,0xc[sp]
ram:00057b00  st.w r28,0x8[sp]
ram:00057b04  st.w r29,0x4[sp]
ram:00057b08  movhi 0x100,r0,r1
ram:00057b0c  tst1 0x6,0x1c8[r1]
ram:00057b10  mov r6,r29
ram:00057b12  be 0x00057b20
ram:00057b14  clr1 0x5,-0xbde[r0]
ram:00057b18  clr1 0x5,-0xbbe[r0]
ram:00057b1c  clr1 0x5,-0xbfe[r0]
ram:00057b20  LAB_ram_00057b20: mov r29,r6
ram:00057b22  mov 0x0,r7
ram:00057b24  jarl 0x00068a2e,lp
ram:00057b28  ld.hu 0x14[r29],r16
ram:00057b2c  ld.h 0x10[r29],r6
ram:00057b30  ld.h 0x12[r29],r7
ram:00057b34  ld.hu 0x16[r29],r13
ram:00057b38  add r6,r16
ram:00057b3a  addi -0x1,r16,r8
ram:00057b3e  add r7,r13
ram:00057b40  addi -0x1,r13,r9
ram:00057b44  jarl 0x000b81ea,lp
ram:00057b48  ld.h 0x18a[r29],r10
ram:00057b4c  ld.bu 0x69c[r29],r15
ram:00057b50  andi 0x7,r10,r28
ram:00057b54  cmp r0,r15
ram:00057b56  be 0x00057b5c
ram:00057b58  add 0x1,r28
ram:00057b5a  zxb r28
ram:00057b5c  LAB_ram_00057b5c: cmp 0x5,r28
ram:00057b5e  bnh 0x00057b62
ram:00057b60  mov 0x5,r28
ram:00057b62  LAB_ram_00057b62: mov 0x0,r27
ram:00057b64  br 0x00057bf2
ram:00057b66  LAB_ram_00057b66: ld.w 0x184[r29],r10
ram:00057b6a  cmp r0,r10
ram:00057b6c  be 0x00057bee
ram:00057b6e  ld.w 0x14[r10],r10
ram:00057b72  cmp r0,r10
ram:00057b74  be 0x00057bee
ram:00057b76  mov r27,r13
ram:00057b78  shl 0x1,r13
ram:00057b7a  add r10,r13
ram:00057b7c  ld.hu 0x0[r13],r7
ram:00057b80  mov 0x1028ae4,r6
ram:00057b86  jarl 0x0005ef1a,lp
ram:00057b8a  mov r10,r26
ram:00057b8c  ld.h 0x0[r26],r9
ram:00057b90  ld.h 0x2[r26],r8
ram:00057b94  mov r29,r6
ram:00057b96  addi -0x7,r9,r7
ram:00057b9a  sxh r7
ram:00057b9c  addi 0x7,r8,r14
ram:00057ba0  sxh r14
ram:00057ba2  st.w r14,0x0[sp]
ram:00057ba6  jarl 0x00068cea,lp
ram:00057baa  ld.h 0x2[r26],r14
ram:00057bae  ld.h 0x0[r26],r7
ram:00057bb2  mov r29,r6
ram:00057bb4  ld.hu 0x6[r26],r16
ram:00057bb8  addi 0x7,r14,r8
ram:00057bbc  sxh r8
ram:00057bbe  mov r7,r9
ram:00057bc0  add r16,r14
ram:00057bc2  sxh r14
ram:00057bc4  st.w r14,0x0[sp]
ram:00057bc8  jarl 0x00068cea,lp
ram:00057bcc  addi -0x1,r28,r10
ram:00057bd0  cmp r10,r27
ram:00057bd2  bne 0x00057bee
ram:00057bd4  ld.h 0x0[r26],r17
ram:00057bd8  mov r29,r6
ram:00057bda  ld.h 0x2[r26],r8
ram:00057bde  mov 0x0,r7
ram:00057be0  addi -0x7,r17,r9
ram:00057be4  sxh r9
ram:00057be6  st.w r8,0x0[sp]
ram:00057bea  jarl 0x00068cea,lp
ram:00057bee  LAB_ram_00057bee: add 0x1,r27
ram:00057bf0  zxb r27
ram:00057bf2  LAB_ram_00057bf2: cmp r28,r27
ram:00057bf4  bc 0x00057b66
ram:00057bf6  movhi 0x100,r0,r1
ram:00057bfa  tst1 0x6,0x1c8[r1]
ram:00057bfe  be 0x00057c0c
ram:00057c00  clr1 0x5,-0xbde[r0]
ram:00057c04  clr1 0x5,-0xbbe[r0]
ram:00057c08  set1 0x5,-0xbfe[r0]
ram:00057c0c  LAB_ram_00057c0c: ld.w 0x8[sp],r28
ram:00057c10  ld.w 0x14[sp],lp
ram:00057c14  ld.w 0x4[sp],r29
ram:00057c18  ld.w 0xc[sp],r27
ram:00057c1c  ld.w 0x10[sp],r26
ram:00057c20  mov 0x1,r10
ram:00057c22  addi 0x18,sp,sp
ram:00057c26  jmp [lp]
*/
