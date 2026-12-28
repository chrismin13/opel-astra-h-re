// sig_ls_340_b0_2 @ ram:0002b178  (198 bytes)

/* Reads LS 340 b0.2; status 0 = good */

byte * sig_ls_340_b0_2(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c32 & 0x20;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd9 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_010d41d4 << 0x1d) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b178  mov 0x0,r12
ram:0002b17a  mov 0x10d4c23,r16
ram:0002b180  addi 0xf,r16,r17
ram:0002b184  ld.bu 0x0[r17],r14
ram:0002b188  andi 0x20,r14,r15
ram:0002b18c  cmp r0,r15
ram:0002b18e  be 0x0002b194
ram:0002b190  mov 0x1,r10
ram:0002b192  br 0x0002b196
ram:0002b194  LAB_ram_0002b194: mov 0x0,r10
ram:0002b196  LAB_ram_0002b196: mov r12,r13
ram:0002b198  movea 0xfd,r0,r18
ram:0002b19c  and r18,r13
ram:0002b19e  andi 0x1,r10,r12
ram:0002b1a2  shl 0x1,r12
ram:0002b1a4  or r12,r13
ram:0002b1a6  mov r13,r12
ram:0002b1a8  zxb r12
ram:0002b1aa  mov 0x1,r13
ram:0002b1ac  movhi 0x10d,r0,r10
ram:0002b1b0  ld.bu 0x4c1c[r10],r10
ram:0002b1b4  andi 0x20,r10,r11
ram:0002b1b8  cmp r0,r11
ram:0002b1ba  bne 0x0002b1d4
ram:0002b1bc  mov 0x10d4c1c,r16
ram:0002b1c2  addi 0x1,r16,r17
ram:0002b1c6  ld.bu 0x0[r17],r14
ram:0002b1ca  andi 0x20,r14,r15
ram:0002b1ce  cmp r0,r15
ram:0002b1d0  bne 0x0002b1d4
ram:0002b1d2  mov 0x0,r13
ram:0002b1d4  LAB_ram_0002b1d4: cmp r0,r13
ram:0002b1d6  setfe r10
ram:0002b1da  mov r12,r13
ram:0002b1dc  movea 0xdf,r0,r18
ram:0002b1e0  and r18,r13
ram:0002b1e2  andi 0x1,r10,r12
ram:0002b1e6  shl 0x5,r12
ram:0002b1e8  or r12,r13
ram:0002b1ea  mov r13,r12
ram:0002b1ec  zxb r12
ram:0002b1ee  mov 0x10d4bca,r10
ram:0002b1f4  addi 0xf,r10,r11
ram:0002b1f8  ld.bu 0x0[r11],r16
ram:0002b1fc  mov r16,r17
ram:0002b1fe  shr 0x5,r17
ram:0002b200  mov r17,r15
ram:0002b202  zxb r15
ram:0002b204  andi 0x1,r15,r14
ram:0002b208  cmp r0,r14
ram:0002b20a  setfe r10
ram:0002b20e  mov r12,r13
ram:0002b210  movea 0xfe,r0,r18
ram:0002b214  and r18,r13
ram:0002b216  andi 0x1,r10,r12
ram:0002b21a  or r12,r13
ram:0002b21c  mov r13,r12
ram:0002b21e  zxb r12
ram:0002b220  movhi 0x10d,r0,r11
ram:0002b224  ld.bu 0x41d4[r11],r11
ram:0002b228  mov r11,r10
ram:0002b22a  shl 0x1d,r10
ram:0002b22c  shr 0x1f,r10
ram:0002b22e  mov r10,r11
ram:0002b230  st.b r11,0x0[r7]
ram:0002b234  st.b r12,0x0[r6]
ram:0002b238  mov r6,r11
ram:0002b23a  mov r11,r10
ram:0002b23c  jmp [lp]
*/
