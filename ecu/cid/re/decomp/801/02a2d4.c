// sig_ls_530_b7_0 @ ram:0002a2d4  (250 bytes)

/* Reads LS 530 b7.0-3; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b7_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d4b34;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d4ae3 = DAT_ram_010d4ae3 & 0xf0;
  }
  bVar3 = DAT_ram_010d5556 & 4;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d54fd >> 2;
  *param_2 = DAT_ram_010d4ae3 & 0xf;
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a2d4  mov 0x0,r9
ram:0002a2d6  movhi 0x10d,r0,r17
ram:0002a2da  ld.bu 0x4b34[r17],r17
ram:0002a2de  mov r17,r16
ram:0002a2e0  shl 0x18,r16
ram:0002a2e2  shr 0x1f,r16
ram:0002a2e4  mov r16,r17
ram:0002a2e6  mov r17,r10
ram:0002a2e8  mov r10,r15
ram:0002a2ea  cmp r0,r15
ram:0002a2ec  bne 0x0002a304
ram:0002a2ee  movhi 0x10d,r0,r14
ram:0002a2f2  ld.b 0x4ae3[r14],r14
ram:0002a2f6  movea 0xf0,r0,r18
ram:0002a2fa  and r18,r14
ram:0002a2fc  movhi 0x10d,r0,r1
ram:0002a300  st.b r14,0x4ae3[r1]
ram:0002a304  LAB_ram_0002a304: mov r10,r12
ram:0002a306  cmp r0,r12
ram:0002a308  be 0x0002a30e
ram:0002a30a  mov 0x0,r10
ram:0002a30c  br 0x0002a310
ram:0002a30e  LAB_ram_0002a30e: mov 0x1,r10
ram:0002a310  LAB_ram_0002a310: mov r9,r11
ram:0002a312  movea 0xef,r0,r18
ram:0002a316  and r18,r11
ram:0002a318  andi 0x1,r10,r10
ram:0002a31c  shl 0x4,r10
ram:0002a31e  or r10,r11
ram:0002a320  mov r11,r9
ram:0002a322  zxb r9
ram:0002a324  mov 0x10d554b,r16
ram:0002a32a  addi 0xb,r16,r17
ram:0002a32e  ld.bu 0x0[r17],r14
ram:0002a332  andi 0x4,r14,r15
ram:0002a336  cmp r0,r15
ram:0002a338  be 0x0002a33e
ram:0002a33a  mov 0x1,r10
ram:0002a33c  br 0x0002a340
ram:0002a33e  LAB_ram_0002a33e: mov 0x0,r10
ram:0002a340  LAB_ram_0002a340: mov r9,r13
ram:0002a342  movea 0xfd,r0,r18
ram:0002a346  and r18,r13
ram:0002a348  andi 0x1,r10,r12
ram:0002a34c  shl 0x1,r12
ram:0002a34e  or r12,r13
ram:0002a350  mov r13,r9
ram:0002a352  zxb r9
ram:0002a354  movhi 0x10d,r0,r10
ram:0002a358  ld.bu 0x5544[r10],r10
ram:0002a35c  mov r10,r11
ram:0002a35e  shr 0x5,r11
ram:0002a360  mov r11,r17
ram:0002a362  zxb r17
ram:0002a364  andi 0x1,r17,r16
ram:0002a368  cmp r0,r16
ram:0002a36a  setfe r10
ram:0002a36e  mov r9,r15
ram:0002a370  movea 0xdf,r0,r18
ram:0002a374  and r18,r15
ram:0002a376  andi 0x1,r10,r14
ram:0002a37a  shl 0x5,r14
ram:0002a37c  or r14,r15
ram:0002a37e  mov r15,r9
ram:0002a380  zxb r9
ram:0002a382  mov 0x10d54f2,r12
ram:0002a388  addi 0xb,r12,r13
ram:0002a38c  ld.bu 0x0[r13],r10
ram:0002a390  mov r10,r11
ram:0002a392  shr 0x2,r11
ram:0002a394  mov r11,r17
ram:0002a396  zxb r17
ram:0002a398  andi 0x1,r17,r16
ram:0002a39c  cmp r0,r16
ram:0002a39e  setfe r10
ram:0002a3a2  mov r9,r15
ram:0002a3a4  movea 0xfe,r0,r18
ram:0002a3a8  and r18,r15
ram:0002a3aa  andi 0x1,r10,r14
ram:0002a3ae  or r14,r15
ram:0002a3b0  mov r15,r9
ram:0002a3b2  zxb r9
ram:0002a3b4  movhi 0x10d,r0,r13
ram:0002a3b8  ld.bu 0x4ae3[r13],r13
ram:0002a3bc  andi 0xf,r13,r13
ram:0002a3c0  st.b r13,0x0[r7]
ram:0002a3c4  st.b r9,0x0[r6]
ram:0002a3c8  mov r6,r11
ram:0002a3ca  mov r11,r10
ram:0002a3cc  jmp [lp]
*/
