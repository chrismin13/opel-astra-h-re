// sig_ls_340_b0_3 @ ram:0002b23e  (198 bytes)

/* Reads LS 340 b0.3; status 0 = good */

byte * sig_ls_340_b0_3(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c32 & 0x40;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd9 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_010d41d4 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b23e  mov 0x0,r12
ram:0002b240  mov 0x10d4c23,r16
ram:0002b246  addi 0xf,r16,r17
ram:0002b24a  ld.bu 0x0[r17],r14
ram:0002b24e  andi 0x40,r14,r15
ram:0002b252  cmp r0,r15
ram:0002b254  be 0x0002b25a
ram:0002b256  mov 0x1,r10
ram:0002b258  br 0x0002b25c
ram:0002b25a  LAB_ram_0002b25a: mov 0x0,r10
ram:0002b25c  LAB_ram_0002b25c: mov r12,r13
ram:0002b25e  movea 0xfd,r0,r18
ram:0002b262  and r18,r13
ram:0002b264  andi 0x1,r10,r12
ram:0002b268  shl 0x1,r12
ram:0002b26a  or r12,r13
ram:0002b26c  mov r13,r12
ram:0002b26e  zxb r12
ram:0002b270  mov 0x1,r13
ram:0002b272  movhi 0x10d,r0,r10
ram:0002b276  ld.bu 0x4c1c[r10],r10
ram:0002b27a  andi 0x20,r10,r11
ram:0002b27e  cmp r0,r11
ram:0002b280  bne 0x0002b29a
ram:0002b282  mov 0x10d4c1c,r16
ram:0002b288  addi 0x1,r16,r17
ram:0002b28c  ld.bu 0x0[r17],r14
ram:0002b290  andi 0x20,r14,r15
ram:0002b294  cmp r0,r15
ram:0002b296  bne 0x0002b29a
ram:0002b298  mov 0x0,r13
ram:0002b29a  LAB_ram_0002b29a: cmp r0,r13
ram:0002b29c  setfe r10
ram:0002b2a0  mov r12,r13
ram:0002b2a2  movea 0xdf,r0,r18
ram:0002b2a6  and r18,r13
ram:0002b2a8  andi 0x1,r10,r12
ram:0002b2ac  shl 0x5,r12
ram:0002b2ae  or r12,r13
ram:0002b2b0  mov r13,r12
ram:0002b2b2  zxb r12
ram:0002b2b4  mov 0x10d4bca,r10
ram:0002b2ba  addi 0xf,r10,r11
ram:0002b2be  ld.bu 0x0[r11],r16
ram:0002b2c2  mov r16,r17
ram:0002b2c4  shr 0x6,r17
ram:0002b2c6  mov r17,r15
ram:0002b2c8  zxb r15
ram:0002b2ca  andi 0x1,r15,r14
ram:0002b2ce  cmp r0,r14
ram:0002b2d0  setfe r10
ram:0002b2d4  mov r12,r13
ram:0002b2d6  movea 0xfe,r0,r18
ram:0002b2da  and r18,r13
ram:0002b2dc  andi 0x1,r10,r12
ram:0002b2e0  or r12,r13
ram:0002b2e2  mov r13,r12
ram:0002b2e4  zxb r12
ram:0002b2e6  movhi 0x10d,r0,r11
ram:0002b2ea  ld.bu 0x41d4[r11],r11
ram:0002b2ee  mov r11,r10
ram:0002b2f0  shl 0x1c,r10
ram:0002b2f2  shr 0x1f,r10
ram:0002b2f4  mov r10,r11
ram:0002b2f6  st.b r11,0x0[r7]
ram:0002b2fa  st.b r12,0x0[r6]
ram:0002b2fe  mov r6,r11
ram:0002b300  mov r11,r10
ram:0002b302  jmp [lp]
*/
