// sig_ls_530_b1_4_48 @ ram:00029eda  (254 bytes)

/* Reads LS 530 b1.4-6; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b1_4_48(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d420c;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d41b5 = DAT_ram_010d41b5 & 0x8f;
  }
  bVar3 = DAT_ram_010d4c2d & 8;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bd4 >> 3;
  *param_2 = (byte)(((uint)DAT_ram_010d41b5 << 0x19) >> 0x1d);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029eda  mov 0x0,r9
ram:00029edc  movhi 0x10d,r0,r17
ram:00029ee0  ld.bu 0x420c[r17],r17
ram:00029ee4  mov r17,r16
ram:00029ee6  shl 0x18,r16
ram:00029ee8  shr 0x1f,r16
ram:00029eea  mov r16,r17
ram:00029eec  mov r17,r10
ram:00029eee  mov r10,r15
ram:00029ef0  cmp r0,r15
ram:00029ef2  bne 0x00029f0a
ram:00029ef4  movhi 0x10d,r0,r14
ram:00029ef8  ld.b 0x41b5[r14],r14
ram:00029efc  movea 0x8f,r0,r18
ram:00029f00  and r18,r14
ram:00029f02  movhi 0x10d,r0,r1
ram:00029f06  st.b r14,0x41b5[r1]
ram:00029f0a  LAB_ram_00029f0a: mov r10,r12
ram:00029f0c  cmp r0,r12
ram:00029f0e  be 0x00029f14
ram:00029f10  mov 0x0,r10
ram:00029f12  br 0x00029f16
ram:00029f14  LAB_ram_00029f14: mov 0x1,r10
ram:00029f16  LAB_ram_00029f16: mov r9,r11
ram:00029f18  movea 0xef,r0,r18
ram:00029f1c  and r18,r11
ram:00029f1e  andi 0x1,r10,r10
ram:00029f22  shl 0x4,r10
ram:00029f24  or r10,r11
ram:00029f26  mov r11,r9
ram:00029f28  zxb r9
ram:00029f2a  mov 0x10d4c23,r16
ram:00029f30  addi 0xa,r16,r17
ram:00029f34  ld.bu 0x0[r17],r14
ram:00029f38  andi 0x8,r14,r15
ram:00029f3c  cmp r0,r15
ram:00029f3e  be 0x00029f44
ram:00029f40  mov 0x1,r10
ram:00029f42  br 0x00029f46
ram:00029f44  LAB_ram_00029f44: mov 0x0,r10
ram:00029f46  LAB_ram_00029f46: mov r9,r13
ram:00029f48  movea 0xfd,r0,r18
ram:00029f4c  and r18,r13
ram:00029f4e  andi 0x1,r10,r12
ram:00029f52  shl 0x1,r12
ram:00029f54  or r12,r13
ram:00029f56  mov r13,r9
ram:00029f58  zxb r9
ram:00029f5a  movhi 0x10d,r0,r10
ram:00029f5e  ld.bu 0x4c1c[r10],r10
ram:00029f62  mov r10,r11
ram:00029f64  shr 0x5,r11
ram:00029f66  mov r11,r17
ram:00029f68  zxb r17
ram:00029f6a  andi 0x1,r17,r16
ram:00029f6e  cmp r0,r16
ram:00029f70  setfe r10
ram:00029f74  mov r9,r15
ram:00029f76  movea 0xdf,r0,r18
ram:00029f7a  and r18,r15
ram:00029f7c  andi 0x1,r10,r14
ram:00029f80  shl 0x5,r14
ram:00029f82  or r14,r15
ram:00029f84  mov r15,r9
ram:00029f86  zxb r9
ram:00029f88  mov 0x10d4bca,r12
ram:00029f8e  addi 0xa,r12,r13
ram:00029f92  ld.bu 0x0[r13],r10
ram:00029f96  mov r10,r11
ram:00029f98  shr 0x3,r11
ram:00029f9a  mov r11,r17
ram:00029f9c  zxb r17
ram:00029f9e  andi 0x1,r17,r16
ram:00029fa2  cmp r0,r16
ram:00029fa4  setfe r10
ram:00029fa8  mov r9,r15
ram:00029faa  movea 0xfe,r0,r18
ram:00029fae  and r18,r15
ram:00029fb0  andi 0x1,r10,r14
ram:00029fb4  or r14,r15
ram:00029fb6  mov r15,r9
ram:00029fb8  zxb r9
ram:00029fba  movhi 0x10d,r0,r13
ram:00029fbe  ld.bu 0x41b5[r13],r13
ram:00029fc2  mov r13,r12
ram:00029fc4  shl 0x19,r12
ram:00029fc6  shr 0x1d,r12
ram:00029fc8  mov r12,r13
ram:00029fca  st.b r13,0x0[r7]
ram:00029fce  st.b r9,0x0[r6]
ram:00029fd2  mov r6,r11
ram:00029fd4  mov r11,r10
ram:00029fd6  jmp [lp]
*/
