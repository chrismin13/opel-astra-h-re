// FUN_ram_000b9b24 @ ram:000b9b24  (382 bytes)

int FUN_ram_000b9b24(short param_1,short param_2,int param_3,int param_4,short param_5,
                    ushort param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = (int)param_5;
  param_6 = param_6 | DAT_ram_01046258;
  if ((iVar3 == 0) && (DAT_ram_0104625a != 0)) {
    iVar3 = (int)DAT_ram_01046254;
  }
  if (iVar3 == -1) {
    iVar3 = 0;
  }
  else if (iVar3 != 0) {
    psVar2 = (short *)FUN_ram_000bb8f4(iVar3);
    param_1 = param_1 + *psVar2;
    param_2 = param_2 + psVar2[1];
    if (param_3 == 0) {
      param_3 = ((int)psVar2[2] - (int)*psVar2) + 1;
    }
    if (param_4 == 0) {
      param_4 = ((int)psVar2[3] - (int)psVar2[1]) + 1;
    }
  }
  iVar1 = FUN_ram_000bb3fe(param_8 + 0x20);
  if (iVar1 != 0) {
    DAT_ram_0104625a = DAT_ram_0104625a + 1;
    psVar2 = (short *)FUN_ram_000bb8f4(iVar1);
    *psVar2 = param_1;
    psVar2[1] = param_2;
    psVar2[2] = (short)param_3 + param_1 + -1;
    psVar2[3] = (short)param_4 + param_2 + -1;
    *(undefined4 *)(psVar2 + 8) = param_7;
    psVar2[0xe] = psVar2[0xe] | param_6 & 0x3f8f;
    FUN_ram_000b96cc(iVar1);
    FUN_ram_000b971e(iVar1,iVar3);
    if ((param_6 & 0x20) != 0) {
      FUN_ram_000b97e8(iVar1);
    }
    if ((param_6 & 1) != 0) {
      DAT_ram_01046090 = DAT_ram_01046090 + 1;
    }
    if ((param_6 & 0x40) != 0) {
      FUN_ram_000bae38(iVar1);
    }
    if ((param_6 & 2) != 0) {
      *(byte *)(psVar2 + 0xe) = *(byte *)(psVar2 + 0xe) | 2;
      FUN_ram_000b9aac(iVar1);
    }
    FUN_ram_000b9afe(iVar1,1);
  }
  return (int)(short)iVar1;
}


