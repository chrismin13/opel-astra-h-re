// sig_ls_530_b6_5 @ ram:0002a1d6  (254 bytes)

/* Reads LS 530 b6.5-6; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b6_5(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d4b34;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d4ae2 = DAT_ram_010d4ae2 & 0x9f;
  }
  bVar3 = DAT_ram_010d5556 & 2;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d54fd >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4ae2 << 0x19) >> 0x1e);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a1d6  mov 0x0,r9
ram:0002a1d8  movhi 0x10d,r0,r17
ram:0002a1dc  ld.bu 0x4b34[r17],r17
ram:0002a1e0  mov r17,r16
ram:0002a1e2  shl 0x18,r16
ram:0002a1e4  shr 0x1f,r16
ram:0002a1e6  mov r16,r17
ram:0002a1e8  mov r17,r10
ram:0002a1ea  mov r10,r15
ram:0002a1ec  cmp r0,r15
ram:0002a1ee  bne 0x0002a206
ram:0002a1f0  movhi 0x10d,r0,r14
ram:0002a1f4  ld.b 0x4ae2[r14],r14
ram:0002a1f8  movea 0x9f,r0,r18
ram:0002a1fc  and r18,r14
ram:0002a1fe  movhi 0x10d,r0,r1
ram:0002a202  st.b r14,0x4ae2[r1]
ram:0002a206  LAB_ram_0002a206: mov r10,r12
ram:0002a208  cmp r0,r12
ram:0002a20a  be 0x0002a210
ram:0002a20c  mov 0x0,r10
ram:0002a20e  br 0x0002a212
ram:0002a210  LAB_ram_0002a210: mov 0x1,r10
ram:0002a212  LAB_ram_0002a212: mov r9,r11
ram:0002a214  movea 0xef,r0,r18
ram:0002a218  and r18,r11
ram:0002a21a  andi 0x1,r10,r10
ram:0002a21e  shl 0x4,r10
ram:0002a220  or r10,r11
ram:0002a222  mov r11,r9
ram:0002a224  zxb r9
ram:0002a226  mov 0x10d554b,r16
ram:0002a22c  addi 0xb,r16,r17
ram:0002a230  ld.bu 0x0[r17],r14
ram:0002a234  andi 0x2,r14,r15
ram:0002a238  cmp r0,r15
ram:0002a23a  be 0x0002a240
ram:0002a23c  mov 0x1,r10
ram:0002a23e  br 0x0002a242
ram:0002a240  LAB_ram_0002a240: mov 0x0,r10
ram:0002a242  LAB_ram_0002a242: mov r9,r13
ram:0002a244  movea 0xfd,r0,r18
ram:0002a248  and r18,r13
ram:0002a24a  andi 0x1,r10,r12
ram:0002a24e  shl 0x1,r12
ram:0002a250  or r12,r13
ram:0002a252  mov r13,r9
ram:0002a254  zxb r9
ram:0002a256  movhi 0x10d,r0,r10
ram:0002a25a  ld.bu 0x5544[r10],r10
ram:0002a25e  mov r10,r11
ram:0002a260  shr 0x5,r11
ram:0002a262  mov r11,r17
ram:0002a264  zxb r17
ram:0002a266  andi 0x1,r17,r16
ram:0002a26a  cmp r0,r16
ram:0002a26c  setfe r10
ram:0002a270  mov r9,r15
ram:0002a272  movea 0xdf,r0,r18
ram:0002a276  and r18,r15
ram:0002a278  andi 0x1,r10,r14
ram:0002a27c  shl 0x5,r14
ram:0002a27e  or r14,r15
ram:0002a280  mov r15,r9
ram:0002a282  zxb r9
ram:0002a284  mov 0x10d54f2,r12
ram:0002a28a  addi 0xb,r12,r13
ram:0002a28e  ld.bu 0x0[r13],r10
ram:0002a292  mov r10,r11
ram:0002a294  shr 0x1,r11
ram:0002a296  mov r11,r17
ram:0002a298  zxb r17
ram:0002a29a  andi 0x1,r17,r16
ram:0002a29e  cmp r0,r16
ram:0002a2a0  setfe r10
ram:0002a2a4  mov r9,r15
ram:0002a2a6  movea 0xfe,r0,r18
ram:0002a2aa  and r18,r15
ram:0002a2ac  andi 0x1,r10,r14
ram:0002a2b0  or r14,r15
ram:0002a2b2  mov r15,r9
ram:0002a2b4  zxb r9
ram:0002a2b6  movhi 0x10d,r0,r13
ram:0002a2ba  ld.bu 0x4ae2[r13],r13
ram:0002a2be  mov r13,r12
ram:0002a2c0  shl 0x19,r12
ram:0002a2c2  shr 0x1e,r12
ram:0002a2c4  mov r12,r13
ram:0002a2c6  st.b r13,0x0[r7]
ram:0002a2ca  st.b r9,0x0[r6]
ram:0002a2ce  mov r6,r11
ram:0002a2d0  mov r11,r10
ram:0002a2d2  jmp [lp]
*/
