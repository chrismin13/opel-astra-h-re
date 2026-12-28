// sig_ls_530_b0_4 @ ram:00029dee  (254 bytes)

/* Reads LS 530 b0.4-6; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b0_4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d4b34;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d4adc = DAT_ram_010d4adc & 0x8f;
  }
  bVar3 = DAT_ram_010d5555 & 2;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d54fc >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4adc << 0x19) >> 0x1d);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029dee  mov 0x0,r9
ram:00029df0  movhi 0x10d,r0,r17
ram:00029df4  ld.bu 0x4b34[r17],r17
ram:00029df8  mov r17,r16
ram:00029dfa  shl 0x18,r16
ram:00029dfc  shr 0x1f,r16
ram:00029dfe  mov r16,r17
ram:00029e00  mov r17,r10
ram:00029e02  mov r10,r15
ram:00029e04  cmp r0,r15
ram:00029e06  bne 0x00029e1e
ram:00029e08  movhi 0x10d,r0,r14
ram:00029e0c  ld.b 0x4adc[r14],r14
ram:00029e10  movea 0x8f,r0,r18
ram:00029e14  and r18,r14
ram:00029e16  movhi 0x10d,r0,r1
ram:00029e1a  st.b r14,0x4adc[r1]
ram:00029e1e  LAB_ram_00029e1e: mov r10,r12
ram:00029e20  cmp r0,r12
ram:00029e22  be 0x00029e28
ram:00029e24  mov 0x0,r10
ram:00029e26  br 0x00029e2a
ram:00029e28  LAB_ram_00029e28: mov 0x1,r10
ram:00029e2a  LAB_ram_00029e2a: mov r9,r11
ram:00029e2c  movea 0xef,r0,r18
ram:00029e30  and r18,r11
ram:00029e32  andi 0x1,r10,r10
ram:00029e36  shl 0x4,r10
ram:00029e38  or r10,r11
ram:00029e3a  mov r11,r9
ram:00029e3c  zxb r9
ram:00029e3e  mov 0x10d554b,r16
ram:00029e44  addi 0xa,r16,r17
ram:00029e48  ld.bu 0x0[r17],r14
ram:00029e4c  andi 0x2,r14,r15
ram:00029e50  cmp r0,r15
ram:00029e52  be 0x00029e58
ram:00029e54  mov 0x1,r10
ram:00029e56  br 0x00029e5a
ram:00029e58  LAB_ram_00029e58: mov 0x0,r10
ram:00029e5a  LAB_ram_00029e5a: mov r9,r13
ram:00029e5c  movea 0xfd,r0,r18
ram:00029e60  and r18,r13
ram:00029e62  andi 0x1,r10,r12
ram:00029e66  shl 0x1,r12
ram:00029e68  or r12,r13
ram:00029e6a  mov r13,r9
ram:00029e6c  zxb r9
ram:00029e6e  movhi 0x10d,r0,r10
ram:00029e72  ld.bu 0x5544[r10],r10
ram:00029e76  mov r10,r11
ram:00029e78  shr 0x5,r11
ram:00029e7a  mov r11,r17
ram:00029e7c  zxb r17
ram:00029e7e  andi 0x1,r17,r16
ram:00029e82  cmp r0,r16
ram:00029e84  setfe r10
ram:00029e88  mov r9,r15
ram:00029e8a  movea 0xdf,r0,r18
ram:00029e8e  and r18,r15
ram:00029e90  andi 0x1,r10,r14
ram:00029e94  shl 0x5,r14
ram:00029e96  or r14,r15
ram:00029e98  mov r15,r9
ram:00029e9a  zxb r9
ram:00029e9c  mov 0x10d54f2,r12
ram:00029ea2  addi 0xa,r12,r13
ram:00029ea6  ld.bu 0x0[r13],r10
ram:00029eaa  mov r10,r11
ram:00029eac  shr 0x1,r11
ram:00029eae  mov r11,r17
ram:00029eb0  zxb r17
ram:00029eb2  andi 0x1,r17,r16
ram:00029eb6  cmp r0,r16
ram:00029eb8  setfe r10
ram:00029ebc  mov r9,r15
ram:00029ebe  movea 0xfe,r0,r18
ram:00029ec2  and r18,r15
ram:00029ec4  andi 0x1,r10,r14
ram:00029ec8  or r14,r15
ram:00029eca  mov r15,r9
ram:00029ecc  zxb r9
ram:00029ece  movhi 0x10d,r0,r13
ram:00029ed2  ld.bu 0x4adc[r13],r13
ram:00029ed6  mov r13,r12
ram:00029ed8  shl 0x19,r12
ram:00029eda  shr 0x1d,r12
ram:00029edc  mov r12,r13
ram:00029ede  st.b r13,0x0[r7]
ram:00029ee2  st.b r9,0x0[r6]
ram:00029ee6  mov r6,r11
ram:00029ee8  mov r11,r10
ram:00029eea  jmp [lp]
*/
