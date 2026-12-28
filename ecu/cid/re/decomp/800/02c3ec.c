// sig_ls_360_b1_7 @ ram:0002c3ec  (198 bytes)

/* Reads LS 360 b1.7; status 0 = good */

byte * sig_ls_360_b1_7(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c31 & 4;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd8 >> 2;
  *param_2 = DAT_ram_010d41cd >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c3ec  mov 0x0,r12
ram:0002c3ee  mov 0x10d4c23,r16
ram:0002c3f4  addi 0xe,r16,r17
ram:0002c3f8  ld.bu 0x0[r17],r14
ram:0002c3fc  andi 0x4,r14,r15
ram:0002c400  cmp r0,r15
ram:0002c402  be 0x0002c408
ram:0002c404  mov 0x1,r10
ram:0002c406  br 0x0002c40a
ram:0002c408  LAB_ram_0002c408: mov 0x0,r10
ram:0002c40a  LAB_ram_0002c40a: mov r12,r13
ram:0002c40c  movea 0xfd,r0,r18
ram:0002c410  and r18,r13
ram:0002c412  andi 0x1,r10,r12
ram:0002c416  shl 0x1,r12
ram:0002c418  or r12,r13
ram:0002c41a  mov r13,r12
ram:0002c41c  zxb r12
ram:0002c41e  mov 0x1,r13
ram:0002c420  movhi 0x10d,r0,r10
ram:0002c424  ld.bu 0x4c1c[r10],r10
ram:0002c428  andi 0x20,r10,r11
ram:0002c42c  cmp r0,r11
ram:0002c42e  bne 0x0002c448
ram:0002c430  mov 0x10d4c1c,r16
ram:0002c436  addi 0x1,r16,r17
ram:0002c43a  ld.bu 0x0[r17],r14
ram:0002c43e  andi 0x20,r14,r15
ram:0002c442  cmp r0,r15
ram:0002c444  bne 0x0002c448
ram:0002c446  mov 0x0,r13
ram:0002c448  LAB_ram_0002c448: cmp r0,r13
ram:0002c44a  setfe r10
ram:0002c44e  mov r12,r13
ram:0002c450  movea 0xdf,r0,r18
ram:0002c454  and r18,r13
ram:0002c456  andi 0x1,r10,r12
ram:0002c45a  shl 0x5,r12
ram:0002c45c  or r12,r13
ram:0002c45e  mov r13,r12
ram:0002c460  zxb r12
ram:0002c462  mov 0x10d4bca,r10
ram:0002c468  addi 0xe,r10,r11
ram:0002c46c  ld.bu 0x0[r11],r16
ram:0002c470  mov r16,r17
ram:0002c472  shr 0x2,r17
ram:0002c474  mov r17,r15
ram:0002c476  zxb r15
ram:0002c478  andi 0x1,r15,r14
ram:0002c47c  cmp r0,r14
ram:0002c47e  setfe r10
ram:0002c482  mov r12,r13
ram:0002c484  movea 0xfe,r0,r18
ram:0002c488  and r18,r13
ram:0002c48a  andi 0x1,r10,r12
ram:0002c48e  or r12,r13
ram:0002c490  mov r13,r12
ram:0002c492  zxb r12
ram:0002c494  movhi 0x10d,r0,r11
ram:0002c498  ld.bu 0x41cd[r11],r11
ram:0002c49c  mov r11,r10
ram:0002c49e  shl 0x18,r10
ram:0002c4a0  shr 0x1f,r10
ram:0002c4a2  mov r10,r11
ram:0002c4a4  st.b r11,0x0[r7]
ram:0002c4a8  st.b r12,0x0[r6]
ram:0002c4ac  mov r6,r11
ram:0002c4ae  mov r11,r10
ram:0002c4b0  jmp [lp]
*/
