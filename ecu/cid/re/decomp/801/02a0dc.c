// sig_ls_530_b1_0 @ ram:0002a0dc  (250 bytes)

/* Reads LS 530 b1.0-2; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b1_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d4b34;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d4add = DAT_ram_010d4add & 0xf8;
  }
  bVar3 = DAT_ram_010d5555 & 4;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d54fc >> 2;
  *param_2 = DAT_ram_010d4add & 7;
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a0dc  mov 0x0,r9
ram:0002a0de  movhi 0x10d,r0,r17
ram:0002a0e2  ld.bu 0x4b34[r17],r17
ram:0002a0e6  mov r17,r16
ram:0002a0e8  shl 0x18,r16
ram:0002a0ea  shr 0x1f,r16
ram:0002a0ec  mov r16,r17
ram:0002a0ee  mov r17,r10
ram:0002a0f0  mov r10,r15
ram:0002a0f2  cmp r0,r15
ram:0002a0f4  bne 0x0002a10c
ram:0002a0f6  movhi 0x10d,r0,r14
ram:0002a0fa  ld.b 0x4add[r14],r14
ram:0002a0fe  movea 0xf8,r0,r18
ram:0002a102  and r18,r14
ram:0002a104  movhi 0x10d,r0,r1
ram:0002a108  st.b r14,0x4add[r1]
ram:0002a10c  LAB_ram_0002a10c: mov r10,r12
ram:0002a10e  cmp r0,r12
ram:0002a110  be 0x0002a116
ram:0002a112  mov 0x0,r10
ram:0002a114  br 0x0002a118
ram:0002a116  LAB_ram_0002a116: mov 0x1,r10
ram:0002a118  LAB_ram_0002a118: mov r9,r11
ram:0002a11a  movea 0xef,r0,r18
ram:0002a11e  and r18,r11
ram:0002a120  andi 0x1,r10,r10
ram:0002a124  shl 0x4,r10
ram:0002a126  or r10,r11
ram:0002a128  mov r11,r9
ram:0002a12a  zxb r9
ram:0002a12c  mov 0x10d554b,r16
ram:0002a132  addi 0xa,r16,r17
ram:0002a136  ld.bu 0x0[r17],r14
ram:0002a13a  andi 0x4,r14,r15
ram:0002a13e  cmp r0,r15
ram:0002a140  be 0x0002a146
ram:0002a142  mov 0x1,r10
ram:0002a144  br 0x0002a148
ram:0002a146  LAB_ram_0002a146: mov 0x0,r10
ram:0002a148  LAB_ram_0002a148: mov r9,r13
ram:0002a14a  movea 0xfd,r0,r18
ram:0002a14e  and r18,r13
ram:0002a150  andi 0x1,r10,r12
ram:0002a154  shl 0x1,r12
ram:0002a156  or r12,r13
ram:0002a158  mov r13,r9
ram:0002a15a  zxb r9
ram:0002a15c  movhi 0x10d,r0,r10
ram:0002a160  ld.bu 0x5544[r10],r10
ram:0002a164  mov r10,r11
ram:0002a166  shr 0x5,r11
ram:0002a168  mov r11,r17
ram:0002a16a  zxb r17
ram:0002a16c  andi 0x1,r17,r16
ram:0002a170  cmp r0,r16
ram:0002a172  setfe r10
ram:0002a176  mov r9,r15
ram:0002a178  movea 0xdf,r0,r18
ram:0002a17c  and r18,r15
ram:0002a17e  andi 0x1,r10,r14
ram:0002a182  shl 0x5,r14
ram:0002a184  or r14,r15
ram:0002a186  mov r15,r9
ram:0002a188  zxb r9
ram:0002a18a  mov 0x10d54f2,r12
ram:0002a190  addi 0xa,r12,r13
ram:0002a194  ld.bu 0x0[r13],r10
ram:0002a198  mov r10,r11
ram:0002a19a  shr 0x2,r11
ram:0002a19c  mov r11,r17
ram:0002a19e  zxb r17
ram:0002a1a0  andi 0x1,r17,r16
ram:0002a1a4  cmp r0,r16
ram:0002a1a6  setfe r10
ram:0002a1aa  mov r9,r15
ram:0002a1ac  movea 0xfe,r0,r18
ram:0002a1b0  and r18,r15
ram:0002a1b2  andi 0x1,r10,r14
ram:0002a1b6  or r14,r15
ram:0002a1b8  mov r15,r9
ram:0002a1ba  zxb r9
ram:0002a1bc  movhi 0x10d,r0,r13
ram:0002a1c0  ld.bu 0x4add[r13],r13
ram:0002a1c4  andi 0x7,r13,r13
ram:0002a1c8  st.b r13,0x0[r7]
ram:0002a1cc  st.b r9,0x0[r6]
ram:0002a1d0  mov r6,r11
ram:0002a1d2  mov r11,r10
ram:0002a1d4  jmp [lp]
*/
