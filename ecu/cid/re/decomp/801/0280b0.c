// sig_ls_350_b0_7 @ ram:000280b0  (176 bytes)

/* Reads LS 350 b0.7; status 0 = good */

byte * sig_ls_350_b0_7(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5559 & 0x40;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5500 >> 6;
  *param_2 = DAT_ram_010d4af8 >> 7;
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000280b0  mov 0x0,r9
ram:000280b2  mov 0x10d554b,r16
ram:000280b8  addi 0xe,r16,r17
ram:000280bc  ld.bu 0x0[r17],r14
ram:000280c0  andi 0x40,r14,r15
ram:000280c4  cmp r0,r15
ram:000280c6  be 0x000280cc
ram:000280c8  mov 0x1,r10
ram:000280ca  br 0x000280ce
ram:000280cc  LAB_ram_000280cc: mov 0x0,r10
ram:000280ce  LAB_ram_000280ce: mov r9,r13
ram:000280d0  movea 0xfd,r0,r18
ram:000280d4  and r18,r13
ram:000280d6  andi 0x1,r10,r12
ram:000280da  shl 0x1,r12
ram:000280dc  or r12,r13
ram:000280de  mov r13,r9
ram:000280e0  zxb r9
ram:000280e2  movhi 0x10d,r0,r10
ram:000280e6  ld.bu 0x5544[r10],r10
ram:000280ea  mov r10,r11
ram:000280ec  shr 0x5,r11
ram:000280ee  mov r11,r17
ram:000280f0  zxb r17
ram:000280f2  andi 0x1,r17,r16
ram:000280f6  cmp r0,r16
ram:000280f8  setfe r10
ram:000280fc  mov r9,r15
ram:000280fe  movea 0xdf,r0,r18
ram:00028102  and r18,r15
ram:00028104  andi 0x1,r10,r14
ram:00028108  shl 0x5,r14
ram:0002810a  or r14,r15
ram:0002810c  mov r15,r9
ram:0002810e  zxb r9
ram:00028110  mov 0x10d54f2,r12
ram:00028116  addi 0xe,r12,r13
ram:0002811a  ld.bu 0x0[r13],r10
ram:0002811e  mov r10,r11
ram:00028120  shr 0x6,r11
ram:00028122  mov r11,r17
ram:00028124  zxb r17
ram:00028126  andi 0x1,r17,r16
ram:0002812a  cmp r0,r16
ram:0002812c  setfe r10
ram:00028130  mov r9,r15
ram:00028132  movea 0xfe,r0,r18
ram:00028136  and r18,r15
ram:00028138  andi 0x1,r10,r14
ram:0002813c  or r14,r15
ram:0002813e  mov r15,r9
ram:00028140  zxb r9
ram:00028142  movhi 0x10d,r0,r13
ram:00028146  ld.bu 0x4af8[r13],r13
ram:0002814a  mov r13,r12
ram:0002814c  shl 0x18,r12
ram:0002814e  shr 0x1f,r12
ram:00028150  mov r12,r13
ram:00028152  st.b r13,0x0[r7]
ram:00028156  st.b r9,0x0[r6]
ram:0002815a  mov r6,r11
ram:0002815c  mov r11,r10
ram:0002815e  jmp [lp]
*/
