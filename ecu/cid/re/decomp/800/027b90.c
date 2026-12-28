// sig_ls_155_b0_2 @ ram:00027b90  (250 bytes)

/* Reads LS 155 b0.2-3; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine
   data present) set) */

byte * sig_ls_155_b0_2(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  
  bVar2 = DAT_ram_010d4224 & 1;
  if ((DAT_ram_010d4224 & 1) == 0) {
    DAT_ram_010d4204 = DAT_ram_010d4204 & 0xf3;
  }
  bVar3 = DAT_ram_010d4c36 & 0x80;
  bVar1 = vn_rx_active >> 5;
  bVar4 = -1 < DAT_ram_010d4bdd;
  *param_2 = (byte)(((uint)DAT_ram_010d4204 << 0x1c) >> 0x1e);
  *param_1 = (bVar2 == 0) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00027b90  mov 0x0,r9
ram:00027b92  movhi 0x10d,r0,r17
ram:00027b96  ld.bu 0x4224[r17],r17
ram:00027b9a  andi 0x1,r17,r17
ram:00027b9e  mov r17,r10
ram:00027ba0  mov r10,r16
ram:00027ba2  cmp r0,r16
ram:00027ba4  bne 0x00027bbc
ram:00027ba6  movhi 0x10d,r0,r15
ram:00027baa  ld.b 0x4204[r15],r15
ram:00027bae  movea 0xf3,r0,r18
ram:00027bb2  and r18,r15
ram:00027bb4  movhi 0x10d,r0,r1
ram:00027bb8  st.b r15,0x4204[r1]
ram:00027bbc  LAB_ram_00027bbc: mov r10,r13
ram:00027bbe  cmp r0,r13
ram:00027bc0  be 0x00027bc6
ram:00027bc2  mov 0x0,r10
ram:00027bc4  br 0x00027bc8
ram:00027bc6  LAB_ram_00027bc6: mov 0x1,r10
ram:00027bc8  LAB_ram_00027bc8: mov r9,r12
ram:00027bca  movea 0xef,r0,r18
ram:00027bce  and r18,r12
ram:00027bd0  andi 0x1,r10,r11
ram:00027bd4  shl 0x4,r11
ram:00027bd6  or r11,r12
ram:00027bd8  mov r12,r9
ram:00027bda  zxb r9
ram:00027bdc  mov 0x10d4c23,r17
ram:00027be2  addi 0x13,r17,r10
ram:00027be6  ld.bu 0x0[r10],r15
ram:00027bea  andi 0x80,r15,r16
ram:00027bee  cmp r0,r16
ram:00027bf0  be 0x00027bf6
ram:00027bf2  mov 0x1,r10
ram:00027bf4  br 0x00027bf8
ram:00027bf6  LAB_ram_00027bf6: mov 0x0,r10
ram:00027bf8  LAB_ram_00027bf8: mov r9,r14
ram:00027bfa  movea 0xfd,r0,r18
ram:00027bfe  and r18,r14
ram:00027c00  andi 0x1,r10,r13
ram:00027c04  shl 0x1,r13
ram:00027c06  or r13,r14
ram:00027c08  mov r14,r9
ram:00027c0a  zxb r9
ram:00027c0c  movhi 0x10d,r0,r11
ram:00027c10  ld.bu 0x4c1c[r11],r11
ram:00027c14  mov r11,r12
ram:00027c16  shr 0x5,r12
ram:00027c18  mov r12,r10
ram:00027c1a  zxb r10
ram:00027c1c  andi 0x1,r10,r17
ram:00027c20  cmp r0,r17
ram:00027c22  setfe r10
ram:00027c26  mov r9,r16
ram:00027c28  movea 0xdf,r0,r18
ram:00027c2c  and r18,r16
ram:00027c2e  andi 0x1,r10,r15
ram:00027c32  shl 0x5,r15
ram:00027c34  or r15,r16
ram:00027c36  mov r16,r9
ram:00027c38  zxb r9
ram:00027c3a  mov 0x10d4bca,r13
ram:00027c40  addi 0x13,r13,r14
ram:00027c44  ld.bu 0x0[r14],r11
ram:00027c48  mov r11,r12
ram:00027c4a  shr 0x7,r12
ram:00027c4c  mov r12,r10
ram:00027c4e  zxb r10
ram:00027c50  andi 0x1,r10,r17
ram:00027c54  cmp r0,r17
ram:00027c56  setfe r10
ram:00027c5a  mov r9,r16
ram:00027c5c  movea 0xfe,r0,r18
ram:00027c60  and r18,r16
ram:00027c62  andi 0x1,r10,r15
ram:00027c66  or r15,r16
ram:00027c68  mov r16,r9
ram:00027c6a  zxb r9
ram:00027c6c  movhi 0x10d,r0,r14
ram:00027c70  ld.bu 0x4204[r14],r14
ram:00027c74  mov r14,r13
ram:00027c76  shl 0x1c,r13
ram:00027c78  shr 0x1e,r13
ram:00027c7a  mov r13,r14
ram:00027c7c  st.b r14,0x0[r7]
ram:00027c80  st.b r9,0x0[r6]
ram:00027c84  mov r6,r11
ram:00027c86  mov r11,r10
ram:00027c88  jmp [lp]
*/
