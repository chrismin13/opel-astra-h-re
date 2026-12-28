// sig_ls_360_b1_0 @ ram:0002be8e  (194 bytes)

/* Reads LS 360 b1.0; status 0 = good */

byte * sig_ls_360_b1_0(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c30 & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd7 >> 3;
  *param_2 = DAT_ram_010d41cd & 1;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002be8e  mov 0x0,r12
ram:0002be90  mov 0x10d4c23,r16
ram:0002be96  addi 0xd,r16,r17
ram:0002be9a  ld.bu 0x0[r17],r14
ram:0002be9e  andi 0x8,r14,r15
ram:0002bea2  cmp r0,r15
ram:0002bea4  be 0x0002beaa
ram:0002bea6  mov 0x1,r10
ram:0002bea8  br 0x0002beac
ram:0002beaa  LAB_ram_0002beaa: mov 0x0,r10
ram:0002beac  LAB_ram_0002beac: mov r12,r13
ram:0002beae  movea 0xfd,r0,r18
ram:0002beb2  and r18,r13
ram:0002beb4  andi 0x1,r10,r12
ram:0002beb8  shl 0x1,r12
ram:0002beba  or r12,r13
ram:0002bebc  mov r13,r12
ram:0002bebe  zxb r12
ram:0002bec0  mov 0x1,r13
ram:0002bec2  movhi 0x10d,r0,r10
ram:0002bec6  ld.bu 0x4c1c[r10],r10
ram:0002beca  andi 0x20,r10,r11
ram:0002bece  cmp r0,r11
ram:0002bed0  bne 0x0002beea
ram:0002bed2  mov 0x10d4c1c,r16
ram:0002bed8  addi 0x1,r16,r17
ram:0002bedc  ld.bu 0x0[r17],r14
ram:0002bee0  andi 0x20,r14,r15
ram:0002bee4  cmp r0,r15
ram:0002bee6  bne 0x0002beea
ram:0002bee8  mov 0x0,r13
ram:0002beea  LAB_ram_0002beea: cmp r0,r13
ram:0002beec  setfe r10
ram:0002bef0  mov r12,r13
ram:0002bef2  movea 0xdf,r0,r18
ram:0002bef6  and r18,r13
ram:0002bef8  andi 0x1,r10,r12
ram:0002befc  shl 0x5,r12
ram:0002befe  or r12,r13
ram:0002bf00  mov r13,r12
ram:0002bf02  zxb r12
ram:0002bf04  mov 0x10d4bca,r10
ram:0002bf0a  addi 0xd,r10,r11
ram:0002bf0e  ld.bu 0x0[r11],r16
ram:0002bf12  mov r16,r17
ram:0002bf14  shr 0x3,r17
ram:0002bf16  mov r17,r15
ram:0002bf18  zxb r15
ram:0002bf1a  andi 0x1,r15,r14
ram:0002bf1e  cmp r0,r14
ram:0002bf20  setfe r10
ram:0002bf24  mov r12,r13
ram:0002bf26  movea 0xfe,r0,r18
ram:0002bf2a  and r18,r13
ram:0002bf2c  andi 0x1,r10,r12
ram:0002bf30  or r12,r13
ram:0002bf32  mov r13,r12
ram:0002bf34  zxb r12
ram:0002bf36  movhi 0x10d,r0,r11
ram:0002bf3a  ld.bu 0x41cd[r11],r11
ram:0002bf3e  andi 0x1,r11,r11
ram:0002bf42  st.b r11,0x0[r7]
ram:0002bf46  st.b r12,0x0[r6]
ram:0002bf4a  mov r6,r11
ram:0002bf4c  mov r11,r10
ram:0002bf4e  jmp [lp]
*/
