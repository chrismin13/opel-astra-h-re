// sig_ls_360_b1_3 @ ram:0002c338  (198 bytes)

/* Reads LS 360 b1.3; status 0 = good */

byte * sig_ls_360_b1_3(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5558 & 0x40;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d54ff >> 6;
  *param_2 = (byte)(((uint)DAT_ram_010d4af5 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c338  mov 0x0,r12
ram:0002c33a  mov 0x10d554b,r16
ram:0002c340  addi 0xd,r16,r17
ram:0002c344  ld.bu 0x0[r17],r14
ram:0002c348  andi 0x40,r14,r15
ram:0002c34c  cmp r0,r15
ram:0002c34e  be 0x0002c354
ram:0002c350  mov 0x1,r10
ram:0002c352  br 0x0002c356
ram:0002c354  LAB_ram_0002c354: mov 0x0,r10
ram:0002c356  LAB_ram_0002c356: mov r12,r13
ram:0002c358  movea 0xfd,r0,r18
ram:0002c35c  and r18,r13
ram:0002c35e  andi 0x1,r10,r12
ram:0002c362  shl 0x1,r12
ram:0002c364  or r12,r13
ram:0002c366  mov r13,r12
ram:0002c368  zxb r12
ram:0002c36a  mov 0x1,r13
ram:0002c36c  movhi 0x10d,r0,r10
ram:0002c370  ld.bu 0x5544[r10],r10
ram:0002c374  andi 0x20,r10,r11
ram:0002c378  cmp r0,r11
ram:0002c37a  bne 0x0002c394
ram:0002c37c  mov 0x10d5544,r16
ram:0002c382  addi 0x1,r16,r17
ram:0002c386  ld.bu 0x0[r17],r14
ram:0002c38a  andi 0x20,r14,r15
ram:0002c38e  cmp r0,r15
ram:0002c390  bne 0x0002c394
ram:0002c392  mov 0x0,r13
ram:0002c394  LAB_ram_0002c394: cmp r0,r13
ram:0002c396  setfe r10
ram:0002c39a  mov r12,r13
ram:0002c39c  movea 0xdf,r0,r18
ram:0002c3a0  and r18,r13
ram:0002c3a2  andi 0x1,r10,r12
ram:0002c3a6  shl 0x5,r12
ram:0002c3a8  or r12,r13
ram:0002c3aa  mov r13,r12
ram:0002c3ac  zxb r12
ram:0002c3ae  mov 0x10d54f2,r10
ram:0002c3b4  addi 0xd,r10,r11
ram:0002c3b8  ld.bu 0x0[r11],r16
ram:0002c3bc  mov r16,r17
ram:0002c3be  shr 0x6,r17
ram:0002c3c0  mov r17,r15
ram:0002c3c2  zxb r15
ram:0002c3c4  andi 0x1,r15,r14
ram:0002c3c8  cmp r0,r14
ram:0002c3ca  setfe r10
ram:0002c3ce  mov r12,r13
ram:0002c3d0  movea 0xfe,r0,r18
ram:0002c3d4  and r18,r13
ram:0002c3d6  andi 0x1,r10,r12
ram:0002c3da  or r12,r13
ram:0002c3dc  mov r13,r12
ram:0002c3de  zxb r12
ram:0002c3e0  movhi 0x10d,r0,r11
ram:0002c3e4  ld.bu 0x4af5[r11],r11
ram:0002c3e8  mov r11,r10
ram:0002c3ea  shl 0x1c,r10
ram:0002c3ec  shr 0x1f,r10
ram:0002c3ee  mov r10,r11
ram:0002c3f0  st.b r11,0x0[r7]
ram:0002c3f4  st.b r12,0x0[r6]
ram:0002c3f8  mov r6,r11
ram:0002c3fa  mov r11,r10
ram:0002c3fc  jmp [lp]
*/
