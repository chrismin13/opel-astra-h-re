// sig_ls_360_b1_2 @ ram:0002c0dc  (198 bytes)

/* Reads LS 360 b1.2; status 0 = good */

byte * sig_ls_360_b1_2(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c30 & 0x20;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd7 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_010d41cd << 0x1d) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c0dc  mov 0x0,r12
ram:0002c0de  mov 0x10d4c23,r16
ram:0002c0e4  addi 0xd,r16,r17
ram:0002c0e8  ld.bu 0x0[r17],r14
ram:0002c0ec  andi 0x20,r14,r15
ram:0002c0f0  cmp r0,r15
ram:0002c0f2  be 0x0002c0f8
ram:0002c0f4  mov 0x1,r10
ram:0002c0f6  br 0x0002c0fa
ram:0002c0f8  LAB_ram_0002c0f8: mov 0x0,r10
ram:0002c0fa  LAB_ram_0002c0fa: mov r12,r13
ram:0002c0fc  movea 0xfd,r0,r18
ram:0002c100  and r18,r13
ram:0002c102  andi 0x1,r10,r12
ram:0002c106  shl 0x1,r12
ram:0002c108  or r12,r13
ram:0002c10a  mov r13,r12
ram:0002c10c  zxb r12
ram:0002c10e  mov 0x1,r13
ram:0002c110  movhi 0x10d,r0,r10
ram:0002c114  ld.bu 0x4c1c[r10],r10
ram:0002c118  andi 0x20,r10,r11
ram:0002c11c  cmp r0,r11
ram:0002c11e  bne 0x0002c138
ram:0002c120  mov 0x10d4c1c,r16
ram:0002c126  addi 0x1,r16,r17
ram:0002c12a  ld.bu 0x0[r17],r14
ram:0002c12e  andi 0x20,r14,r15
ram:0002c132  cmp r0,r15
ram:0002c134  bne 0x0002c138
ram:0002c136  mov 0x0,r13
ram:0002c138  LAB_ram_0002c138: cmp r0,r13
ram:0002c13a  setfe r10
ram:0002c13e  mov r12,r13
ram:0002c140  movea 0xdf,r0,r18
ram:0002c144  and r18,r13
ram:0002c146  andi 0x1,r10,r12
ram:0002c14a  shl 0x5,r12
ram:0002c14c  or r12,r13
ram:0002c14e  mov r13,r12
ram:0002c150  zxb r12
ram:0002c152  mov 0x10d4bca,r10
ram:0002c158  addi 0xd,r10,r11
ram:0002c15c  ld.bu 0x0[r11],r16
ram:0002c160  mov r16,r17
ram:0002c162  shr 0x5,r17
ram:0002c164  mov r17,r15
ram:0002c166  zxb r15
ram:0002c168  andi 0x1,r15,r14
ram:0002c16c  cmp r0,r14
ram:0002c16e  setfe r10
ram:0002c172  mov r12,r13
ram:0002c174  movea 0xfe,r0,r18
ram:0002c178  and r18,r13
ram:0002c17a  andi 0x1,r10,r12
ram:0002c17e  or r12,r13
ram:0002c180  mov r13,r12
ram:0002c182  zxb r12
ram:0002c184  movhi 0x10d,r0,r11
ram:0002c188  ld.bu 0x41cd[r11],r11
ram:0002c18c  mov r11,r10
ram:0002c18e  shl 0x1d,r10
ram:0002c190  shr 0x1f,r10
ram:0002c192  mov r10,r11
ram:0002c194  st.b r11,0x0[r7]
ram:0002c198  st.b r12,0x0[r6]
ram:0002c19c  mov r6,r11
ram:0002c19e  mov r11,r10
ram:0002c1a0  jmp [lp]
*/
