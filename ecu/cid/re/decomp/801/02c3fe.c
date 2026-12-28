// sig_ls_360_b1_7 @ ram:0002c3fe  (198 bytes)

/* Reads LS 360 b1.7; status 0 = good */

byte * sig_ls_360_b1_7(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5559 & 4;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5500 >> 2;
  *param_2 = DAT_ram_010d4af5 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c3fe  mov 0x0,r12
ram:0002c400  mov 0x10d554b,r16
ram:0002c406  addi 0xe,r16,r17
ram:0002c40a  ld.bu 0x0[r17],r14
ram:0002c40e  andi 0x4,r14,r15
ram:0002c412  cmp r0,r15
ram:0002c414  be 0x0002c41a
ram:0002c416  mov 0x1,r10
ram:0002c418  br 0x0002c41c
ram:0002c41a  LAB_ram_0002c41a: mov 0x0,r10
ram:0002c41c  LAB_ram_0002c41c: mov r12,r13
ram:0002c41e  movea 0xfd,r0,r18
ram:0002c422  and r18,r13
ram:0002c424  andi 0x1,r10,r12
ram:0002c428  shl 0x1,r12
ram:0002c42a  or r12,r13
ram:0002c42c  mov r13,r12
ram:0002c42e  zxb r12
ram:0002c430  mov 0x1,r13
ram:0002c432  movhi 0x10d,r0,r10
ram:0002c436  ld.bu 0x5544[r10],r10
ram:0002c43a  andi 0x20,r10,r11
ram:0002c43e  cmp r0,r11
ram:0002c440  bne 0x0002c45a
ram:0002c442  mov 0x10d5544,r16
ram:0002c448  addi 0x1,r16,r17
ram:0002c44c  ld.bu 0x0[r17],r14
ram:0002c450  andi 0x20,r14,r15
ram:0002c454  cmp r0,r15
ram:0002c456  bne 0x0002c45a
ram:0002c458  mov 0x0,r13
ram:0002c45a  LAB_ram_0002c45a: cmp r0,r13
ram:0002c45c  setfe r10
ram:0002c460  mov r12,r13
ram:0002c462  movea 0xdf,r0,r18
ram:0002c466  and r18,r13
ram:0002c468  andi 0x1,r10,r12
ram:0002c46c  shl 0x5,r12
ram:0002c46e  or r12,r13
ram:0002c470  mov r13,r12
ram:0002c472  zxb r12
ram:0002c474  mov 0x10d54f2,r10
ram:0002c47a  addi 0xe,r10,r11
ram:0002c47e  ld.bu 0x0[r11],r16
ram:0002c482  mov r16,r17
ram:0002c484  shr 0x2,r17
ram:0002c486  mov r17,r15
ram:0002c488  zxb r15
ram:0002c48a  andi 0x1,r15,r14
ram:0002c48e  cmp r0,r14
ram:0002c490  setfe r10
ram:0002c494  mov r12,r13
ram:0002c496  movea 0xfe,r0,r18
ram:0002c49a  and r18,r13
ram:0002c49c  andi 0x1,r10,r12
ram:0002c4a0  or r12,r13
ram:0002c4a2  mov r13,r12
ram:0002c4a4  zxb r12
ram:0002c4a6  movhi 0x10d,r0,r11
ram:0002c4aa  ld.bu 0x4af5[r11],r11
ram:0002c4ae  mov r11,r10
ram:0002c4b0  shl 0x18,r10
ram:0002c4b2  shr 0x1f,r10
ram:0002c4b4  mov r10,r11
ram:0002c4b6  st.b r11,0x0[r7]
ram:0002c4ba  st.b r12,0x0[r6]
ram:0002c4be  mov r6,r11
ram:0002c4c0  mov r11,r10
ram:0002c4c2  jmp [lp]
*/
