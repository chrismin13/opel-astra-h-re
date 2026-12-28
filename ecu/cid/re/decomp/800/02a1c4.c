// sig_ls_530_b6_5 @ ram:0002a1c4  (254 bytes)

/* Reads LS 530 b6.5-6; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b6_5(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d420c;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d41ba = DAT_ram_010d41ba & 0x9f;
  }
  bVar3 = DAT_ram_010d4c2e & 2;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bd5 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41ba << 0x19) >> 0x1e);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a1c4  mov 0x0,r9
ram:0002a1c6  movhi 0x10d,r0,r17
ram:0002a1ca  ld.bu 0x420c[r17],r17
ram:0002a1ce  mov r17,r16
ram:0002a1d0  shl 0x18,r16
ram:0002a1d2  shr 0x1f,r16
ram:0002a1d4  mov r16,r17
ram:0002a1d6  mov r17,r10
ram:0002a1d8  mov r10,r15
ram:0002a1da  cmp r0,r15
ram:0002a1dc  bne 0x0002a1f4
ram:0002a1de  movhi 0x10d,r0,r14
ram:0002a1e2  ld.b 0x41ba[r14],r14
ram:0002a1e6  movea 0x9f,r0,r18
ram:0002a1ea  and r18,r14
ram:0002a1ec  movhi 0x10d,r0,r1
ram:0002a1f0  st.b r14,0x41ba[r1]
ram:0002a1f4  LAB_ram_0002a1f4: mov r10,r12
ram:0002a1f6  cmp r0,r12
ram:0002a1f8  be 0x0002a1fe
ram:0002a1fa  mov 0x0,r10
ram:0002a1fc  br 0x0002a200
ram:0002a1fe  LAB_ram_0002a1fe: mov 0x1,r10
ram:0002a200  LAB_ram_0002a200: mov r9,r11
ram:0002a202  movea 0xef,r0,r18
ram:0002a206  and r18,r11
ram:0002a208  andi 0x1,r10,r10
ram:0002a20c  shl 0x4,r10
ram:0002a20e  or r10,r11
ram:0002a210  mov r11,r9
ram:0002a212  zxb r9
ram:0002a214  mov 0x10d4c23,r16
ram:0002a21a  addi 0xb,r16,r17
ram:0002a21e  ld.bu 0x0[r17],r14
ram:0002a222  andi 0x2,r14,r15
ram:0002a226  cmp r0,r15
ram:0002a228  be 0x0002a22e
ram:0002a22a  mov 0x1,r10
ram:0002a22c  br 0x0002a230
ram:0002a22e  LAB_ram_0002a22e: mov 0x0,r10
ram:0002a230  LAB_ram_0002a230: mov r9,r13
ram:0002a232  movea 0xfd,r0,r18
ram:0002a236  and r18,r13
ram:0002a238  andi 0x1,r10,r12
ram:0002a23c  shl 0x1,r12
ram:0002a23e  or r12,r13
ram:0002a240  mov r13,r9
ram:0002a242  zxb r9
ram:0002a244  movhi 0x10d,r0,r10
ram:0002a248  ld.bu 0x4c1c[r10],r10
ram:0002a24c  mov r10,r11
ram:0002a24e  shr 0x5,r11
ram:0002a250  mov r11,r17
ram:0002a252  zxb r17
ram:0002a254  andi 0x1,r17,r16
ram:0002a258  cmp r0,r16
ram:0002a25a  setfe r10
ram:0002a25e  mov r9,r15
ram:0002a260  movea 0xdf,r0,r18
ram:0002a264  and r18,r15
ram:0002a266  andi 0x1,r10,r14
ram:0002a26a  shl 0x5,r14
ram:0002a26c  or r14,r15
ram:0002a26e  mov r15,r9
ram:0002a270  zxb r9
ram:0002a272  mov 0x10d4bca,r12
ram:0002a278  addi 0xb,r12,r13
ram:0002a27c  ld.bu 0x0[r13],r10
ram:0002a280  mov r10,r11
ram:0002a282  shr 0x1,r11
ram:0002a284  mov r11,r17
ram:0002a286  zxb r17
ram:0002a288  andi 0x1,r17,r16
ram:0002a28c  cmp r0,r16
ram:0002a28e  setfe r10
ram:0002a292  mov r9,r15
ram:0002a294  movea 0xfe,r0,r18
ram:0002a298  and r18,r15
ram:0002a29a  andi 0x1,r10,r14
ram:0002a29e  or r14,r15
ram:0002a2a0  mov r15,r9
ram:0002a2a2  zxb r9
ram:0002a2a4  movhi 0x10d,r0,r13
ram:0002a2a8  ld.bu 0x41ba[r13],r13
ram:0002a2ac  mov r13,r12
ram:0002a2ae  shl 0x19,r12
ram:0002a2b0  shr 0x1e,r12
ram:0002a2b2  mov r12,r13
ram:0002a2b4  st.b r13,0x0[r7]
ram:0002a2b8  st.b r9,0x0[r6]
ram:0002a2bc  mov r6,r11
ram:0002a2be  mov r11,r10
ram:0002a2c0  jmp [lp]
*/
