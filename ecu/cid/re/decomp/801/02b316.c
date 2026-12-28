// sig_ls_360_b2_7 @ ram:0002b316  (198 bytes)

/* Reads LS 360 b2.7; status 0 = good */

byte * sig_ls_360_b2_7(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5559 & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5500 >> 3;
  *param_2 = DAT_ram_010d4af6 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b316  mov 0x0,r12
ram:0002b318  mov 0x10d554b,r16
ram:0002b31e  addi 0xe,r16,r17
ram:0002b322  ld.bu 0x0[r17],r14
ram:0002b326  andi 0x8,r14,r15
ram:0002b32a  cmp r0,r15
ram:0002b32c  be 0x0002b332
ram:0002b32e  mov 0x1,r10
ram:0002b330  br 0x0002b334
ram:0002b332  LAB_ram_0002b332: mov 0x0,r10
ram:0002b334  LAB_ram_0002b334: mov r12,r13
ram:0002b336  movea 0xfd,r0,r18
ram:0002b33a  and r18,r13
ram:0002b33c  andi 0x1,r10,r12
ram:0002b340  shl 0x1,r12
ram:0002b342  or r12,r13
ram:0002b344  mov r13,r12
ram:0002b346  zxb r12
ram:0002b348  mov 0x1,r13
ram:0002b34a  movhi 0x10d,r0,r10
ram:0002b34e  ld.bu 0x5544[r10],r10
ram:0002b352  andi 0x20,r10,r11
ram:0002b356  cmp r0,r11
ram:0002b358  bne 0x0002b372
ram:0002b35a  mov 0x10d5544,r16
ram:0002b360  addi 0x1,r16,r17
ram:0002b364  ld.bu 0x0[r17],r14
ram:0002b368  andi 0x20,r14,r15
ram:0002b36c  cmp r0,r15
ram:0002b36e  bne 0x0002b372
ram:0002b370  mov 0x0,r13
ram:0002b372  LAB_ram_0002b372: cmp r0,r13
ram:0002b374  setfe r10
ram:0002b378  mov r12,r13
ram:0002b37a  movea 0xdf,r0,r18
ram:0002b37e  and r18,r13
ram:0002b380  andi 0x1,r10,r12
ram:0002b384  shl 0x5,r12
ram:0002b386  or r12,r13
ram:0002b388  mov r13,r12
ram:0002b38a  zxb r12
ram:0002b38c  mov 0x10d54f2,r10
ram:0002b392  addi 0xe,r10,r11
ram:0002b396  ld.bu 0x0[r11],r16
ram:0002b39a  mov r16,r17
ram:0002b39c  shr 0x3,r17
ram:0002b39e  mov r17,r15
ram:0002b3a0  zxb r15
ram:0002b3a2  andi 0x1,r15,r14
ram:0002b3a6  cmp r0,r14
ram:0002b3a8  setfe r10
ram:0002b3ac  mov r12,r13
ram:0002b3ae  movea 0xfe,r0,r18
ram:0002b3b2  and r18,r13
ram:0002b3b4  andi 0x1,r10,r12
ram:0002b3b8  or r12,r13
ram:0002b3ba  mov r13,r12
ram:0002b3bc  zxb r12
ram:0002b3be  movhi 0x10d,r0,r11
ram:0002b3c2  ld.bu 0x4af6[r11],r11
ram:0002b3c6  mov r11,r10
ram:0002b3c8  shl 0x18,r10
ram:0002b3ca  shr 0x1f,r10
ram:0002b3cc  mov r10,r11
ram:0002b3ce  st.b r11,0x0[r7]
ram:0002b3d2  st.b r12,0x0[r6]
ram:0002b3d6  mov r6,r11
ram:0002b3d8  mov r11,r10
ram:0002b3da  jmp [lp]
*/
