// sig_ls_340_b0_1 @ ram:0002bc4e  (198 bytes)

/* Reads LS 340 b0.1; status 0 = good */

byte * sig_ls_340_b0_1(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d555a & 0x10;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5501 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_010d4afc << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bc4e  mov 0x0,r12
ram:0002bc50  mov 0x10d554b,r16
ram:0002bc56  addi 0xf,r16,r17
ram:0002bc5a  ld.bu 0x0[r17],r14
ram:0002bc5e  andi 0x10,r14,r15
ram:0002bc62  cmp r0,r15
ram:0002bc64  be 0x0002bc6a
ram:0002bc66  mov 0x1,r10
ram:0002bc68  br 0x0002bc6c
ram:0002bc6a  LAB_ram_0002bc6a: mov 0x0,r10
ram:0002bc6c  LAB_ram_0002bc6c: mov r12,r13
ram:0002bc6e  movea 0xfd,r0,r18
ram:0002bc72  and r18,r13
ram:0002bc74  andi 0x1,r10,r12
ram:0002bc78  shl 0x1,r12
ram:0002bc7a  or r12,r13
ram:0002bc7c  mov r13,r12
ram:0002bc7e  zxb r12
ram:0002bc80  mov 0x1,r13
ram:0002bc82  movhi 0x10d,r0,r10
ram:0002bc86  ld.bu 0x5544[r10],r10
ram:0002bc8a  andi 0x20,r10,r11
ram:0002bc8e  cmp r0,r11
ram:0002bc90  bne 0x0002bcaa
ram:0002bc92  mov 0x10d5544,r16
ram:0002bc98  addi 0x1,r16,r17
ram:0002bc9c  ld.bu 0x0[r17],r14
ram:0002bca0  andi 0x20,r14,r15
ram:0002bca4  cmp r0,r15
ram:0002bca6  bne 0x0002bcaa
ram:0002bca8  mov 0x0,r13
ram:0002bcaa  LAB_ram_0002bcaa: cmp r0,r13
ram:0002bcac  setfe r10
ram:0002bcb0  mov r12,r13
ram:0002bcb2  movea 0xdf,r0,r18
ram:0002bcb6  and r18,r13
ram:0002bcb8  andi 0x1,r10,r12
ram:0002bcbc  shl 0x5,r12
ram:0002bcbe  or r12,r13
ram:0002bcc0  mov r13,r12
ram:0002bcc2  zxb r12
ram:0002bcc4  mov 0x10d54f2,r10
ram:0002bcca  addi 0xf,r10,r11
ram:0002bcce  ld.bu 0x0[r11],r16
ram:0002bcd2  mov r16,r17
ram:0002bcd4  shr 0x4,r17
ram:0002bcd6  mov r17,r15
ram:0002bcd8  zxb r15
ram:0002bcda  andi 0x1,r15,r14
ram:0002bcde  cmp r0,r14
ram:0002bce0  setfe r10
ram:0002bce4  mov r12,r13
ram:0002bce6  movea 0xfe,r0,r18
ram:0002bcea  and r18,r13
ram:0002bcec  andi 0x1,r10,r12
ram:0002bcf0  or r12,r13
ram:0002bcf2  mov r13,r12
ram:0002bcf4  zxb r12
ram:0002bcf6  movhi 0x10d,r0,r11
ram:0002bcfa  ld.bu 0x4afc[r11],r11
ram:0002bcfe  mov r11,r10
ram:0002bd00  shl 0x1e,r10
ram:0002bd02  shr 0x1f,r10
ram:0002bd04  mov r10,r11
ram:0002bd06  st.b r11,0x0[r7]
ram:0002bd0a  st.b r12,0x0[r6]
ram:0002bd0e  mov r6,r11
ram:0002bd10  mov r11,r10
ram:0002bd12  jmp [lp]
*/
