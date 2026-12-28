// sig_ls_350_b0_7 @ ram:0002809e  (176 bytes)

/* Reads LS 350 b0.7; status 0 = good */

byte * sig_ls_350_b0_7(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c31 & 0x40;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bd8 >> 6;
  *param_2 = DAT_ram_010d41d0 >> 7;
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002809e  mov 0x0,r9
ram:000280a0  mov 0x10d4c23,r16
ram:000280a6  addi 0xe,r16,r17
ram:000280aa  ld.bu 0x0[r17],r14
ram:000280ae  andi 0x40,r14,r15
ram:000280b2  cmp r0,r15
ram:000280b4  be 0x000280ba
ram:000280b6  mov 0x1,r10
ram:000280b8  br 0x000280bc
ram:000280ba  LAB_ram_000280ba: mov 0x0,r10
ram:000280bc  LAB_ram_000280bc: mov r9,r13
ram:000280be  movea 0xfd,r0,r18
ram:000280c2  and r18,r13
ram:000280c4  andi 0x1,r10,r12
ram:000280c8  shl 0x1,r12
ram:000280ca  or r12,r13
ram:000280cc  mov r13,r9
ram:000280ce  zxb r9
ram:000280d0  movhi 0x10d,r0,r10
ram:000280d4  ld.bu 0x4c1c[r10],r10
ram:000280d8  mov r10,r11
ram:000280da  shr 0x5,r11
ram:000280dc  mov r11,r17
ram:000280de  zxb r17
ram:000280e0  andi 0x1,r17,r16
ram:000280e4  cmp r0,r16
ram:000280e6  setfe r10
ram:000280ea  mov r9,r15
ram:000280ec  movea 0xdf,r0,r18
ram:000280f0  and r18,r15
ram:000280f2  andi 0x1,r10,r14
ram:000280f6  shl 0x5,r14
ram:000280f8  or r14,r15
ram:000280fa  mov r15,r9
ram:000280fc  zxb r9
ram:000280fe  mov 0x10d4bca,r12
ram:00028104  addi 0xe,r12,r13
ram:00028108  ld.bu 0x0[r13],r10
ram:0002810c  mov r10,r11
ram:0002810e  shr 0x6,r11
ram:00028110  mov r11,r17
ram:00028112  zxb r17
ram:00028114  andi 0x1,r17,r16
ram:00028118  cmp r0,r16
ram:0002811a  setfe r10
ram:0002811e  mov r9,r15
ram:00028120  movea 0xfe,r0,r18
ram:00028124  and r18,r15
ram:00028126  andi 0x1,r10,r14
ram:0002812a  or r14,r15
ram:0002812c  mov r15,r9
ram:0002812e  zxb r9
ram:00028130  movhi 0x10d,r0,r13
ram:00028134  ld.bu 0x41d0[r13],r13
ram:00028138  mov r13,r12
ram:0002813a  shl 0x18,r12
ram:0002813c  shr 0x1f,r12
ram:0002813e  mov r12,r13
ram:00028140  st.b r13,0x0[r7]
ram:00028144  st.b r9,0x0[r6]
ram:00028148  mov r6,r11
ram:0002814a  mov r11,r10
ram:0002814c  jmp [lp]
*/
