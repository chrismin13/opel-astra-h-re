// sig_ls_530_b1_0 @ ram:0002a0ca  (250 bytes)

/* Reads LS 530 b1.0-2; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b1_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d420c;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d41b5 = DAT_ram_010d41b5 & 0xf8;
  }
  bVar3 = DAT_ram_010d4c2d & 4;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bd4 >> 2;
  *param_2 = DAT_ram_010d41b5 & 7;
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a0ca  mov 0x0,r9
ram:0002a0cc  movhi 0x10d,r0,r17
ram:0002a0d0  ld.bu 0x420c[r17],r17
ram:0002a0d4  mov r17,r16
ram:0002a0d6  shl 0x18,r16
ram:0002a0d8  shr 0x1f,r16
ram:0002a0da  mov r16,r17
ram:0002a0dc  mov r17,r10
ram:0002a0de  mov r10,r15
ram:0002a0e0  cmp r0,r15
ram:0002a0e2  bne 0x0002a0fa
ram:0002a0e4  movhi 0x10d,r0,r14
ram:0002a0e8  ld.b 0x41b5[r14],r14
ram:0002a0ec  movea 0xf8,r0,r18
ram:0002a0f0  and r18,r14
ram:0002a0f2  movhi 0x10d,r0,r1
ram:0002a0f6  st.b r14,0x41b5[r1]
ram:0002a0fa  LAB_ram_0002a0fa: mov r10,r12
ram:0002a0fc  cmp r0,r12
ram:0002a0fe  be 0x0002a104
ram:0002a100  mov 0x0,r10
ram:0002a102  br 0x0002a106
ram:0002a104  LAB_ram_0002a104: mov 0x1,r10
ram:0002a106  LAB_ram_0002a106: mov r9,r11
ram:0002a108  movea 0xef,r0,r18
ram:0002a10c  and r18,r11
ram:0002a10e  andi 0x1,r10,r10
ram:0002a112  shl 0x4,r10
ram:0002a114  or r10,r11
ram:0002a116  mov r11,r9
ram:0002a118  zxb r9
ram:0002a11a  mov 0x10d4c23,r16
ram:0002a120  addi 0xa,r16,r17
ram:0002a124  ld.bu 0x0[r17],r14
ram:0002a128  andi 0x4,r14,r15
ram:0002a12c  cmp r0,r15
ram:0002a12e  be 0x0002a134
ram:0002a130  mov 0x1,r10
ram:0002a132  br 0x0002a136
ram:0002a134  LAB_ram_0002a134: mov 0x0,r10
ram:0002a136  LAB_ram_0002a136: mov r9,r13
ram:0002a138  movea 0xfd,r0,r18
ram:0002a13c  and r18,r13
ram:0002a13e  andi 0x1,r10,r12
ram:0002a142  shl 0x1,r12
ram:0002a144  or r12,r13
ram:0002a146  mov r13,r9
ram:0002a148  zxb r9
ram:0002a14a  movhi 0x10d,r0,r10
ram:0002a14e  ld.bu 0x4c1c[r10],r10
ram:0002a152  mov r10,r11
ram:0002a154  shr 0x5,r11
ram:0002a156  mov r11,r17
ram:0002a158  zxb r17
ram:0002a15a  andi 0x1,r17,r16
ram:0002a15e  cmp r0,r16
ram:0002a160  setfe r10
ram:0002a164  mov r9,r15
ram:0002a166  movea 0xdf,r0,r18
ram:0002a16a  and r18,r15
ram:0002a16c  andi 0x1,r10,r14
ram:0002a170  shl 0x5,r14
ram:0002a172  or r14,r15
ram:0002a174  mov r15,r9
ram:0002a176  zxb r9
ram:0002a178  mov 0x10d4bca,r12
ram:0002a17e  addi 0xa,r12,r13
ram:0002a182  ld.bu 0x0[r13],r10
ram:0002a186  mov r10,r11
ram:0002a188  shr 0x2,r11
ram:0002a18a  mov r11,r17
ram:0002a18c  zxb r17
ram:0002a18e  andi 0x1,r17,r16
ram:0002a192  cmp r0,r16
ram:0002a194  setfe r10
ram:0002a198  mov r9,r15
ram:0002a19a  movea 0xfe,r0,r18
ram:0002a19e  and r18,r15
ram:0002a1a0  andi 0x1,r10,r14
ram:0002a1a4  or r14,r15
ram:0002a1a6  mov r15,r9
ram:0002a1a8  zxb r9
ram:0002a1aa  movhi 0x10d,r0,r13
ram:0002a1ae  ld.bu 0x41b5[r13],r13
ram:0002a1b2  andi 0x7,r13,r13
ram:0002a1b6  st.b r13,0x0[r7]
ram:0002a1ba  st.b r9,0x0[r6]
ram:0002a1be  mov r6,r11
ram:0002a1c0  mov r11,r10
ram:0002a1c2  jmp [lp]
*/
