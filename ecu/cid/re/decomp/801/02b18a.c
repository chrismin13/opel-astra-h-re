// sig_ls_340_b0_2 @ ram:0002b18a  (198 bytes)

/* Reads LS 340 b0.2; status 0 = good */

byte * sig_ls_340_b0_2(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d555a & 0x20;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5501 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_010d4afc << 0x1d) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b18a  mov 0x0,r12
ram:0002b18c  mov 0x10d554b,r16
ram:0002b192  addi 0xf,r16,r17
ram:0002b196  ld.bu 0x0[r17],r14
ram:0002b19a  andi 0x20,r14,r15
ram:0002b19e  cmp r0,r15
ram:0002b1a0  be 0x0002b1a6
ram:0002b1a2  mov 0x1,r10
ram:0002b1a4  br 0x0002b1a8
ram:0002b1a6  LAB_ram_0002b1a6: mov 0x0,r10
ram:0002b1a8  LAB_ram_0002b1a8: mov r12,r13
ram:0002b1aa  movea 0xfd,r0,r18
ram:0002b1ae  and r18,r13
ram:0002b1b0  andi 0x1,r10,r12
ram:0002b1b4  shl 0x1,r12
ram:0002b1b6  or r12,r13
ram:0002b1b8  mov r13,r12
ram:0002b1ba  zxb r12
ram:0002b1bc  mov 0x1,r13
ram:0002b1be  movhi 0x10d,r0,r10
ram:0002b1c2  ld.bu 0x5544[r10],r10
ram:0002b1c6  andi 0x20,r10,r11
ram:0002b1ca  cmp r0,r11
ram:0002b1cc  bne 0x0002b1e6
ram:0002b1ce  mov 0x10d5544,r16
ram:0002b1d4  addi 0x1,r16,r17
ram:0002b1d8  ld.bu 0x0[r17],r14
ram:0002b1dc  andi 0x20,r14,r15
ram:0002b1e0  cmp r0,r15
ram:0002b1e2  bne 0x0002b1e6
ram:0002b1e4  mov 0x0,r13
ram:0002b1e6  LAB_ram_0002b1e6: cmp r0,r13
ram:0002b1e8  setfe r10
ram:0002b1ec  mov r12,r13
ram:0002b1ee  movea 0xdf,r0,r18
ram:0002b1f2  and r18,r13
ram:0002b1f4  andi 0x1,r10,r12
ram:0002b1f8  shl 0x5,r12
ram:0002b1fa  or r12,r13
ram:0002b1fc  mov r13,r12
ram:0002b1fe  zxb r12
ram:0002b200  mov 0x10d54f2,r10
ram:0002b206  addi 0xf,r10,r11
ram:0002b20a  ld.bu 0x0[r11],r16
ram:0002b20e  mov r16,r17
ram:0002b210  shr 0x5,r17
ram:0002b212  mov r17,r15
ram:0002b214  zxb r15
ram:0002b216  andi 0x1,r15,r14
ram:0002b21a  cmp r0,r14
ram:0002b21c  setfe r10
ram:0002b220  mov r12,r13
ram:0002b222  movea 0xfe,r0,r18
ram:0002b226  and r18,r13
ram:0002b228  andi 0x1,r10,r12
ram:0002b22c  or r12,r13
ram:0002b22e  mov r13,r12
ram:0002b230  zxb r12
ram:0002b232  movhi 0x10d,r0,r11
ram:0002b236  ld.bu 0x4afc[r11],r11
ram:0002b23a  mov r11,r10
ram:0002b23c  shl 0x1d,r10
ram:0002b23e  shr 0x1f,r10
ram:0002b240  mov r10,r11
ram:0002b242  st.b r11,0x0[r7]
ram:0002b246  st.b r12,0x0[r6]
ram:0002b24a  mov r6,r11
ram:0002b24c  mov r11,r10
ram:0002b24e  jmp [lp]
*/
