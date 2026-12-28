// sig_ls_530_b7_0 @ ram:0002a2c2  (250 bytes)

/* Reads LS 530 b7.0-3; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b7_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d420c;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d41bb = DAT_ram_010d41bb & 0xf0;
  }
  bVar3 = DAT_ram_010d4c2e & 4;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bd5 >> 2;
  *param_2 = DAT_ram_010d41bb & 0xf;
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a2c2  mov 0x0,r9
ram:0002a2c4  movhi 0x10d,r0,r17
ram:0002a2c8  ld.bu 0x420c[r17],r17
ram:0002a2cc  mov r17,r16
ram:0002a2ce  shl 0x18,r16
ram:0002a2d0  shr 0x1f,r16
ram:0002a2d2  mov r16,r17
ram:0002a2d4  mov r17,r10
ram:0002a2d6  mov r10,r15
ram:0002a2d8  cmp r0,r15
ram:0002a2da  bne 0x0002a2f2
ram:0002a2dc  movhi 0x10d,r0,r14
ram:0002a2e0  ld.b 0x41bb[r14],r14
ram:0002a2e4  movea 0xf0,r0,r18
ram:0002a2e8  and r18,r14
ram:0002a2ea  movhi 0x10d,r0,r1
ram:0002a2ee  st.b r14,0x41bb[r1]
ram:0002a2f2  LAB_ram_0002a2f2: mov r10,r12
ram:0002a2f4  cmp r0,r12
ram:0002a2f6  be 0x0002a2fc
ram:0002a2f8  mov 0x0,r10
ram:0002a2fa  br 0x0002a2fe
ram:0002a2fc  LAB_ram_0002a2fc: mov 0x1,r10
ram:0002a2fe  LAB_ram_0002a2fe: mov r9,r11
ram:0002a300  movea 0xef,r0,r18
ram:0002a304  and r18,r11
ram:0002a306  andi 0x1,r10,r10
ram:0002a30a  shl 0x4,r10
ram:0002a30c  or r10,r11
ram:0002a30e  mov r11,r9
ram:0002a310  zxb r9
ram:0002a312  mov 0x10d4c23,r16
ram:0002a318  addi 0xb,r16,r17
ram:0002a31c  ld.bu 0x0[r17],r14
ram:0002a320  andi 0x4,r14,r15
ram:0002a324  cmp r0,r15
ram:0002a326  be 0x0002a32c
ram:0002a328  mov 0x1,r10
ram:0002a32a  br 0x0002a32e
ram:0002a32c  LAB_ram_0002a32c: mov 0x0,r10
ram:0002a32e  LAB_ram_0002a32e: mov r9,r13
ram:0002a330  movea 0xfd,r0,r18
ram:0002a334  and r18,r13
ram:0002a336  andi 0x1,r10,r12
ram:0002a33a  shl 0x1,r12
ram:0002a33c  or r12,r13
ram:0002a33e  mov r13,r9
ram:0002a340  zxb r9
ram:0002a342  movhi 0x10d,r0,r10
ram:0002a346  ld.bu 0x4c1c[r10],r10
ram:0002a34a  mov r10,r11
ram:0002a34c  shr 0x5,r11
ram:0002a34e  mov r11,r17
ram:0002a350  zxb r17
ram:0002a352  andi 0x1,r17,r16
ram:0002a356  cmp r0,r16
ram:0002a358  setfe r10
ram:0002a35c  mov r9,r15
ram:0002a35e  movea 0xdf,r0,r18
ram:0002a362  and r18,r15
ram:0002a364  andi 0x1,r10,r14
ram:0002a368  shl 0x5,r14
ram:0002a36a  or r14,r15
ram:0002a36c  mov r15,r9
ram:0002a36e  zxb r9
ram:0002a370  mov 0x10d4bca,r12
ram:0002a376  addi 0xb,r12,r13
ram:0002a37a  ld.bu 0x0[r13],r10
ram:0002a37e  mov r10,r11
ram:0002a380  shr 0x2,r11
ram:0002a382  mov r11,r17
ram:0002a384  zxb r17
ram:0002a386  andi 0x1,r17,r16
ram:0002a38a  cmp r0,r16
ram:0002a38c  setfe r10
ram:0002a390  mov r9,r15
ram:0002a392  movea 0xfe,r0,r18
ram:0002a396  and r18,r15
ram:0002a398  andi 0x1,r10,r14
ram:0002a39c  or r14,r15
ram:0002a39e  mov r15,r9
ram:0002a3a0  zxb r9
ram:0002a3a2  movhi 0x10d,r0,r13
ram:0002a3a6  ld.bu 0x41bb[r13],r13
ram:0002a3aa  andi 0xf,r13,r13
ram:0002a3ae  st.b r13,0x0[r7]
ram:0002a3b2  st.b r9,0x0[r6]
ram:0002a3b6  mov r6,r11
ram:0002a3b8  mov r11,r10
ram:0002a3ba  jmp [lp]
*/
