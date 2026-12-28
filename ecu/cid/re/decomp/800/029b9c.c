// sig_ls_530_b1_5 @ ram:00029b9c  (336 bytes)

/* Reads LS 530 byte 1, 5 with its validity bit; status 0 = good (status bit 4 set unless LS 145
   b4.7 set) */

byte * sig_ls_530_b1_5(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  iVar3 = raw_ls_530_b1_5_get(param_2);
  uVar4 = (uint)DAT_ram_010d420c;
  if ((iVar3 == 1) || (-1 < (int)(uVar4 << 0x18))) {
    iVar3 = 1;
    raw_ls_530_b1_5_set(0,1);
  }
  bVar2 = DAT_ram_010d4c2d & 0x80;
  bVar1 = vn_rx_active >> 5;
  bVar5 = -1 < DAT_ram_010d4bd4;
  raw_ls_530_b1_5_get(param_2);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (iVar3 != 0) << 2 | (bVar2 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | bVar5;
  return param_1;
}


/* ---- disassembly ----
ram:00029b9c  addi -0x18,sp,sp
ram:00029ba0  st.w lp,0x14[sp]
ram:00029ba4  st.w r25,0x10[sp]
ram:00029ba8  st.w r26,0xc[sp]
ram:00029bac  st.w r27,0x8[sp]
ram:00029bb0  st.w r28,0x4[sp]
ram:00029bb4  st.w r29,0x0[sp]
ram:00029bb8  mov r6,r26
ram:00029bba  mov r7,r25
ram:00029bbc  mov 0x0,r29
ram:00029bbe  mov r25,r6
ram:00029bc0  jarl 0x00019f58,lp
ram:00029bc4  mov r10,r28
ram:00029bc6  movhi 0x10d,r0,r17
ram:00029bca  ld.bu 0x420c[r17],r17
ram:00029bce  mov r17,r16
ram:00029bd0  shl 0x18,r16
ram:00029bd2  shr 0x1f,r16
ram:00029bd4  mov r16,r17
ram:00029bd6  mov r17,r27
ram:00029bd8  mov r28,r15
ram:00029bda  cmp 0x1,r15
ram:00029bdc  be 0x00029be4
ram:00029bde  mov r27,r14
ram:00029be0  cmp r0,r14
ram:00029be2  bne 0x00029bf0
ram:00029be4  LAB_ram_00029be4: mov 0x1,r28
ram:00029be6  mov r28,r13
ram:00029be8  mov r13,r7
ram:00029bea  mov 0x0,r6
ram:00029bec  jarl 0x0001a0b0,lp
ram:00029bf0  LAB_ram_00029bf0: mov r27,r12
ram:00029bf2  cmp r0,r12
ram:00029bf4  be 0x00029bfa
ram:00029bf6  mov 0x0,r10
ram:00029bf8  br 0x00029bfc
ram:00029bfa  LAB_ram_00029bfa: mov 0x1,r10
ram:00029bfc  LAB_ram_00029bfc: mov r29,r11
ram:00029bfe  movea 0xef,r0,r18
ram:00029c02  and r18,r11
ram:00029c04  andi 0x1,r10,r10
ram:00029c08  shl 0x4,r10
ram:00029c0a  or r10,r11
ram:00029c0c  mov r11,r29
ram:00029c0e  zxb r29
ram:00029c10  mov r28,r17
ram:00029c12  cmp r0,r17
ram:00029c14  be 0x00029c1a
ram:00029c16  mov 0x1,r10
ram:00029c18  br 0x00029c1c
ram:00029c1a  LAB_ram_00029c1a: mov 0x0,r10
ram:00029c1c  LAB_ram_00029c1c: mov r29,r16
ram:00029c1e  movea 0xfb,r0,r18
ram:00029c22  and r18,r16
ram:00029c24  andi 0x1,r10,r15
ram:00029c28  shl 0x2,r15
ram:00029c2a  or r15,r16
ram:00029c2c  mov r16,r29
ram:00029c2e  zxb r29
ram:00029c30  mov 0x10d4c23,r13
ram:00029c36  addi 0xa,r13,r14
ram:00029c3a  ld.bu 0x0[r14],r11
ram:00029c3e  andi 0x80,r11,r12
ram:00029c42  cmp r0,r12
ram:00029c44  be 0x00029c4a
ram:00029c46  mov 0x1,r11
ram:00029c48  br 0x00029c4c
ram:00029c4a  LAB_ram_00029c4a: mov 0x0,r11
ram:00029c4c  LAB_ram_00029c4c: mov r29,r10
ram:00029c4e  movea 0xfd,r0,r18
ram:00029c52  and r18,r10
ram:00029c54  andi 0x1,r11,r17
ram:00029c58  shl 0x1,r17
ram:00029c5a  or r17,r10
ram:00029c5c  mov r10,r29
ram:00029c5e  zxb r29
ram:00029c60  movhi 0x10d,r0,r15
ram:00029c64  ld.bu 0x4c1c[r15],r15
ram:00029c68  mov r15,r16
ram:00029c6a  shr 0x5,r16
ram:00029c6c  mov r16,r14
ram:00029c6e  zxb r14
ram:00029c70  andi 0x1,r14,r13
ram:00029c74  cmp r0,r13
ram:00029c76  setfe r10
ram:00029c7a  mov r29,r12
ram:00029c7c  movea 0xdf,r0,r18
ram:00029c80  and r18,r12
ram:00029c82  andi 0x1,r10,r11
ram:00029c86  shl 0x5,r11
ram:00029c88  or r11,r12
ram:00029c8a  mov r12,r29
ram:00029c8c  zxb r29
ram:00029c8e  mov 0x10d4bca,r17
ram:00029c94  addi 0xa,r17,r10
ram:00029c98  ld.bu 0x0[r10],r15
ram:00029c9c  mov r15,r16
ram:00029c9e  shr 0x7,r16
ram:00029ca0  mov r16,r14
ram:00029ca2  zxb r14
ram:00029ca4  andi 0x1,r14,r13
ram:00029ca8  cmp r0,r13
ram:00029caa  setfe r10
ram:00029cae  mov r29,r12
ram:00029cb0  movea 0xfe,r0,r18
ram:00029cb4  and r18,r12
ram:00029cb6  andi 0x1,r10,r11
ram:00029cba  or r11,r12
ram:00029cbc  mov r12,r29
ram:00029cbe  zxb r29
ram:00029cc0  mov r25,r6
ram:00029cc2  jarl 0x00019f58,lp
ram:00029cc6  st.b r29,0x0[r26]
ram:00029cca  mov r26,r11
ram:00029ccc  mov r11,r10
ram:00029cce  ld.w 0x14[sp],lp
ram:00029cd2  ld.w 0x0[sp],r29
ram:00029cd6  ld.w 0x4[sp],r28
ram:00029cda  ld.w 0x8[sp],r27
ram:00029cde  ld.w 0xc[sp],r26
ram:00029ce2  ld.w 0x10[sp],r25
ram:00029ce6  addi 0x18,sp,sp
ram:00029cea  jmp [lp]
*/
