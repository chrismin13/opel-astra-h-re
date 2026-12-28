// sig_ls_530_b0_0 @ ram:00029fd8  (242 bytes)

/* Reads LS 530 b0.0-2; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b0_0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d420c;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d41b4 = DAT_ram_010d41b4 & 0xf8;
  }
  bVar2 = DAT_ram_010d4c2d & 1;
  bVar1 = vn_rx_active >> 5;
  bVar3 = DAT_ram_010d4bd4 & 1;
  *param_2 = DAT_ram_010d41b4 & 7;
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar2 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029fd8  mov 0x0,r9
ram:00029fda  movhi 0x10d,r0,r17
ram:00029fde  ld.bu 0x420c[r17],r17
ram:00029fe2  mov r17,r16
ram:00029fe4  shl 0x18,r16
ram:00029fe6  shr 0x1f,r16
ram:00029fe8  mov r16,r17
ram:00029fea  mov r17,r10
ram:00029fec  mov r10,r15
ram:00029fee  cmp r0,r15
ram:00029ff0  bne 0x0002a008
ram:00029ff2  movhi 0x10d,r0,r14
ram:00029ff6  ld.b 0x41b4[r14],r14
ram:00029ffa  movea 0xf8,r0,r18
ram:00029ffe  and r18,r14
ram:0002a000  movhi 0x10d,r0,r1
ram:0002a004  st.b r14,0x41b4[r1]
ram:0002a008  LAB_ram_0002a008: mov r10,r12
ram:0002a00a  cmp r0,r12
ram:0002a00c  be 0x0002a012
ram:0002a00e  mov 0x0,r10
ram:0002a010  br 0x0002a014
ram:0002a012  LAB_ram_0002a012: mov 0x1,r10
ram:0002a014  LAB_ram_0002a014: mov r9,r11
ram:0002a016  movea 0xef,r0,r18
ram:0002a01a  and r18,r11
ram:0002a01c  andi 0x1,r10,r10
ram:0002a020  shl 0x4,r10
ram:0002a022  or r10,r11
ram:0002a024  mov r11,r9
ram:0002a026  zxb r9
ram:0002a028  mov 0x10d4c23,r16
ram:0002a02e  addi 0xa,r16,r17
ram:0002a032  ld.bu 0x0[r17],r14
ram:0002a036  andi 0x1,r14,r15
ram:0002a03a  cmp r0,r15
ram:0002a03c  be 0x0002a042
ram:0002a03e  mov 0x1,r10
ram:0002a040  br 0x0002a044
ram:0002a042  LAB_ram_0002a042: mov 0x0,r10
ram:0002a044  LAB_ram_0002a044: mov r9,r13
ram:0002a046  movea 0xfd,r0,r18
ram:0002a04a  and r18,r13
ram:0002a04c  andi 0x1,r10,r12
ram:0002a050  shl 0x1,r12
ram:0002a052  or r12,r13
ram:0002a054  mov r13,r9
ram:0002a056  zxb r9
ram:0002a058  movhi 0x10d,r0,r10
ram:0002a05c  ld.bu 0x4c1c[r10],r10
ram:0002a060  mov r10,r11
ram:0002a062  shr 0x5,r11
ram:0002a064  mov r11,r17
ram:0002a066  zxb r17
ram:0002a068  andi 0x1,r17,r16
ram:0002a06c  cmp r0,r16
ram:0002a06e  setfe r10
ram:0002a072  mov r9,r15
ram:0002a074  movea 0xdf,r0,r18
ram:0002a078  and r18,r15
ram:0002a07a  andi 0x1,r10,r14
ram:0002a07e  shl 0x5,r14
ram:0002a080  or r14,r15
ram:0002a082  mov r15,r9
ram:0002a084  zxb r9
ram:0002a086  mov 0x10d4bca,r12
ram:0002a08c  addi 0xa,r12,r13
ram:0002a090  ld.bu 0x0[r13],r10
ram:0002a094  andi 0x1,r10,r11
ram:0002a098  cmp r0,r11
ram:0002a09a  setfe r10
ram:0002a09e  mov r9,r17
ram:0002a0a0  movea 0xfe,r0,r18
ram:0002a0a4  and r18,r17
ram:0002a0a6  andi 0x1,r10,r16
ram:0002a0aa  or r16,r17
ram:0002a0ac  mov r17,r9
ram:0002a0ae  zxb r9
ram:0002a0b0  movhi 0x10d,r0,r15
ram:0002a0b4  ld.bu 0x41b4[r15],r15
ram:0002a0b8  andi 0x7,r15,r15
ram:0002a0bc  st.b r15,0x0[r7]
ram:0002a0c0  st.b r9,0x0[r6]
ram:0002a0c4  mov r6,r11
ram:0002a0c6  mov r11,r10
ram:0002a0c8  jmp [lp]
*/
