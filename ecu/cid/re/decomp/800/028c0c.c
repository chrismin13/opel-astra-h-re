// sig_ls_375_b0_1 @ ram:00028c0c  (272 bytes)

/* Reads LS 375 byte 0, 1 with its validity bit; status 0 = good */

byte * sig_ls_375_b0_1(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = raw_ls_375_b0_1_get(param_2);
  if (iVar4 == 1) {
    raw_ls_375_b0_1_set(0xff,1);
  }
  bVar3 = DAT_ram_010d4c2f & 4;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bd6 >> 2;
  raw_ls_375_b0_1_get(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028c0c  addi -0x14,sp,sp
ram:00028c10  st.w lp,0x10[sp]
ram:00028c14  st.w r26,0xc[sp]
ram:00028c18  st.w r27,0x8[sp]
ram:00028c1c  st.w r28,0x4[sp]
ram:00028c20  st.w r29,0x0[sp]
ram:00028c24  mov r6,r27
ram:00028c26  mov r7,r26
ram:00028c28  mov 0x0,r29
ram:00028c2a  mov r26,r6
ram:00028c2c  jarl 0x0001a1c8,lp
ram:00028c30  mov r10,r28
ram:00028c32  mov r28,r17
ram:00028c34  cmp 0x1,r17
ram:00028c36  bne 0x00028c44
ram:00028c38  mov r28,r16
ram:00028c3a  mov r16,r7
ram:00028c3c  movea 0xff,r0,r6
ram:00028c40  jarl 0x0001a214,lp
ram:00028c44  LAB_ram_00028c44: mov r28,r15
ram:00028c46  cmp r0,r15
ram:00028c48  be 0x00028c4e
ram:00028c4a  mov 0x1,r10
ram:00028c4c  br 0x00028c50
ram:00028c4e  LAB_ram_00028c4e: mov 0x0,r10
ram:00028c50  LAB_ram_00028c50: mov r29,r14
ram:00028c52  movea 0xfb,r0,r18
ram:00028c56  and r18,r14
ram:00028c58  andi 0x1,r10,r13
ram:00028c5c  shl 0x2,r13
ram:00028c5e  or r13,r14
ram:00028c60  mov r14,r29
ram:00028c62  zxb r29
ram:00028c64  mov 0x10d4c23,r11
ram:00028c6a  addi 0xc,r11,r12
ram:00028c6e  ld.bu 0x0[r12],r17
ram:00028c72  andi 0x4,r17,r10
ram:00028c76  cmp r0,r10
ram:00028c78  be 0x00028c7e
ram:00028c7a  mov 0x1,r10
ram:00028c7c  br 0x00028c80
ram:00028c7e  LAB_ram_00028c7e: mov 0x0,r10
ram:00028c80  LAB_ram_00028c80: mov r29,r16
ram:00028c82  movea 0xfd,r0,r18
ram:00028c86  and r18,r16
ram:00028c88  andi 0x1,r10,r15
ram:00028c8c  shl 0x1,r15
ram:00028c8e  or r15,r16
ram:00028c90  mov r16,r29
ram:00028c92  zxb r29
ram:00028c94  movhi 0x10d,r0,r13
ram:00028c98  ld.bu 0x4c1c[r13],r13
ram:00028c9c  mov r13,r14
ram:00028c9e  shr 0x5,r14
ram:00028ca0  mov r14,r12
ram:00028ca2  zxb r12
ram:00028ca4  andi 0x1,r12,r11
ram:00028ca8  cmp r0,r11
ram:00028caa  setfe r11
ram:00028cae  mov r29,r10
ram:00028cb0  movea 0xdf,r0,r18
ram:00028cb4  and r18,r10
ram:00028cb6  andi 0x1,r11,r17
ram:00028cba  shl 0x5,r17
ram:00028cbc  or r17,r10
ram:00028cbe  mov r10,r29
ram:00028cc0  zxb r29
ram:00028cc2  mov 0x10d4bca,r15
ram:00028cc8  addi 0xc,r15,r16
ram:00028ccc  ld.bu 0x0[r16],r13
ram:00028cd0  mov r13,r14
ram:00028cd2  shr 0x2,r14
ram:00028cd4  mov r14,r12
ram:00028cd6  zxb r12
ram:00028cd8  andi 0x1,r12,r11
ram:00028cdc  cmp r0,r11
ram:00028cde  setfe r11
ram:00028ce2  mov r29,r10
ram:00028ce4  movea 0xfe,r0,r18
ram:00028ce8  and r18,r10
ram:00028cea  andi 0x1,r11,r17
ram:00028cee  or r17,r10
ram:00028cf0  mov r10,r29
ram:00028cf2  zxb r29
ram:00028cf4  mov r26,r6
ram:00028cf6  jarl 0x0001a1c8,lp
ram:00028cfa  st.b r29,0x0[r27]
ram:00028cfe  mov r27,r11
ram:00028d00  mov r11,r10
ram:00028d02  ld.w 0x10[sp],lp
ram:00028d06  ld.w 0x0[sp],r29
ram:00028d0a  ld.w 0x4[sp],r28
ram:00028d0e  ld.w 0x8[sp],r27
ram:00028d12  ld.w 0xc[sp],r26
ram:00028d16  addi 0x14,sp,sp
ram:00028d1a  jmp [lp]
*/
