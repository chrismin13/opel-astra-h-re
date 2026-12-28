// sig_ls_340_b0_0 @ ram:0002bb7a  (194 bytes)

/* Reads LS 340 b0.0; status 0 = good */

byte * sig_ls_340_b0_0(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c32 & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd9 >> 3;
  *param_2 = DAT_ram_010d41d4 & 1;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bb7a  mov 0x0,r12
ram:0002bb7c  mov 0x10d4c23,r16
ram:0002bb82  addi 0xf,r16,r17
ram:0002bb86  ld.bu 0x0[r17],r14
ram:0002bb8a  andi 0x8,r14,r15
ram:0002bb8e  cmp r0,r15
ram:0002bb90  be 0x0002bb96
ram:0002bb92  mov 0x1,r10
ram:0002bb94  br 0x0002bb98
ram:0002bb96  LAB_ram_0002bb96: mov 0x0,r10
ram:0002bb98  LAB_ram_0002bb98: mov r12,r13
ram:0002bb9a  movea 0xfd,r0,r18
ram:0002bb9e  and r18,r13
ram:0002bba0  andi 0x1,r10,r12
ram:0002bba4  shl 0x1,r12
ram:0002bba6  or r12,r13
ram:0002bba8  mov r13,r12
ram:0002bbaa  zxb r12
ram:0002bbac  mov 0x1,r13
ram:0002bbae  movhi 0x10d,r0,r10
ram:0002bbb2  ld.bu 0x4c1c[r10],r10
ram:0002bbb6  andi 0x20,r10,r11
ram:0002bbba  cmp r0,r11
ram:0002bbbc  bne 0x0002bbd6
ram:0002bbbe  mov 0x10d4c1c,r16
ram:0002bbc4  addi 0x1,r16,r17
ram:0002bbc8  ld.bu 0x0[r17],r14
ram:0002bbcc  andi 0x20,r14,r15
ram:0002bbd0  cmp r0,r15
ram:0002bbd2  bne 0x0002bbd6
ram:0002bbd4  mov 0x0,r13
ram:0002bbd6  LAB_ram_0002bbd6: cmp r0,r13
ram:0002bbd8  setfe r10
ram:0002bbdc  mov r12,r13
ram:0002bbde  movea 0xdf,r0,r18
ram:0002bbe2  and r18,r13
ram:0002bbe4  andi 0x1,r10,r12
ram:0002bbe8  shl 0x5,r12
ram:0002bbea  or r12,r13
ram:0002bbec  mov r13,r12
ram:0002bbee  zxb r12
ram:0002bbf0  mov 0x10d4bca,r10
ram:0002bbf6  addi 0xf,r10,r11
ram:0002bbfa  ld.bu 0x0[r11],r16
ram:0002bbfe  mov r16,r17
ram:0002bc00  shr 0x3,r17
ram:0002bc02  mov r17,r15
ram:0002bc04  zxb r15
ram:0002bc06  andi 0x1,r15,r14
ram:0002bc0a  cmp r0,r14
ram:0002bc0c  setfe r10
ram:0002bc10  mov r12,r13
ram:0002bc12  movea 0xfe,r0,r18
ram:0002bc16  and r18,r13
ram:0002bc18  andi 0x1,r10,r12
ram:0002bc1c  or r12,r13
ram:0002bc1e  mov r13,r12
ram:0002bc20  zxb r12
ram:0002bc22  movhi 0x10d,r0,r11
ram:0002bc26  ld.bu 0x41d4[r11],r11
ram:0002bc2a  andi 0x1,r11,r11
ram:0002bc2e  st.b r11,0x0[r7]
ram:0002bc32  st.b r12,0x0[r6]
ram:0002bc36  mov r6,r11
ram:0002bc38  mov r11,r10
ram:0002bc3a  jmp [lp]
*/
