// sig_ls_530_b0_4 @ ram:00029ddc  (254 bytes)

/* Reads LS 530 b0.4-6; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b0_4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d420c;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d41b4 = DAT_ram_010d41b4 & 0x8f;
  }
  bVar3 = DAT_ram_010d4c2d & 2;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bd4 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41b4 << 0x19) >> 0x1d);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029ddc  mov 0x0,r9
ram:00029dde  movhi 0x10d,r0,r17
ram:00029de2  ld.bu 0x420c[r17],r17
ram:00029de6  mov r17,r16
ram:00029de8  shl 0x18,r16
ram:00029dea  shr 0x1f,r16
ram:00029dec  mov r16,r17
ram:00029dee  mov r17,r10
ram:00029df0  mov r10,r15
ram:00029df2  cmp r0,r15
ram:00029df4  bne 0x00029e0c
ram:00029df6  movhi 0x10d,r0,r14
ram:00029dfa  ld.b 0x41b4[r14],r14
ram:00029dfe  movea 0x8f,r0,r18
ram:00029e02  and r18,r14
ram:00029e04  movhi 0x10d,r0,r1
ram:00029e08  st.b r14,0x41b4[r1]
ram:00029e0c  LAB_ram_00029e0c: mov r10,r12
ram:00029e0e  cmp r0,r12
ram:00029e10  be 0x00029e16
ram:00029e12  mov 0x0,r10
ram:00029e14  br 0x00029e18
ram:00029e16  LAB_ram_00029e16: mov 0x1,r10
ram:00029e18  LAB_ram_00029e18: mov r9,r11
ram:00029e1a  movea 0xef,r0,r18
ram:00029e1e  and r18,r11
ram:00029e20  andi 0x1,r10,r10
ram:00029e24  shl 0x4,r10
ram:00029e26  or r10,r11
ram:00029e28  mov r11,r9
ram:00029e2a  zxb r9
ram:00029e2c  mov 0x10d4c23,r16
ram:00029e32  addi 0xa,r16,r17
ram:00029e36  ld.bu 0x0[r17],r14
ram:00029e3a  andi 0x2,r14,r15
ram:00029e3e  cmp r0,r15
ram:00029e40  be 0x00029e46
ram:00029e42  mov 0x1,r10
ram:00029e44  br 0x00029e48
ram:00029e46  LAB_ram_00029e46: mov 0x0,r10
ram:00029e48  LAB_ram_00029e48: mov r9,r13
ram:00029e4a  movea 0xfd,r0,r18
ram:00029e4e  and r18,r13
ram:00029e50  andi 0x1,r10,r12
ram:00029e54  shl 0x1,r12
ram:00029e56  or r12,r13
ram:00029e58  mov r13,r9
ram:00029e5a  zxb r9
ram:00029e5c  movhi 0x10d,r0,r10
ram:00029e60  ld.bu 0x4c1c[r10],r10
ram:00029e64  mov r10,r11
ram:00029e66  shr 0x5,r11
ram:00029e68  mov r11,r17
ram:00029e6a  zxb r17
ram:00029e6c  andi 0x1,r17,r16
ram:00029e70  cmp r0,r16
ram:00029e72  setfe r10
ram:00029e76  mov r9,r15
ram:00029e78  movea 0xdf,r0,r18
ram:00029e7c  and r18,r15
ram:00029e7e  andi 0x1,r10,r14
ram:00029e82  shl 0x5,r14
ram:00029e84  or r14,r15
ram:00029e86  mov r15,r9
ram:00029e88  zxb r9
ram:00029e8a  mov 0x10d4bca,r12
ram:00029e90  addi 0xa,r12,r13
ram:00029e94  ld.bu 0x0[r13],r10
ram:00029e98  mov r10,r11
ram:00029e9a  shr 0x1,r11
ram:00029e9c  mov r11,r17
ram:00029e9e  zxb r17
ram:00029ea0  andi 0x1,r17,r16
ram:00029ea4  cmp r0,r16
ram:00029ea6  setfe r10
ram:00029eaa  mov r9,r15
ram:00029eac  movea 0xfe,r0,r18
ram:00029eb0  and r18,r15
ram:00029eb2  andi 0x1,r10,r14
ram:00029eb6  or r14,r15
ram:00029eb8  mov r15,r9
ram:00029eba  zxb r9
ram:00029ebc  movhi 0x10d,r0,r13
ram:00029ec0  ld.bu 0x41b4[r13],r13
ram:00029ec4  mov r13,r12
ram:00029ec6  shl 0x19,r12
ram:00029ec8  shr 0x1d,r12
ram:00029eca  mov r12,r13
ram:00029ecc  st.b r13,0x0[r7]
ram:00029ed0  st.b r9,0x0[r6]
ram:00029ed4  mov r6,r11
ram:00029ed6  mov r11,r10
ram:00029ed8  jmp [lp]
*/
