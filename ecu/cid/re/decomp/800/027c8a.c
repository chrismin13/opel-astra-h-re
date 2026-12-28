// sig_ls_155_b0_1 @ ram:00027c8a  (236 bytes)

/* Reads LS 155 b0.1; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine data
   present) set) */

byte * sig_ls_155_b0_1(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_010d4224 & 1;
  if ((DAT_ram_010d4224 & 1) == 0) {
    DAT_ram_010d4204 = DAT_ram_010d4204 & 0xfd;
  }
  bVar4 = DAT_ram_010d4c36 & 0x40;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bdd >> 6;
  *param_2 = (byte)(((uint)DAT_ram_010d4204 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027c8a  mov 0x0,r9
ram:00027c8c  movhi 0x10d,r0,r17
ram:00027c90  ld.bu 0x4224[r17],r17
ram:00027c94  andi 0x1,r17,r17
ram:00027c98  mov r17,r10
ram:00027c9a  mov r10,r16
ram:00027c9c  cmp r0,r16
ram:00027c9e  bne 0x00027ca8
ram:00027ca0  movhi 0x10d,r0,r1
ram:00027ca4  clr1 0x1,0x4204[r1]
ram:00027ca8  LAB_ram_00027ca8: mov r10,r15
ram:00027caa  cmp r0,r15
ram:00027cac  be 0x00027cb2
ram:00027cae  mov 0x0,r10
ram:00027cb0  br 0x00027cb4
ram:00027cb2  LAB_ram_00027cb2: mov 0x1,r10
ram:00027cb4  LAB_ram_00027cb4: mov r9,r14
ram:00027cb6  movea 0xef,r0,r18
ram:00027cba  and r18,r14
ram:00027cbc  andi 0x1,r10,r13
ram:00027cc0  shl 0x4,r13
ram:00027cc2  or r13,r14
ram:00027cc4  mov r14,r9
ram:00027cc6  zxb r9
ram:00027cc8  mov 0x10d4c23,r11
ram:00027cce  addi 0x13,r11,r12
ram:00027cd2  ld.bu 0x0[r12],r17
ram:00027cd6  andi 0x40,r17,r10
ram:00027cda  cmp r0,r10
ram:00027cdc  be 0x00027ce2
ram:00027cde  mov 0x1,r10
ram:00027ce0  br 0x00027ce4
ram:00027ce2  LAB_ram_00027ce2: mov 0x0,r10
ram:00027ce4  LAB_ram_00027ce4: mov r9,r16
ram:00027ce6  movea 0xfd,r0,r18
ram:00027cea  and r18,r16
ram:00027cec  andi 0x1,r10,r15
ram:00027cf0  shl 0x1,r15
ram:00027cf2  or r15,r16
ram:00027cf4  mov r16,r9
ram:00027cf6  zxb r9
ram:00027cf8  movhi 0x10d,r0,r13
ram:00027cfc  ld.bu 0x4c1c[r13],r13
ram:00027d00  mov r13,r14
ram:00027d02  shr 0x5,r14
ram:00027d04  mov r14,r12
ram:00027d06  zxb r12
ram:00027d08  andi 0x1,r12,r11
ram:00027d0c  cmp r0,r11
ram:00027d0e  setfe r11
ram:00027d12  mov r9,r10
ram:00027d14  movea 0xdf,r0,r18
ram:00027d18  and r18,r10
ram:00027d1a  andi 0x1,r11,r17
ram:00027d1e  shl 0x5,r17
ram:00027d20  or r17,r10
ram:00027d22  mov r10,r9
ram:00027d24  zxb r9
ram:00027d26  mov 0x10d4bca,r15
ram:00027d2c  addi 0x13,r15,r16
ram:00027d30  ld.bu 0x0[r16],r13
ram:00027d34  mov r13,r14
ram:00027d36  shr 0x6,r14
ram:00027d38  mov r14,r12
ram:00027d3a  zxb r12
ram:00027d3c  andi 0x1,r12,r11
ram:00027d40  cmp r0,r11
ram:00027d42  setfe r11
ram:00027d46  mov r9,r10
ram:00027d48  movea 0xfe,r0,r18
ram:00027d4c  and r18,r10
ram:00027d4e  andi 0x1,r11,r17
ram:00027d52  or r17,r10
ram:00027d54  mov r10,r9
ram:00027d56  zxb r9
ram:00027d58  movhi 0x10d,r0,r16
ram:00027d5c  ld.bu 0x4204[r16],r16
ram:00027d60  mov r16,r15
ram:00027d62  shl 0x1e,r15
ram:00027d64  shr 0x1f,r15
ram:00027d66  mov r15,r16
ram:00027d68  st.b r16,0x0[r7]
ram:00027d6c  st.b r9,0x0[r6]
ram:00027d70  mov r6,r11
ram:00027d72  mov r11,r10
ram:00027d74  jmp [lp]
*/
