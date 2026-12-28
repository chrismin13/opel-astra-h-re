// sig_ls_530_b0_3 @ ram:00029a5e  (336 bytes)

/* Reads LS 530 byte 0, 3 with its validity bit; status 0 = good (status bit 4 set unless LS 145
   b4.7 set) */

byte * sig_ls_530_b0_3(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = raw_ls_530_b0_3_get(param_2);
  uVar5 = (uint)DAT_ram_010d4b34;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    raw_ls_530_b0_3_set(0,1);
  }
  bVar3 = DAT_ram_010d5555 & 0x20;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d54fc >> 5;
  raw_ls_530_b0_3_get(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029a5e  addi -0x18,sp,sp
ram:00029a62  st.w lp,0x14[sp]
ram:00029a66  st.w r25,0x10[sp]
ram:00029a6a  st.w r26,0xc[sp]
ram:00029a6e  st.w r27,0x8[sp]
ram:00029a72  st.w r28,0x4[sp]
ram:00029a76  st.w r29,0x0[sp]
ram:00029a7a  mov r6,r26
ram:00029a7c  mov r7,r25
ram:00029a7e  mov 0x0,r29
ram:00029a80  mov r25,r6
ram:00029a82  jarl 0x00019eb8,lp
ram:00029a86  mov r10,r28
ram:00029a88  movhi 0x10d,r0,r17
ram:00029a8c  ld.bu 0x4b34[r17],r17
ram:00029a90  mov r17,r16
ram:00029a92  shl 0x18,r16
ram:00029a94  shr 0x1f,r16
ram:00029a96  mov r16,r17
ram:00029a98  mov r17,r27
ram:00029a9a  mov r28,r15
ram:00029a9c  cmp 0x1,r15
ram:00029a9e  be 0x00029aa6
ram:00029aa0  mov r27,r14
ram:00029aa2  cmp r0,r14
ram:00029aa4  bne 0x00029ab2
ram:00029aa6  LAB_ram_00029aa6: mov 0x1,r28
ram:00029aa8  mov r28,r13
ram:00029aaa  mov r13,r7
ram:00029aac  mov 0x0,r6
ram:00029aae  jarl 0x0001a000,lp
ram:00029ab2  LAB_ram_00029ab2: mov r27,r12
ram:00029ab4  cmp r0,r12
ram:00029ab6  be 0x00029abc
ram:00029ab8  mov 0x0,r10
ram:00029aba  br 0x00029abe
ram:00029abc  LAB_ram_00029abc: mov 0x1,r10
ram:00029abe  LAB_ram_00029abe: mov r29,r11
ram:00029ac0  movea 0xef,r0,r18
ram:00029ac4  and r18,r11
ram:00029ac6  andi 0x1,r10,r10
ram:00029aca  shl 0x4,r10
ram:00029acc  or r10,r11
ram:00029ace  mov r11,r29
ram:00029ad0  zxb r29
ram:00029ad2  mov r28,r17
ram:00029ad4  cmp r0,r17
ram:00029ad6  be 0x00029adc
ram:00029ad8  mov 0x1,r10
ram:00029ada  br 0x00029ade
ram:00029adc  LAB_ram_00029adc: mov 0x0,r10
ram:00029ade  LAB_ram_00029ade: mov r29,r16
ram:00029ae0  movea 0xfb,r0,r18
ram:00029ae4  and r18,r16
ram:00029ae6  andi 0x1,r10,r15
ram:00029aea  shl 0x2,r15
ram:00029aec  or r15,r16
ram:00029aee  mov r16,r29
ram:00029af0  zxb r29
ram:00029af2  mov 0x10d554b,r13
ram:00029af8  addi 0xa,r13,r14
ram:00029afc  ld.bu 0x0[r14],r11
ram:00029b00  andi 0x20,r11,r12
ram:00029b04  cmp r0,r12
ram:00029b06  be 0x00029b0c
ram:00029b08  mov 0x1,r11
ram:00029b0a  br 0x00029b0e
ram:00029b0c  LAB_ram_00029b0c: mov 0x0,r11
ram:00029b0e  LAB_ram_00029b0e: mov r29,r10
ram:00029b10  movea 0xfd,r0,r18
ram:00029b14  and r18,r10
ram:00029b16  andi 0x1,r11,r17
ram:00029b1a  shl 0x1,r17
ram:00029b1c  or r17,r10
ram:00029b1e  mov r10,r29
ram:00029b20  zxb r29
ram:00029b22  movhi 0x10d,r0,r15
ram:00029b26  ld.bu 0x5544[r15],r15
ram:00029b2a  mov r15,r16
ram:00029b2c  shr 0x5,r16
ram:00029b2e  mov r16,r14
ram:00029b30  zxb r14
ram:00029b32  andi 0x1,r14,r13
ram:00029b36  cmp r0,r13
ram:00029b38  setfe r10
ram:00029b3c  mov r29,r12
ram:00029b3e  movea 0xdf,r0,r18
ram:00029b42  and r18,r12
ram:00029b44  andi 0x1,r10,r11
ram:00029b48  shl 0x5,r11
ram:00029b4a  or r11,r12
ram:00029b4c  mov r12,r29
ram:00029b4e  zxb r29
ram:00029b50  mov 0x10d54f2,r17
ram:00029b56  addi 0xa,r17,r10
ram:00029b5a  ld.bu 0x0[r10],r15
ram:00029b5e  mov r15,r16
ram:00029b60  shr 0x5,r16
ram:00029b62  mov r16,r14
ram:00029b64  zxb r14
ram:00029b66  andi 0x1,r14,r13
ram:00029b6a  cmp r0,r13
ram:00029b6c  setfe r10
ram:00029b70  mov r29,r12
ram:00029b72  movea 0xfe,r0,r18
ram:00029b76  and r18,r12
ram:00029b78  andi 0x1,r10,r11
ram:00029b7c  or r11,r12
ram:00029b7e  mov r12,r29
ram:00029b80  zxb r29
ram:00029b82  mov r25,r6
ram:00029b84  jarl 0x00019eb8,lp
ram:00029b88  st.b r29,0x0[r26]
ram:00029b8c  mov r26,r11
ram:00029b8e  mov r11,r10
ram:00029b90  ld.w 0x14[sp],lp
ram:00029b94  ld.w 0x0[sp],r29
ram:00029b98  ld.w 0x4[sp],r28
ram:00029b9c  ld.w 0x8[sp],r27
ram:00029ba0  ld.w 0xc[sp],r26
ram:00029ba4  ld.w 0x10[sp],r25
ram:00029ba8  addi 0x18,sp,sp
ram:00029bac  jmp [lp]
*/
