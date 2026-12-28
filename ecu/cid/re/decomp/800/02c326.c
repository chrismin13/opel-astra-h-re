// sig_ls_360_b1_3 @ ram:0002c326  (198 bytes)

/* Reads LS 360 b1.3; status 0 = good */

byte * sig_ls_360_b1_3(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c30 & 0x40;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd7 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_010d41cd << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c326  mov 0x0,r12
ram:0002c328  mov 0x10d4c23,r16
ram:0002c32e  addi 0xd,r16,r17
ram:0002c332  ld.bu 0x0[r17],r14
ram:0002c336  andi 0x40,r14,r15
ram:0002c33a  cmp r0,r15
ram:0002c33c  be 0x0002c342
ram:0002c33e  mov 0x1,r10
ram:0002c340  br 0x0002c344
ram:0002c342  LAB_ram_0002c342: mov 0x0,r10
ram:0002c344  LAB_ram_0002c344: mov r12,r13
ram:0002c346  movea 0xfd,r0,r18
ram:0002c34a  and r18,r13
ram:0002c34c  andi 0x1,r10,r12
ram:0002c350  shl 0x1,r12
ram:0002c352  or r12,r13
ram:0002c354  mov r13,r12
ram:0002c356  zxb r12
ram:0002c358  mov 0x1,r13
ram:0002c35a  movhi 0x10d,r0,r10
ram:0002c35e  ld.bu 0x4c1c[r10],r10
ram:0002c362  andi 0x20,r10,r11
ram:0002c366  cmp r0,r11
ram:0002c368  bne 0x0002c382
ram:0002c36a  mov 0x10d4c1c,r16
ram:0002c370  addi 0x1,r16,r17
ram:0002c374  ld.bu 0x0[r17],r14
ram:0002c378  andi 0x20,r14,r15
ram:0002c37c  cmp r0,r15
ram:0002c37e  bne 0x0002c382
ram:0002c380  mov 0x0,r13
ram:0002c382  LAB_ram_0002c382: cmp r0,r13
ram:0002c384  setfe r10
ram:0002c388  mov r12,r13
ram:0002c38a  movea 0xdf,r0,r18
ram:0002c38e  and r18,r13
ram:0002c390  andi 0x1,r10,r12
ram:0002c394  shl 0x5,r12
ram:0002c396  or r12,r13
ram:0002c398  mov r13,r12
ram:0002c39a  zxb r12
ram:0002c39c  mov 0x10d4bca,r10
ram:0002c3a2  addi 0xd,r10,r11
ram:0002c3a6  ld.bu 0x0[r11],r16
ram:0002c3aa  mov r16,r17
ram:0002c3ac  shr 0x6,r17
ram:0002c3ae  mov r17,r15
ram:0002c3b0  zxb r15
ram:0002c3b2  andi 0x1,r15,r14
ram:0002c3b6  cmp r0,r14
ram:0002c3b8  setfe r10
ram:0002c3bc  mov r12,r13
ram:0002c3be  movea 0xfe,r0,r18
ram:0002c3c2  and r18,r13
ram:0002c3c4  andi 0x1,r10,r12
ram:0002c3c8  or r12,r13
ram:0002c3ca  mov r13,r12
ram:0002c3cc  zxb r12
ram:0002c3ce  movhi 0x10d,r0,r11
ram:0002c3d2  ld.bu 0x41cd[r11],r11
ram:0002c3d6  mov r11,r10
ram:0002c3d8  shl 0x1c,r10
ram:0002c3da  shr 0x1f,r10
ram:0002c3dc  mov r10,r11
ram:0002c3de  st.b r11,0x0[r7]
ram:0002c3e2  st.b r12,0x0[r6]
ram:0002c3e6  mov r6,r11
ram:0002c3e8  mov r11,r10
ram:0002c3ea  jmp [lp]
*/