/* ---- disassembly ----
ram:000b9b24  addi -0x28,sp,sp
ram:000b9b28  st.w lp,0x24[sp]
ram:000b9b2c  st.w r23,0x18[sp]
ram:000b9b30  mov r6,r23
ram:000b9b32  st.w r22,0x1c[sp]
ram:000b9b36  mov r7,r22
ram:000b9b38  st.w r25,0x10[sp]
ram:000b9b3c  mov r8,r25
ram:000b9b3e  st.w r24,0x14[sp]
ram:000b9b42  mov r9,r24
ram:000b9b44  st.w r21,0x20[sp]
ram:000b9b48  st.w r26,0xc[sp]
ram:000b9b4c  st.w r27,0x8[sp]
ram:000b9b50  st.w r29,0x0[sp]
ram:000b9b54  movhi 0x104,r0,r17
ram:000b9b58  st.w r28,0x4[sp]
ram:000b9b5c  ld.h 0x6258[r17],r17
ram:000b9b60  ld.h 0x2c[sp],r28
ram:000b9b64  ld.w 0x30[sp],r21
ram:000b9b68  ld.h 0x28[sp],r26
ram:000b9b6c  ld.w 0x34[sp],r29
ram:000b9b70  or r17,r28
ram:000b9b72  andi 0xffff,r28,r28
ram:000b9b76  cmp r0,r26
ram:000b9b78  bne 0x000b9b90
ram:000b9b7a  movhi 0x104,r0,r14
ram:000b9b7e  ld.h 0x625a[r14],r14
ram:000b9b82  andi 0xffff,r14,r0
ram:000b9b86  be 0x000b9b90
ram:000b9b88  movhi 0x104,r0,r26
ram:000b9b8c  ld.h 0x6254[r26],r26
ram:000b9b90  LAB_ram_000b9b90: cmp -0x1,r26
ram:000b9b92  bne 0x000b9b98
ram:000b9b94  mov 0x0,r26
ram:000b9b96  br 0x000b9bcc
ram:000b9b98  LAB_ram_000b9b98: cmp r0,r26
ram:000b9b9a  be 0x000b9bcc
ram:000b9b9c  mov r26,r6
ram:000b9b9e  jarl 0x000bb8f4,lp
ram:000b9ba2  mov r10,r11
ram:000b9ba4  ld.h 0x0[r11],r12
ram:000b9ba8  ld.h 0x2[r11],r13
ram:000b9bac  add r12,r23
ram:000b9bae  add r13,r22
ram:000b9bb0  cmp r0,r25
ram:000b9bb2  bne 0x000b9bbe
ram:000b9bb4  ld.h 0x4[r11],r10
ram:000b9bb8  sub r12,r10
ram:000b9bba  addi 0x1,r10,r25
ram:000b9bbe  LAB_ram_000b9bbe: cmp r0,r24
ram:000b9bc0  bne 0x000b9bcc
ram:000b9bc2  ld.h 0x6[r11],r16
ram:000b9bc6  sub r13,r16
ram:000b9bc8  addi 0x1,r16,r24
ram:000b9bcc  LAB_ram_000b9bcc: addi 0x20,r29,r6
ram:000b9bd0  jarl 0x000bb3fe,lp
ram:000b9bd4  mov r10,r29
ram:000b9bd6  cmp r0,r29
ram:000b9bd8  be 0x000b9c6e
ram:000b9bda  movhi 0x104,r0,r10
ram:000b9bde  ld.h 0x625a[r10],r11
ram:000b9be2  mov r29,r6
ram:000b9be4  add 0x1,r11
ram:000b9be6  st.h r11,0x625a[r10]
ram:000b9bea  jarl 0x000bb8f4,lp
ram:000b9bee  mov r10,r27
ram:000b9bf0  st.h r23,0x0[r27]
ram:000b9bf4  st.h r22,0x2[r27]
ram:000b9bf8  add r23,r25
ram:000b9bfa  addi -0x1,r25,r16
ram:000b9bfe  st.h r16,0x4[r27]
ram:000b9c02  add r22,r24
ram:000b9c04  addi -0x1,r24,r14
ram:000b9c08  ld.h 0x1c[r27],r17
ram:000b9c0c  st.h r14,0x6[r27]
ram:000b9c10  st.w r21,0x10[r27]
ram:000b9c14  andi 0x3f8f,r28,r11
ram:000b9c18  or r11,r17
ram:000b9c1a  st.h r17,0x1c[r27]
ram:000b9c1e  mov r29,r6
ram:000b9c20  jarl 0x000b96cc,lp
ram:000b9c24  mov r29,r6
ram:000b9c26  mov r26,r7
ram:000b9c28  jarl 0x000b971e,lp
ram:000b9c2c  andi 0x20,r28,r11
ram:000b9c30  be 0x000b9c38
ram:000b9c32  mov r29,r6
ram:000b9c34  jarl 0x000b97e8,lp
ram:000b9c38  LAB_ram_000b9c38: andi 0x1,r28,r14
ram:000b9c3c  be 0x000b9c4c
ram:000b9c3e  movhi 0x104,r0,r10
ram:000b9c42  ld.w 0x6090[r10],r12
ram:000b9c46  add 0x1,r12
ram:000b9c48  st.w r12,0x6090[r10]
ram:000b9c4c  LAB_ram_000b9c4c: andi 0x40,r28,r17
ram:000b9c50  be 0x000b9c58
ram:000b9c52  mov r29,r6
ram:000b9c54  jarl 0x000bae38,lp
ram:000b9c58  LAB_ram_000b9c58: shr 0x2,r28
ram:000b9c5a  bnc 0x000b9c66
ram:000b9c5c  set1 0x1,0x1c[r27]
ram:000b9c60  mov r29,r6
ram:000b9c62  jarl 0x000b9aac,lp
ram:000b9c66  LAB_ram_000b9c66: mov r29,r6
ram:000b9c68  mov 0x1,r7
ram:000b9c6a  jarl 0x000b9afe,lp
ram:000b9c6e  LAB_ram_000b9c6e: ld.w 0x1c[sp],r22
ram:000b9c72  ld.w 0x18[sp],r23
ram:000b9c76  ld.w 0x24[sp],lp
ram:000b9c7a  mov r29,r10
ram:000b9c7c  ld.w 0x0[sp],r29
ram:000b9c80  ld.w 0x4[sp],r28
ram:000b9c84  ld.w 0x8[sp],r27
ram:000b9c88  ld.w 0xc[sp],r26
ram:000b9c8c  ld.w 0x10[sp],r25
ram:000b9c90  ld.w 0x14[sp],r24
ram:000b9c94  ld.w 0x20[sp],r21
ram:000b9c98  shl 0x10,r10
ram:000b9c9a  sar 0x10,r10
ram:000b9c9c  addi 0x28,sp,sp
ram:000b9ca0  jmp [lp]
*/
