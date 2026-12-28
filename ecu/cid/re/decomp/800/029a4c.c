// sig_ls_530_b0_3 @ ram:00029a4c  (336 bytes)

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
  uVar5 = (uint)DAT_ram_010d420c;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    raw_ls_530_b0_3_set(0,1);
  }
  bVar3 = DAT_ram_010d4c2d & 0x20;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bd4 >> 5;
  raw_ls_530_b0_3_get(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029a4c  addi -0x18,sp,sp
ram:00029a50  st.w lp,0x14[sp]
ram:00029a54  st.w r25,0x10[sp]
ram:00029a58  st.w r26,0xc[sp]
ram:00029a5c  st.w r27,0x8[sp]
ram:00029a60  st.w r28,0x4[sp]
ram:00029a64  st.w r29,0x0[sp]
ram:00029a68  mov r6,r26
ram:00029a6a  mov r7,r25
ram:00029a6c  mov 0x0,r29
ram:00029a6e  mov r25,r6
ram:00029a70  jarl 0x00019eb8,lp
ram:00029a74  mov r10,r28
ram:00029a76  movhi 0x10d,r0,r17
ram:00029a7a  ld.bu 0x420c[r17],r17
ram:00029a7e  mov r17,r16
ram:00029a80  shl 0x18,r16
ram:00029a82  shr 0x1f,r16
ram:00029a84  mov r16,r17
ram:00029a86  mov r17,r27
ram:00029a88  mov r28,r15
ram:00029a8a  cmp 0x1,r15
ram:00029a8c  be 0x00029a94
ram:00029a8e  mov r27,r14
ram:00029a90  cmp r0,r14
ram:00029a92  bne 0x00029aa0
ram:00029a94  LAB_ram_00029a94: mov 0x1,r28
ram:00029a96  mov r28,r13
ram:00029a98  mov r13,r7
ram:00029a9a  mov 0x0,r6
ram:00029a9c  jarl 0x0001a000,lp
ram:00029aa0  LAB_ram_00029aa0: mov r27,r12
ram:00029aa2  cmp r0,r12
ram:00029aa4  be 0x00029aaa
ram:00029aa6  mov 0x0,r10
ram:00029aa8  br 0x00029aac
ram:00029aaa  LAB_ram_00029aaa: mov 0x1,r10
ram:00029aac  LAB_ram_00029aac: mov r29,r11
ram:00029aae  movea 0xef,r0,r18
ram:00029ab2  and r18,r11
ram:00029ab4  andi 0x1,r10,r10
ram:00029ab8  shl 0x4,r10
ram:00029aba  or r10,r11
ram:00029abc  mov r11,r29
ram:00029abe  zxb r29
ram:00029ac0  mov r28,r17
ram:00029ac2  cmp r0,r17
ram:00029ac4  be 0x00029aca
ram:00029ac6  mov 0x1,r10
ram:00029ac8  br 0x00029acc
ram:00029aca  LAB_ram_00029aca: mov 0x0,r10
ram:00029acc  LAB_ram_00029acc: mov r29,r16
ram:00029ace  movea 0xfb,r0,r18
ram:00029ad2  and r18,r16
ram:00029ad4  andi 0x1,r10,r15
ram:00029ad8  shl 0x2,r15
ram:00029ada  or r15,r16
ram:00029adc  mov r16,r29
ram:00029ade  zxb r29
ram:00029ae0  mov 0x10d4c23,r13
ram:00029ae6  addi 0xa,r13,r14
ram:00029aea  ld.bu 0x0[r14],r11
ram:00029aee  andi 0x20,r11,r12
ram:00029af2  cmp r0,r12
ram:00029af4  be 0x00029afa
ram:00029af6  mov 0x1,r11
ram:00029af8  br 0x00029afc
ram:00029afa  LAB_ram_00029afa: mov 0x0,r11
ram:00029afc  LAB_ram_00029afc: mov r29,r10
ram:00029afe  movea 0xfd,r0,r18
ram:00029b02  and r18,r10
ram:00029b04  andi 0x1,r11,r17
ram:00029b08  shl 0x1,r17
ram:00029b0a  or r17,r10
ram:00029b0c  mov r10,r29
ram:00029b0e  zxb r29
ram:00029b10  movhi 0x10d,r0,r15
ram:00029b14  ld.bu 0x4c1c[r15],r15
ram:00029b18  mov r15,r16
ram:00029b1a  shr 0x5,r16
ram:00029b1c  mov r16,r14
ram:00029b1e  zxb r14
ram:00029b20  andi 0x1,r14,r13
ram:00029b24  cmp r0,r13
ram:00029b26  setfe r10
ram:00029b2a  mov r29,r12
ram:00029b2c  movea 0xdf,r0,r18
ram:00029b30  and r18,r12
ram:00029b32  andi 0x1,r10,r11
ram:00029b36  shl 0x5,r11
ram:00029b38  or r11,r12
ram:00029b3a  mov r12,r29
ram:00029b3c  zxb r29
ram:00029b3e  mov 0x10d4bca,r17
ram:00029b44  addi 0xa,r17,r10
ram:00029b48  ld.bu 0x0[r10],r15
ram:00029b4c  mov r15,r16
ram:00029b4e  shr 0x5,r16
ram:00029b50  mov r16,r14
ram:00029b52  zxb r14
ram:00029b54  andi 0x1,r14,r13
ram:00029b58  cmp r0,r13
ram:00029b5a  setfe r10
ram:00029b5e  mov r29,r12
ram:00029b60  movea 0xfe,r0,r18
ram:00029b64  and r18,r12
ram:00029b66  andi 0x1,r10,r11
ram:00029b6a  or r11,r12
ram:00029b6c  mov r12,r29
ram:00029b6e  zxb r29
ram:00029b70  mov r25,r6
ram:00029b72  jarl 0x00019eb8,lp
ram:00029b76  st.b r29,0x0[r26]
ram:00029b7a  mov r26,r11
ram:00029b7c  mov r11,r10
ram:00029b7e  ld.w 0x14[sp],lp
ram:00029b82  ld.w 0x0[sp],r29
ram:00029b86  ld.w 0x4[sp],r28
ram:00029b8a  ld.w 0x8[sp],r27
ram:00029b8e  ld.w 0xc[sp],r26
ram:00029b92  ld.w 0x10[sp],r25
ram:00029b96  addi 0x18,sp,sp
ram:00029b9a  jmp [lp]
*/
