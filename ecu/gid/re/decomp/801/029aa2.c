// FUN_ram_00029aa2 @ ram:00029aa2  (336 bytes)

byte * FUN_ram_00029aa2(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_ram_00019e60(param_2);
  uVar5 = (uint)DAT_ram_01045968;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    FUN_ram_00019fb0(0,1);
  }
  bVar3 = DAT_ram_01046345 & 0x40;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462ec >> 6;
  FUN_ram_00019e60(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029aa2  addi -0x18,sp,sp
ram:00029aa6  st.w lp,0x14[sp]
ram:00029aaa  st.w r25,0x10[sp]
ram:00029aae  st.w r26,0xc[sp]
ram:00029ab2  st.w r27,0x8[sp]
ram:00029ab6  st.w r28,0x4[sp]
ram:00029aba  st.w r29,0x0[sp]
ram:00029abe  mov r6,r26
ram:00029ac0  mov r7,r25
ram:00029ac2  mov 0x0,r29
ram:00029ac4  mov r25,r6
ram:00029ac6  jarl 0x00019e60,lp
ram:00029aca  mov r10,r28
ram:00029acc  movhi 0x104,r0,r17
ram:00029ad0  ld.bu 0x5968[r17],r17
ram:00029ad4  mov r17,r16
ram:00029ad6  shl 0x18,r16
ram:00029ad8  shr 0x1f,r16
ram:00029ada  mov r16,r17
ram:00029adc  mov r17,r27
ram:00029ade  mov r28,r15
ram:00029ae0  cmp 0x1,r15
ram:00029ae2  be 0x00029aea
ram:00029ae4  mov r27,r14
ram:00029ae6  cmp r0,r14
ram:00029ae8  bne 0x00029af6
ram:00029aea  LAB_ram_00029aea: mov 0x1,r28
ram:00029aec  mov r28,r13
ram:00029aee  mov r13,r7
ram:00029af0  mov 0x0,r6
ram:00029af2  jarl 0x00019fb0,lp
ram:00029af6  LAB_ram_00029af6: mov r27,r12
ram:00029af8  cmp r0,r12
ram:00029afa  be 0x00029b00
ram:00029afc  mov 0x0,r10
ram:00029afe  br 0x00029b02
ram:00029b00  LAB_ram_00029b00: mov 0x1,r10
ram:00029b02  LAB_ram_00029b02: mov r29,r11
ram:00029b04  movea 0xef,r0,r18
ram:00029b08  and r18,r11
ram:00029b0a  andi 0x1,r10,r10
ram:00029b0e  shl 0x4,r10
ram:00029b10  or r10,r11
ram:00029b12  mov r11,r29
ram:00029b14  zxb r29
ram:00029b16  mov r28,r17
ram:00029b18  cmp r0,r17
ram:00029b1a  be 0x00029b20
ram:00029b1c  mov 0x1,r10
ram:00029b1e  br 0x00029b22
ram:00029b20  LAB_ram_00029b20: mov 0x0,r10
ram:00029b22  LAB_ram_00029b22: mov r29,r16
ram:00029b24  movea 0xfb,r0,r18
ram:00029b28  and r18,r16
ram:00029b2a  andi 0x1,r10,r15
ram:00029b2e  shl 0x2,r15
ram:00029b30  or r15,r16
ram:00029b32  mov r16,r29
ram:00029b34  zxb r29
ram:00029b36  mov 0x104633b,r13
ram:00029b3c  addi 0xa,r13,r14
ram:00029b40  ld.bu 0x0[r14],r11
ram:00029b44  andi 0x40,r11,r12
ram:00029b48  cmp r0,r12
ram:00029b4a  be 0x00029b50
ram:00029b4c  mov 0x1,r11
ram:00029b4e  br 0x00029b52
ram:00029b50  LAB_ram_00029b50: mov 0x0,r11
ram:00029b52  LAB_ram_00029b52: mov r29,r10
ram:00029b54  movea 0xfd,r0,r18
ram:00029b58  and r18,r10
ram:00029b5a  andi 0x1,r11,r17
ram:00029b5e  shl 0x1,r17
ram:00029b60  or r17,r10
ram:00029b62  mov r10,r29
ram:00029b64  zxb r29
ram:00029b66  movhi 0x104,r0,r15
ram:00029b6a  ld.bu 0x6334[r15],r15
ram:00029b6e  mov r15,r16
ram:00029b70  shr 0x5,r16
ram:00029b72  mov r16,r14
ram:00029b74  zxb r14
ram:00029b76  andi 0x1,r14,r13
ram:00029b7a  cmp r0,r13
ram:00029b7c  setfe r10
ram:00029b80  mov r29,r12
ram:00029b82  movea 0xdf,r0,r18
ram:00029b86  and r18,r12
ram:00029b88  andi 0x1,r10,r11
ram:00029b8c  shl 0x5,r11
ram:00029b8e  or r11,r12
ram:00029b90  mov r12,r29
ram:00029b92  zxb r29
ram:00029b94  mov 0x10462e2,r17
ram:00029b9a  addi 0xa,r17,r10
ram:00029b9e  ld.bu 0x0[r10],r15
ram:00029ba2  mov r15,r16
ram:00029ba4  shr 0x6,r16
ram:00029ba6  mov r16,r14
ram:00029ba8  zxb r14
ram:00029baa  andi 0x1,r14,r13
ram:00029bae  cmp r0,r13
ram:00029bb0  setfe r10
ram:00029bb4  mov r29,r12
ram:00029bb6  movea 0xfe,r0,r18
ram:00029bba  and r18,r12
ram:00029bbc  andi 0x1,r10,r11
ram:00029bc0  or r11,r12
ram:00029bc2  mov r12,r29
ram:00029bc4  zxb r29
ram:00029bc6  mov r25,r6
ram:00029bc8  jarl 0x00019e60,lp
ram:00029bcc  st.b r29,0x0[r26]
ram:00029bd0  mov r26,r11
ram:00029bd2  mov r11,r10
ram:00029bd4  ld.w 0x14[sp],lp
ram:00029bd8  ld.w 0x0[sp],r29
ram:00029bdc  ld.w 0x4[sp],r28
ram:00029be0  ld.w 0x8[sp],r27
ram:00029be4  ld.w 0xc[sp],r26
ram:00029be8  ld.w 0x10[sp],r25
ram:00029bec  addi 0x18,sp,sp
ram:00029bf0  jmp [lp]
*/
