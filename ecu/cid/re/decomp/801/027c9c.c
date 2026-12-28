// sig_ls_155_b0_1 @ ram:00027c9c  (236 bytes)

/* Reads LS 155 b0.1; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine data
   present) set) */

byte * sig_ls_155_b0_1(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_010d4b4c & 1;
  if ((DAT_ram_010d4b4c & 1) == 0) {
    DAT_ram_010d4b2c = DAT_ram_010d4b2c & 0xfd;
  }
  bVar4 = DAT_ram_010d555e & 0x40;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5505 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_010d4b2c << 0x1e) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027c9c  mov 0x0,r9
ram:00027c9e  movhi 0x10d,r0,r17
ram:00027ca2  ld.bu 0x4b4c[r17],r17
ram:00027ca6  andi 0x1,r17,r17
ram:00027caa  mov r17,r10
ram:00027cac  mov r10,r16
ram:00027cae  cmp r0,r16
ram:00027cb0  bne 0x00027cba
ram:00027cb2  movhi 0x10d,r0,r1
ram:00027cb6  clr1 0x1,0x4b2c[r1]
ram:00027cba  LAB_ram_00027cba: mov r10,r15
ram:00027cbc  cmp r0,r15
ram:00027cbe  be 0x00027cc4
ram:00027cc0  mov 0x0,r10
ram:00027cc2  br 0x00027cc6
ram:00027cc4  LAB_ram_00027cc4: mov 0x1,r10
ram:00027cc6  LAB_ram_00027cc6: mov r9,r14
ram:00027cc8  movea 0xef,r0,r18
ram:00027ccc  and r18,r14
ram:00027cce  andi 0x1,r10,r13
ram:00027cd2  shl 0x4,r13
ram:00027cd4  or r13,r14
ram:00027cd6  mov r14,r9
ram:00027cd8  zxb r9
ram:00027cda  mov 0x10d554b,r11
ram:00027ce0  addi 0x13,r11,r12
ram:00027ce4  ld.bu 0x0[r12],r17
ram:00027ce8  andi 0x40,r17,r10
ram:00027cec  cmp r0,r10
ram:00027cee  be 0x00027cf4
ram:00027cf0  mov 0x1,r10
ram:00027cf2  br 0x00027cf6
ram:00027cf4  LAB_ram_00027cf4: mov 0x0,r10
ram:00027cf6  LAB_ram_00027cf6: mov r9,r16
ram:00027cf8  movea 0xfd,r0,r18
ram:00027cfc  and r18,r16
ram:00027cfe  andi 0x1,r10,r15
ram:00027d02  shl 0x1,r15
ram:00027d04  or r15,r16
ram:00027d06  mov r16,r9
ram:00027d08  zxb r9
ram:00027d0a  movhi 0x10d,r0,r13
ram:00027d0e  ld.bu 0x5544[r13],r13
ram:00027d12  mov r13,r14
ram:00027d14  shr 0x5,r14
ram:00027d16  mov r14,r12
ram:00027d18  zxb r12
ram:00027d1a  andi 0x1,r12,r11
ram:00027d1e  cmp r0,r11
ram:00027d20  setfe r11
ram:00027d24  mov r9,r10
ram:00027d26  movea 0xdf,r0,r18
ram:00027d2a  and r18,r10
ram:00027d2c  andi 0x1,r11,r17
ram:00027d30  shl 0x5,r17
ram:00027d32  or r17,r10
ram:00027d34  mov r10,r9
ram:00027d36  zxb r9
ram:00027d38  mov 0x10d54f2,r15
ram:00027d3e  addi 0x13,r15,r16
ram:00027d42  ld.bu 0x0[r16],r13
ram:00027d46  mov r13,r14
ram:00027d48  shr 0x6,r14
ram:00027d4a  mov r14,r12
ram:00027d4c  zxb r12
ram:00027d4e  andi 0x1,r12,r11
ram:00027d52  cmp r0,r11
ram:00027d54  setfe r11
ram:00027d58  mov r9,r10
ram:00027d5a  movea 0xfe,r0,r18
ram:00027d5e  and r18,r10
ram:00027d60  andi 0x1,r11,r17
ram:00027d64  or r17,r10
ram:00027d66  mov r10,r9
ram:00027d68  zxb r9
ram:00027d6a  movhi 0x10d,r0,r16
ram:00027d6e  ld.bu 0x4b2c[r16],r16
ram:00027d72  mov r16,r15
ram:00027d74  shl 0x1e,r15
ram:00027d76  shr 0x1f,r15
ram:00027d78  mov r15,r16
ram:00027d7a  st.b r16,0x0[r7]
ram:00027d7e  st.b r9,0x0[r6]
ram:00027d82  mov r6,r11
ram:00027d84  mov r11,r10
ram:00027d86  jmp [lp]
*/
