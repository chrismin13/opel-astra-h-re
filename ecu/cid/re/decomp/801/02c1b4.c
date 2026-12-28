// sig_ls_360_b1_1 @ ram:0002c1b4  (198 bytes)

/* Reads LS 360 b1.1; status 0 = good */

byte * sig_ls_360_b1_1(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5558 & 0x10;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d54ff >> 4;
  *param_2 = (byte)(((uint)DAT_ram_010d4af5 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c1b4  mov 0x0,r12
ram:0002c1b6  mov 0x10d554b,r16
ram:0002c1bc  addi 0xd,r16,r17
ram:0002c1c0  ld.bu 0x0[r17],r14
ram:0002c1c4  andi 0x10,r14,r15
ram:0002c1c8  cmp r0,r15
ram:0002c1ca  be 0x0002c1d0
ram:0002c1cc  mov 0x1,r10
ram:0002c1ce  br 0x0002c1d2
ram:0002c1d0  LAB_ram_0002c1d0: mov 0x0,r10
ram:0002c1d2  LAB_ram_0002c1d2: mov r12,r13
ram:0002c1d4  movea 0xfd,r0,r18
ram:0002c1d8  and r18,r13
ram:0002c1da  andi 0x1,r10,r12
ram:0002c1de  shl 0x1,r12
ram:0002c1e0  or r12,r13
ram:0002c1e2  mov r13,r12
ram:0002c1e4  zxb r12
ram:0002c1e6  mov 0x1,r13
ram:0002c1e8  movhi 0x10d,r0,r10
ram:0002c1ec  ld.bu 0x5544[r10],r10
ram:0002c1f0  andi 0x20,r10,r11
ram:0002c1f4  cmp r0,r11
ram:0002c1f6  bne 0x0002c210
ram:0002c1f8  mov 0x10d5544,r16
ram:0002c1fe  addi 0x1,r16,r17
ram:0002c202  ld.bu 0x0[r17],r14
ram:0002c206  andi 0x20,r14,r15
ram:0002c20a  cmp r0,r15
ram:0002c20c  bne 0x0002c210
ram:0002c20e  mov 0x0,r13
ram:0002c210  LAB_ram_0002c210: cmp r0,r13
ram:0002c212  setfe r10
ram:0002c216  mov r12,r13
ram:0002c218  movea 0xdf,r0,r18
ram:0002c21c  and r18,r13
ram:0002c21e  andi 0x1,r10,r12
ram:0002c222  shl 0x5,r12
ram:0002c224  or r12,r13
ram:0002c226  mov r13,r12
ram:0002c228  zxb r12
ram:0002c22a  mov 0x10d54f2,r10
ram:0002c230  addi 0xd,r10,r11
ram:0002c234  ld.bu 0x0[r11],r16
ram:0002c238  mov r16,r17
ram:0002c23a  shr 0x4,r17
ram:0002c23c  mov r17,r15
ram:0002c23e  zxb r15
ram:0002c240  andi 0x1,r15,r14
ram:0002c244  cmp r0,r14
ram:0002c246  setfe r10
ram:0002c24a  mov r12,r13
ram:0002c24c  movea 0xfe,r0,r18
ram:0002c250  and r18,r13
ram:0002c252  andi 0x1,r10,r12
ram:0002c256  or r12,r13
ram:0002c258  mov r13,r12
ram:0002c25a  zxb r12
ram:0002c25c  movhi 0x10d,r0,r11
ram:0002c260  ld.bu 0x4af5[r11],r11
ram:0002c264  mov r11,r10
ram:0002c266  shl 0x1e,r10
ram:0002c268  shr 0x1f,r10
ram:0002c26a  mov r10,r11
ram:0002c26c  st.b r11,0x0[r7]
ram:0002c270  st.b r12,0x0[r6]
ram:0002c274  mov r6,r11
ram:0002c276  mov r11,r10
ram:0002c278  jmp [lp]
*/
