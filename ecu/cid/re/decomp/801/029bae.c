// sig_ls_530_b1_5 @ ram:00029bae  (336 bytes)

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
  uVar4 = (uint)DAT_ram_010d4b34;
  if ((iVar3 == 1) || (-1 < (int)(uVar4 << 0x18))) {
    iVar3 = 1;
    raw_ls_530_b1_5_set(0,1);
  }
  bVar2 = DAT_ram_010d5555 & 0x80;
  bVar1 = vn_rx_active >> 5;
  bVar5 = -1 < DAT_ram_010d54fc;
  raw_ls_530_b1_5_get(param_2);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (iVar3 != 0) << 2 | (bVar2 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | bVar5;
  return param_1;
}


/* ---- disassembly ----
ram:00029bae  addi -0x18,sp,sp
ram:00029bb2  st.w lp,0x14[sp]
ram:00029bb6  st.w r25,0x10[sp]
ram:00029bba  st.w r26,0xc[sp]
ram:00029bbe  st.w r27,0x8[sp]
ram:00029bc2  st.w r28,0x4[sp]
ram:00029bc6  st.w r29,0x0[sp]
ram:00029bca  mov r6,r26
ram:00029bcc  mov r7,r25
ram:00029bce  mov 0x0,r29
ram:00029bd0  mov r25,r6
ram:00029bd2  jarl 0x00019f58,lp
ram:00029bd6  mov r10,r28
ram:00029bd8  movhi 0x10d,r0,r17
ram:00029bdc  ld.bu 0x4b34[r17],r17
ram:00029be0  mov r17,r16
ram:00029be2  shl 0x18,r16
ram:00029be4  shr 0x1f,r16
ram:00029be6  mov r16,r17
ram:00029be8  mov r17,r27
ram:00029bea  mov r28,r15
ram:00029bec  cmp 0x1,r15
ram:00029bee  be 0x00029bf6
ram:00029bf0  mov r27,r14
ram:00029bf2  cmp r0,r14
ram:00029bf4  bne 0x00029c02
ram:00029bf6  LAB_ram_00029bf6: mov 0x1,r28
ram:00029bf8  mov r28,r13
ram:00029bfa  mov r13,r7
ram:00029bfc  mov 0x0,r6
ram:00029bfe  jarl 0x0001a0b0,lp
ram:00029c02  LAB_ram_00029c02: mov r27,r12
ram:00029c04  cmp r0,r12
ram:00029c06  be 0x00029c0c
ram:00029c08  mov 0x0,r10
ram:00029c0a  br 0x00029c0e
ram:00029c0c  LAB_ram_00029c0c: mov 0x1,r10
ram:00029c0e  LAB_ram_00029c0e: mov r29,r11
ram:00029c10  movea 0xef,r0,r18
ram:00029c14  and r18,r11
ram:00029c16  andi 0x1,r10,r10
ram:00029c1a  shl 0x4,r10
ram:00029c1c  or r10,r11
ram:00029c1e  mov r11,r29
ram:00029c20  zxb r29
ram:00029c22  mov r28,r17
ram:00029c24  cmp r0,r17
ram:00029c26  be 0x00029c2c
ram:00029c28  mov 0x1,r10
ram:00029c2a  br 0x00029c2e
ram:00029c2c  LAB_ram_00029c2c: mov 0x0,r10
ram:00029c2e  LAB_ram_00029c2e: mov r29,r16
ram:00029c30  movea 0xfb,r0,r18
ram:00029c34  and r18,r16
ram:00029c36  andi 0x1,r10,r15
ram:00029c3a  shl 0x2,r15
ram:00029c3c  or r15,r16
ram:00029c3e  mov r16,r29
ram:00029c40  zxb r29
ram:00029c42  mov 0x10d554b,r13
ram:00029c48  addi 0xa,r13,r14
ram:00029c4c  ld.bu 0x0[r14],r11
ram:00029c50  andi 0x80,r11,r12
ram:00029c54  cmp r0,r12
ram:00029c56  be 0x00029c5c
ram:00029c58  mov 0x1,r11
ram:00029c5a  br 0x00029c5e
ram:00029c5c  LAB_ram_00029c5c: mov 0x0,r11
ram:00029c5e  LAB_ram_00029c5e: mov r29,r10
ram:00029c60  movea 0xfd,r0,r18
ram:00029c64  and r18,r10
ram:00029c66  andi 0x1,r11,r17
ram:00029c6a  shl 0x1,r17
ram:00029c6c  or r17,r10
ram:00029c6e  mov r10,r29
ram:00029c70  zxb r29
ram:00029c72  movhi 0x10d,r0,r15
ram:00029c76  ld.bu 0x5544[r15],r15
ram:00029c7a  mov r15,r16
ram:00029c7c  shr 0x5,r16
ram:00029c7e  mov r16,r14
ram:00029c80  zxb r14
ram:00029c82  andi 0x1,r14,r13
ram:00029c86  cmp r0,r13
ram:00029c88  setfe r10
ram:00029c8c  mov r29,r12
ram:00029c8e  movea 0xdf,r0,r18
ram:00029c92  and r18,r12
ram:00029c94  andi 0x1,r10,r11
ram:00029c98  shl 0x5,r11
ram:00029c9a  or r11,r12
ram:00029c9c  mov r12,r29
ram:00029c9e  zxb r29
ram:00029ca0  mov 0x10d54f2,r17
ram:00029ca6  addi 0xa,r17,r10
ram:00029caa  ld.bu 0x0[r10],r15
ram:00029cae  mov r15,r16
ram:00029cb0  shr 0x7,r16
ram:00029cb2  mov r16,r14
ram:00029cb4  zxb r14
ram:00029cb6  andi 0x1,r14,r13
ram:00029cba  cmp r0,r13
ram:00029cbc  setfe r10
ram:00029cc0  mov r29,r12
ram:00029cc2  movea 0xfe,r0,r18
ram:00029cc6  and r18,r12
ram:00029cc8  andi 0x1,r10,r11
ram:00029ccc  or r11,r12
ram:00029cce  mov r12,r29
ram:00029cd0  zxb r29
ram:00029cd2  mov r25,r6
ram:00029cd4  jarl 0x00019f58,lp
ram:00029cd8  st.b r29,0x0[r26]
ram:00029cdc  mov r26,r11
ram:00029cde  mov r11,r10
ram:00029ce0  ld.w 0x14[sp],lp
ram:00029ce4  ld.w 0x0[sp],r29
ram:00029ce8  ld.w 0x4[sp],r28
ram:00029cec  ld.w 0x8[sp],r27
ram:00029cf0  ld.w 0xc[sp],r26
ram:00029cf4  ld.w 0x10[sp],r25
ram:00029cf8  addi 0x18,sp,sp
ram:00029cfc  jmp [lp]
*/
