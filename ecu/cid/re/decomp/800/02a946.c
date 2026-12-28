// sig_ls_230_b2_0 @ ram:0002a946  (194 bytes)

/* Reads LS 230 b2.0-1; status 0 = good */

byte * sig_ls_230_b2_0(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c34 & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x28) == 0) && ((DAT_ram_010d4c1d & 0xc0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bdb >> 3;
  *param_2 = DAT_ram_010d41e6 & 3;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a946  mov 0x0,r12
ram:0002a948  mov 0x10d4c23,r16
ram:0002a94e  addi 0x11,r16,r17
ram:0002a952  ld.bu 0x0[r17],r14
ram:0002a956  andi 0x8,r14,r15
ram:0002a95a  cmp r0,r15
ram:0002a95c  be 0x0002a962
ram:0002a95e  mov 0x1,r10
ram:0002a960  br 0x0002a964
ram:0002a962  LAB_ram_0002a962: mov 0x0,r10
ram:0002a964  LAB_ram_0002a964: mov r12,r13
ram:0002a966  movea 0xfd,r0,r18
ram:0002a96a  and r18,r13
ram:0002a96c  andi 0x1,r10,r12
ram:0002a970  shl 0x1,r12
ram:0002a972  or r12,r13
ram:0002a974  mov r13,r12
ram:0002a976  zxb r12
ram:0002a978  mov 0x1,r13
ram:0002a97a  movhi 0x10d,r0,r10
ram:0002a97e  ld.bu 0x4c1c[r10],r10
ram:0002a982  andi 0x28,r10,r11
ram:0002a986  cmp r0,r11
ram:0002a988  bne 0x0002a9a2
ram:0002a98a  mov 0x10d4c1c,r16
ram:0002a990  addi 0x1,r16,r17
ram:0002a994  ld.bu 0x0[r17],r14
ram:0002a998  andi 0xc0,r14,r15
ram:0002a99c  cmp r0,r15
ram:0002a99e  bne 0x0002a9a2
ram:0002a9a0  mov 0x0,r13
ram:0002a9a2  LAB_ram_0002a9a2: cmp r0,r13
ram:0002a9a4  setfe r10
ram:0002a9a8  mov r12,r13
ram:0002a9aa  movea 0xdf,r0,r18
ram:0002a9ae  and r18,r13
ram:0002a9b0  andi 0x1,r10,r12
ram:0002a9b4  shl 0x5,r12
ram:0002a9b6  or r12,r13
ram:0002a9b8  mov r13,r12
ram:0002a9ba  zxb r12
ram:0002a9bc  mov 0x10d4bca,r10
ram:0002a9c2  addi 0x11,r10,r11
ram:0002a9c6  ld.bu 0x0[r11],r16
ram:0002a9ca  mov r16,r17
ram:0002a9cc  shr 0x3,r17
ram:0002a9ce  mov r17,r15
ram:0002a9d0  zxb r15
ram:0002a9d2  andi 0x1,r15,r14
ram:0002a9d6  cmp r0,r14
ram:0002a9d8  setfe r10
ram:0002a9dc  mov r12,r13
ram:0002a9de  movea 0xfe,r0,r18
ram:0002a9e2  and r18,r13
ram:0002a9e4  andi 0x1,r10,r12
ram:0002a9e8  or r12,r13
ram:0002a9ea  mov r13,r12
ram:0002a9ec  zxb r12
ram:0002a9ee  movhi 0x10d,r0,r11
ram:0002a9f2  ld.bu 0x41e6[r11],r11
ram:0002a9f6  andi 0x3,r11,r11
ram:0002a9fa  st.b r11,0x0[r7]
ram:0002a9fe  st.b r12,0x0[r6]
ram:0002aa02  mov r6,r11
ram:0002aa04  mov r11,r10
ram:0002aa06  jmp [lp]
*/
