// sig_ls_340_b0_1 @ ram:0002bc3c  (198 bytes)

/* Reads LS 340 b0.1; status 0 = good */

byte * sig_ls_340_b0_1(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c32 & 0x10;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd9 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_010d41d4 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bc3c  mov 0x0,r12
ram:0002bc3e  mov 0x10d4c23,r16
ram:0002bc44  addi 0xf,r16,r17
ram:0002bc48  ld.bu 0x0[r17],r14
ram:0002bc4c  andi 0x10,r14,r15
ram:0002bc50  cmp r0,r15
ram:0002bc52  be 0x0002bc58
ram:0002bc54  mov 0x1,r10
ram:0002bc56  br 0x0002bc5a
ram:0002bc58  LAB_ram_0002bc58: mov 0x0,r10
ram:0002bc5a  LAB_ram_0002bc5a: mov r12,r13
ram:0002bc5c  movea 0xfd,r0,r18
ram:0002bc60  and r18,r13
ram:0002bc62  andi 0x1,r10,r12
ram:0002bc66  shl 0x1,r12
ram:0002bc68  or r12,r13
ram:0002bc6a  mov r13,r12
ram:0002bc6c  zxb r12
ram:0002bc6e  mov 0x1,r13
ram:0002bc70  movhi 0x10d,r0,r10
ram:0002bc74  ld.bu 0x4c1c[r10],r10
ram:0002bc78  andi 0x20,r10,r11
ram:0002bc7c  cmp r0,r11
ram:0002bc7e  bne 0x0002bc98
ram:0002bc80  mov 0x10d4c1c,r16
ram:0002bc86  addi 0x1,r16,r17
ram:0002bc8a  ld.bu 0x0[r17],r14
ram:0002bc8e  andi 0x20,r14,r15
ram:0002bc92  cmp r0,r15
ram:0002bc94  bne 0x0002bc98
ram:0002bc96  mov 0x0,r13
ram:0002bc98  LAB_ram_0002bc98: cmp r0,r13
ram:0002bc9a  setfe r10
ram:0002bc9e  mov r12,r13
ram:0002bca0  movea 0xdf,r0,r18
ram:0002bca4  and r18,r13
ram:0002bca6  andi 0x1,r10,r12
ram:0002bcaa  shl 0x5,r12
ram:0002bcac  or r12,r13
ram:0002bcae  mov r13,r12
ram:0002bcb0  zxb r12
ram:0002bcb2  mov 0x10d4bca,r10
ram:0002bcb8  addi 0xf,r10,r11
ram:0002bcbc  ld.bu 0x0[r11],r16
ram:0002bcc0  mov r16,r17
ram:0002bcc2  shr 0x4,r17
ram:0002bcc4  mov r17,r15
ram:0002bcc6  zxb r15
ram:0002bcc8  andi 0x1,r15,r14
ram:0002bccc  cmp r0,r14
ram:0002bcce  setfe r10
ram:0002bcd2  mov r12,r13
ram:0002bcd4  movea 0xfe,r0,r18
ram:0002bcd8  and r18,r13
ram:0002bcda  andi 0x1,r10,r12
ram:0002bcde  or r12,r13
ram:0002bce0  mov r13,r12
ram:0002bce2  zxb r12
ram:0002bce4  movhi 0x10d,r0,r11
ram:0002bce8  ld.bu 0x41d4[r11],r11
ram:0002bcec  mov r11,r10
ram:0002bcee  shl 0x1e,r10
ram:0002bcf0  shr 0x1f,r10
ram:0002bcf2  mov r10,r11
ram:0002bcf4  st.b r11,0x0[r7]
ram:0002bcf8  st.b r12,0x0[r6]
ram:0002bcfc  mov r6,r11
ram:0002bcfe  mov r11,r10
ram:0002bd00  jmp [lp]
*/
