// sig_ls_360_b2_7 @ ram:0002b304  (198 bytes)

/* Reads LS 360 b2.7; status 0 = good */

byte * sig_ls_360_b2_7(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c31 & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd8 >> 3;
  *param_2 = DAT_ram_010d41ce >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b304  mov 0x0,r12
ram:0002b306  mov 0x10d4c23,r16
ram:0002b30c  addi 0xe,r16,r17
ram:0002b310  ld.bu 0x0[r17],r14
ram:0002b314  andi 0x8,r14,r15
ram:0002b318  cmp r0,r15
ram:0002b31a  be 0x0002b320
ram:0002b31c  mov 0x1,r10
ram:0002b31e  br 0x0002b322
ram:0002b320  LAB_ram_0002b320: mov 0x0,r10
ram:0002b322  LAB_ram_0002b322: mov r12,r13
ram:0002b324  movea 0xfd,r0,r18
ram:0002b328  and r18,r13
ram:0002b32a  andi 0x1,r10,r12
ram:0002b32e  shl 0x1,r12
ram:0002b330  or r12,r13
ram:0002b332  mov r13,r12
ram:0002b334  zxb r12
ram:0002b336  mov 0x1,r13
ram:0002b338  movhi 0x10d,r0,r10
ram:0002b33c  ld.bu 0x4c1c[r10],r10
ram:0002b340  andi 0x20,r10,r11
ram:0002b344  cmp r0,r11
ram:0002b346  bne 0x0002b360
ram:0002b348  mov 0x10d4c1c,r16
ram:0002b34e  addi 0x1,r16,r17
ram:0002b352  ld.bu 0x0[r17],r14
ram:0002b356  andi 0x20,r14,r15
ram:0002b35a  cmp r0,r15
ram:0002b35c  bne 0x0002b360
ram:0002b35e  mov 0x0,r13
ram:0002b360  LAB_ram_0002b360: cmp r0,r13
ram:0002b362  setfe r10
ram:0002b366  mov r12,r13
ram:0002b368  movea 0xdf,r0,r18
ram:0002b36c  and r18,r13
ram:0002b36e  andi 0x1,r10,r12
ram:0002b372  shl 0x5,r12
ram:0002b374  or r12,r13
ram:0002b376  mov r13,r12
ram:0002b378  zxb r12
ram:0002b37a  mov 0x10d4bca,r10
ram:0002b380  addi 0xe,r10,r11
ram:0002b384  ld.bu 0x0[r11],r16
ram:0002b388  mov r16,r17
ram:0002b38a  shr 0x3,r17
ram:0002b38c  mov r17,r15
ram:0002b38e  zxb r15
ram:0002b390  andi 0x1,r15,r14
ram:0002b394  cmp r0,r14
ram:0002b396  setfe r10
ram:0002b39a  mov r12,r13
ram:0002b39c  movea 0xfe,r0,r18
ram:0002b3a0  and r18,r13
ram:0002b3a2  andi 0x1,r10,r12
ram:0002b3a6  or r12,r13
ram:0002b3a8  mov r13,r12
ram:0002b3aa  zxb r12
ram:0002b3ac  movhi 0x10d,r0,r11
ram:0002b3b0  ld.bu 0x41ce[r11],r11
ram:0002b3b4  mov r11,r10
ram:0002b3b6  shl 0x18,r10
ram:0002b3b8  shr 0x1f,r10
ram:0002b3ba  mov r10,r11
ram:0002b3bc  st.b r11,0x0[r7]
ram:0002b3c0  st.b r12,0x0[r6]
ram:0002b3c4  mov r6,r11
ram:0002b3c6  mov r11,r10
ram:0002b3c8  jmp [lp]
*/
