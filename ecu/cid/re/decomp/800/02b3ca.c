// sig_ls_360_b0_2 @ ram:0002b3ca  (198 bytes)

/* Reads LS 360 b0.2; status 0 = good */

byte * sig_ls_360_b0_2(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c2f & 0x20;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd6 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_010d41cc << 0x1d) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b3ca  mov 0x0,r12
ram:0002b3cc  mov 0x10d4c23,r16
ram:0002b3d2  addi 0xc,r16,r17
ram:0002b3d6  ld.bu 0x0[r17],r14
ram:0002b3da  andi 0x20,r14,r15
ram:0002b3de  cmp r0,r15
ram:0002b3e0  be 0x0002b3e6
ram:0002b3e2  mov 0x1,r10
ram:0002b3e4  br 0x0002b3e8
ram:0002b3e6  LAB_ram_0002b3e6: mov 0x0,r10
ram:0002b3e8  LAB_ram_0002b3e8: mov r12,r13
ram:0002b3ea  movea 0xfd,r0,r18
ram:0002b3ee  and r18,r13
ram:0002b3f0  andi 0x1,r10,r12
ram:0002b3f4  shl 0x1,r12
ram:0002b3f6  or r12,r13
ram:0002b3f8  mov r13,r12
ram:0002b3fa  zxb r12
ram:0002b3fc  mov 0x1,r13
ram:0002b3fe  movhi 0x10d,r0,r10
ram:0002b402  ld.bu 0x4c1c[r10],r10
ram:0002b406  andi 0x20,r10,r11
ram:0002b40a  cmp r0,r11
ram:0002b40c  bne 0x0002b426
ram:0002b40e  mov 0x10d4c1c,r16
ram:0002b414  addi 0x1,r16,r17
ram:0002b418  ld.bu 0x0[r17],r14
ram:0002b41c  andi 0x20,r14,r15
ram:0002b420  cmp r0,r15
ram:0002b422  bne 0x0002b426
ram:0002b424  mov 0x0,r13
ram:0002b426  LAB_ram_0002b426: cmp r0,r13
ram:0002b428  setfe r10
ram:0002b42c  mov r12,r13
ram:0002b42e  movea 0xdf,r0,r18
ram:0002b432  and r18,r13
ram:0002b434  andi 0x1,r10,r12
ram:0002b438  shl 0x5,r12
ram:0002b43a  or r12,r13
ram:0002b43c  mov r13,r12
ram:0002b43e  zxb r12
ram:0002b440  mov 0x10d4bca,r10
ram:0002b446  addi 0xc,r10,r11
ram:0002b44a  ld.bu 0x0[r11],r16
ram:0002b44e  mov r16,r17
ram:0002b450  shr 0x5,r17
ram:0002b452  mov r17,r15
ram:0002b454  zxb r15
ram:0002b456  andi 0x1,r15,r14
ram:0002b45a  cmp r0,r14
ram:0002b45c  setfe r10
ram:0002b460  mov r12,r13
ram:0002b462  movea 0xfe,r0,r18
ram:0002b466  and r18,r13
ram:0002b468  andi 0x1,r10,r12
ram:0002b46c  or r12,r13
ram:0002b46e  mov r13,r12
ram:0002b470  zxb r12
ram:0002b472  movhi 0x10d,r0,r11
ram:0002b476  ld.bu 0x41cc[r11],r11
ram:0002b47a  mov r11,r10
ram:0002b47c  shl 0x1d,r10
ram:0002b47e  shr 0x1f,r10
ram:0002b480  mov r10,r11
ram:0002b482  st.b r11,0x0[r7]
ram:0002b486  st.b r12,0x0[r6]
ram:0002b48a  mov r6,r11
ram:0002b48c  mov r11,r10
ram:0002b48e  jmp [lp]
*/
