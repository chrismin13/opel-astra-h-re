// sig_ls_360_b0_2 @ ram:0002b3dc  (198 bytes)

/* Reads LS 360 b0.2; status 0 = good */

byte * sig_ls_360_b0_2(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5557 & 0x20;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d54fe >> 5;
  *param_2 = (byte)(((uint)DAT_ram_010d4af4 << 0x1d) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b3dc  mov 0x0,r12
ram:0002b3de  mov 0x10d554b,r16
ram:0002b3e4  addi 0xc,r16,r17
ram:0002b3e8  ld.bu 0x0[r17],r14
ram:0002b3ec  andi 0x20,r14,r15
ram:0002b3f0  cmp r0,r15
ram:0002b3f2  be 0x0002b3f8
ram:0002b3f4  mov 0x1,r10
ram:0002b3f6  br 0x0002b3fa
ram:0002b3f8  LAB_ram_0002b3f8: mov 0x0,r10
ram:0002b3fa  LAB_ram_0002b3fa: mov r12,r13
ram:0002b3fc  movea 0xfd,r0,r18
ram:0002b400  and r18,r13
ram:0002b402  andi 0x1,r10,r12
ram:0002b406  shl 0x1,r12
ram:0002b408  or r12,r13
ram:0002b40a  mov r13,r12
ram:0002b40c  zxb r12
ram:0002b40e  mov 0x1,r13
ram:0002b410  movhi 0x10d,r0,r10
ram:0002b414  ld.bu 0x5544[r10],r10
ram:0002b418  andi 0x20,r10,r11
ram:0002b41c  cmp r0,r11
ram:0002b41e  bne 0x0002b438
ram:0002b420  mov 0x10d5544,r16
ram:0002b426  addi 0x1,r16,r17
ram:0002b42a  ld.bu 0x0[r17],r14
ram:0002b42e  andi 0x20,r14,r15
ram:0002b432  cmp r0,r15
ram:0002b434  bne 0x0002b438
ram:0002b436  mov 0x0,r13
ram:0002b438  LAB_ram_0002b438: cmp r0,r13
ram:0002b43a  setfe r10
ram:0002b43e  mov r12,r13
ram:0002b440  movea 0xdf,r0,r18
ram:0002b444  and r18,r13
ram:0002b446  andi 0x1,r10,r12
ram:0002b44a  shl 0x5,r12
ram:0002b44c  or r12,r13
ram:0002b44e  mov r13,r12
ram:0002b450  zxb r12
ram:0002b452  mov 0x10d54f2,r10
ram:0002b458  addi 0xc,r10,r11
ram:0002b45c  ld.bu 0x0[r11],r16
ram:0002b460  mov r16,r17
ram:0002b462  shr 0x5,r17
ram:0002b464  mov r17,r15
ram:0002b466  zxb r15
ram:0002b468  andi 0x1,r15,r14
ram:0002b46c  cmp r0,r14
ram:0002b46e  setfe r10
ram:0002b472  mov r12,r13
ram:0002b474  movea 0xfe,r0,r18
ram:0002b478  and r18,r13
ram:0002b47a  andi 0x1,r10,r12
ram:0002b47e  or r12,r13
ram:0002b480  mov r13,r12
ram:0002b482  zxb r12
ram:0002b484  movhi 0x10d,r0,r11
ram:0002b488  ld.bu 0x4af4[r11],r11
ram:0002b48c  mov r11,r10
ram:0002b48e  shl 0x1d,r10
ram:0002b490  shr 0x1f,r10
ram:0002b492  mov r10,r11
ram:0002b494  st.b r11,0x0[r7]
ram:0002b498  st.b r12,0x0[r6]
ram:0002b49c  mov r6,r11
ram:0002b49e  mov r11,r10
ram:0002b4a0  jmp [lp]
*/
