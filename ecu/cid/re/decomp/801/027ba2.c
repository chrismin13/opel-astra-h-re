// sig_ls_155_b0_2 @ ram:00027ba2  (250 bytes)

/* Reads LS 155 b0.2-3; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine
   data present) set) */

byte * sig_ls_155_b0_2(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  
  bVar2 = DAT_ram_010d4b4c & 1;
  if ((DAT_ram_010d4b4c & 1) == 0) {
    DAT_ram_010d4b2c = DAT_ram_010d4b2c & 0xf3;
  }
  bVar3 = DAT_ram_010d555e & 0x80;
  bVar1 = vn_rx_active >> 5;
  bVar4 = -1 < DAT_ram_010d5505;
  *param_2 = (byte)(((uint)DAT_ram_010d4b2c << 0x1c) >> 0x1e);
  *param_1 = (bVar2 == 0) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00027ba2  mov 0x0,r9
ram:00027ba4  movhi 0x10d,r0,r17
ram:00027ba8  ld.bu 0x4b4c[r17],r17
ram:00027bac  andi 0x1,r17,r17
ram:00027bb0  mov r17,r10
ram:00027bb2  mov r10,r16
ram:00027bb4  cmp r0,r16
ram:00027bb6  bne 0x00027bce
ram:00027bb8  movhi 0x10d,r0,r15
ram:00027bbc  ld.b 0x4b2c[r15],r15
ram:00027bc0  movea 0xf3,r0,r18
ram:00027bc4  and r18,r15
ram:00027bc6  movhi 0x10d,r0,r1
ram:00027bca  st.b r15,0x4b2c[r1]
ram:00027bce  LAB_ram_00027bce: mov r10,r13
ram:00027bd0  cmp r0,r13
ram:00027bd2  be 0x00027bd8
ram:00027bd4  mov 0x0,r10
ram:00027bd6  br 0x00027bda
ram:00027bd8  LAB_ram_00027bd8: mov 0x1,r10
ram:00027bda  LAB_ram_00027bda: mov r9,r12
ram:00027bdc  movea 0xef,r0,r18
ram:00027be0  and r18,r12
ram:00027be2  andi 0x1,r10,r11
ram:00027be6  shl 0x4,r11
ram:00027be8  or r11,r12
ram:00027bea  mov r12,r9
ram:00027bec  zxb r9
ram:00027bee  mov 0x10d554b,r17
ram:00027bf4  addi 0x13,r17,r10
ram:00027bf8  ld.bu 0x0[r10],r15
ram:00027bfc  andi 0x80,r15,r16
ram:00027c00  cmp r0,r16
ram:00027c02  be 0x00027c08
ram:00027c04  mov 0x1,r10
ram:00027c06  br 0x00027c0a
ram:00027c08  LAB_ram_00027c08: mov 0x0,r10
ram:00027c0a  LAB_ram_00027c0a: mov r9,r14
ram:00027c0c  movea 0xfd,r0,r18
ram:00027c10  and r18,r14
ram:00027c12  andi 0x1,r10,r13
ram:00027c16  shl 0x1,r13
ram:00027c18  or r13,r14
ram:00027c1a  mov r14,r9
ram:00027c1c  zxb r9
ram:00027c1e  movhi 0x10d,r0,r11
ram:00027c22  ld.bu 0x5544[r11],r11
ram:00027c26  mov r11,r12
ram:00027c28  shr 0x5,r12
ram:00027c2a  mov r12,r10
ram:00027c2c  zxb r10
ram:00027c2e  andi 0x1,r10,r17
ram:00027c32  cmp r0,r17
ram:00027c34  setfe r10
ram:00027c38  mov r9,r16
ram:00027c3a  movea 0xdf,r0,r18
ram:00027c3e  and r18,r16
ram:00027c40  andi 0x1,r10,r15
ram:00027c44  shl 0x5,r15
ram:00027c46  or r15,r16
ram:00027c48  mov r16,r9
ram:00027c4a  zxb r9
ram:00027c4c  mov 0x10d54f2,r13
ram:00027c52  addi 0x13,r13,r14
ram:00027c56  ld.bu 0x0[r14],r11
ram:00027c5a  mov r11,r12
ram:00027c5c  shr 0x7,r12
ram:00027c5e  mov r12,r10
ram:00027c60  zxb r10
ram:00027c62  andi 0x1,r10,r17
ram:00027c66  cmp r0,r17
ram:00027c68  setfe r10
ram:00027c6c  mov r9,r16
ram:00027c6e  movea 0xfe,r0,r18
ram:00027c72  and r18,r16
ram:00027c74  andi 0x1,r10,r15
ram:00027c78  or r15,r16
ram:00027c7a  mov r16,r9
ram:00027c7c  zxb r9
ram:00027c7e  movhi 0x10d,r0,r14
ram:00027c82  ld.bu 0x4b2c[r14],r14
ram:00027c86  mov r14,r13
ram:00027c88  shl 0x1c,r13
ram:00027c8a  shr 0x1e,r13
ram:00027c8c  mov r13,r14
ram:00027c8e  st.b r14,0x0[r7]
ram:00027c92  st.b r9,0x0[r6]
ram:00027c96  mov r6,r11
ram:00027c98  mov r11,r10
ram:00027c9a  jmp [lp]
*/
