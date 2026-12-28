// sig_ls_360_b1_1 @ ram:0002c1a2  (198 bytes)

/* Reads LS 360 b1.1; status 0 = good */

byte * sig_ls_360_b1_1(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c30 & 0x10;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd7 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_010d41cd << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c1a2  mov 0x0,r12
ram:0002c1a4  mov 0x10d4c23,r16
ram:0002c1aa  addi 0xd,r16,r17
ram:0002c1ae  ld.bu 0x0[r17],r14
ram:0002c1b2  andi 0x10,r14,r15
ram:0002c1b6  cmp r0,r15
ram:0002c1b8  be 0x0002c1be
ram:0002c1ba  mov 0x1,r10
ram:0002c1bc  br 0x0002c1c0
ram:0002c1be  LAB_ram_0002c1be: mov 0x0,r10
ram:0002c1c0  LAB_ram_0002c1c0: mov r12,r13
ram:0002c1c2  movea 0xfd,r0,r18
ram:0002c1c6  and r18,r13
ram:0002c1c8  andi 0x1,r10,r12
ram:0002c1cc  shl 0x1,r12
ram:0002c1ce  or r12,r13
ram:0002c1d0  mov r13,r12
ram:0002c1d2  zxb r12
ram:0002c1d4  mov 0x1,r13
ram:0002c1d6  movhi 0x10d,r0,r10
ram:0002c1da  ld.bu 0x4c1c[r10],r10
ram:0002c1de  andi 0x20,r10,r11
ram:0002c1e2  cmp r0,r11
ram:0002c1e4  bne 0x0002c1fe
ram:0002c1e6  mov 0x10d4c1c,r16
ram:0002c1ec  addi 0x1,r16,r17
ram:0002c1f0  ld.bu 0x0[r17],r14
ram:0002c1f4  andi 0x20,r14,r15
ram:0002c1f8  cmp r0,r15
ram:0002c1fa  bne 0x0002c1fe
ram:0002c1fc  mov 0x0,r13
ram:0002c1fe  LAB_ram_0002c1fe: cmp r0,r13
ram:0002c200  setfe r10
ram:0002c204  mov r12,r13
ram:0002c206  movea 0xdf,r0,r18
ram:0002c20a  and r18,r13
ram:0002c20c  andi 0x1,r10,r12
ram:0002c210  shl 0x5,r12
ram:0002c212  or r12,r13
ram:0002c214  mov r13,r12
ram:0002c216  zxb r12
ram:0002c218  mov 0x10d4bca,r10
ram:0002c21e  addi 0xd,r10,r11
ram:0002c222  ld.bu 0x0[r11],r16
ram:0002c226  mov r16,r17
ram:0002c228  shr 0x4,r17
ram:0002c22a  mov r17,r15
ram:0002c22c  zxb r15
ram:0002c22e  andi 0x1,r15,r14
ram:0002c232  cmp r0,r14
ram:0002c234  setfe r10
ram:0002c238  mov r12,r13
ram:0002c23a  movea 0xfe,r0,r18
ram:0002c23e  and r18,r13
ram:0002c240  andi 0x1,r10,r12
ram:0002c244  or r12,r13
ram:0002c246  mov r13,r12
ram:0002c248  zxb r12
ram:0002c24a  movhi 0x10d,r0,r11
ram:0002c24e  ld.bu 0x41cd[r11],r11
ram:0002c252  mov r11,r10
ram:0002c254  shl 0x1e,r10
ram:0002c256  shr 0x1f,r10
ram:0002c258  mov r10,r11
ram:0002c25a  st.b r11,0x0[r7]
ram:0002c25e  st.b r12,0x0[r6]
ram:0002c262  mov r6,r11
ram:0002c264  mov r11,r10
ram:0002c266  jmp [lp]
*/
