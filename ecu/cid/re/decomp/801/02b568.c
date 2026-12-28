// sig_ls_340_b1_6 @ ram:0002b568  (198 bytes)

/* Reads LS 340 b1.6; status 0 = good */

byte * sig_ls_340_b1_6(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d555b & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5502 >> 3;
  *param_2 = (byte)(((uint)DAT_ram_010d4afd << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b568  mov 0x0,r12
ram:0002b56a  mov 0x10d554b,r16
ram:0002b570  addi 0x10,r16,r17
ram:0002b574  ld.bu 0x0[r17],r14
ram:0002b578  andi 0x8,r14,r15
ram:0002b57c  cmp r0,r15
ram:0002b57e  be 0x0002b584
ram:0002b580  mov 0x1,r10
ram:0002b582  br 0x0002b586
ram:0002b584  LAB_ram_0002b584: mov 0x0,r10
ram:0002b586  LAB_ram_0002b586: mov r12,r13
ram:0002b588  movea 0xfd,r0,r18
ram:0002b58c  and r18,r13
ram:0002b58e  andi 0x1,r10,r12
ram:0002b592  shl 0x1,r12
ram:0002b594  or r12,r13
ram:0002b596  mov r13,r12
ram:0002b598  zxb r12
ram:0002b59a  mov 0x1,r13
ram:0002b59c  movhi 0x10d,r0,r10
ram:0002b5a0  ld.bu 0x5544[r10],r10
ram:0002b5a4  andi 0x20,r10,r11
ram:0002b5a8  cmp r0,r11
ram:0002b5aa  bne 0x0002b5c4
ram:0002b5ac  mov 0x10d5544,r16
ram:0002b5b2  addi 0x1,r16,r17
ram:0002b5b6  ld.bu 0x0[r17],r14
ram:0002b5ba  andi 0x20,r14,r15
ram:0002b5be  cmp r0,r15
ram:0002b5c0  bne 0x0002b5c4
ram:0002b5c2  mov 0x0,r13
ram:0002b5c4  LAB_ram_0002b5c4: cmp r0,r13
ram:0002b5c6  setfe r10
ram:0002b5ca  mov r12,r13
ram:0002b5cc  movea 0xdf,r0,r18
ram:0002b5d0  and r18,r13
ram:0002b5d2  andi 0x1,r10,r12
ram:0002b5d6  shl 0x5,r12
ram:0002b5d8  or r12,r13
ram:0002b5da  mov r13,r12
ram:0002b5dc  zxb r12
ram:0002b5de  mov 0x10d54f2,r10
ram:0002b5e4  addi 0x10,r10,r11
ram:0002b5e8  ld.bu 0x0[r11],r16
ram:0002b5ec  mov r16,r17
ram:0002b5ee  shr 0x3,r17
ram:0002b5f0  mov r17,r15
ram:0002b5f2  zxb r15
ram:0002b5f4  andi 0x1,r15,r14
ram:0002b5f8  cmp r0,r14
ram:0002b5fa  setfe r10
ram:0002b5fe  mov r12,r13
ram:0002b600  movea 0xfe,r0,r18
ram:0002b604  and r18,r13
ram:0002b606  andi 0x1,r10,r12
ram:0002b60a  or r12,r13
ram:0002b60c  mov r13,r12
ram:0002b60e  zxb r12
ram:0002b610  movhi 0x10d,r0,r11
ram:0002b614  ld.bu 0x4afd[r11],r11
ram:0002b618  mov r11,r10
ram:0002b61a  shl 0x19,r10
ram:0002b61c  shr 0x1f,r10
ram:0002b61e  mov r10,r11
ram:0002b620  st.b r11,0x0[r7]
ram:0002b624  st.b r12,0x0[r6]
ram:0002b628  mov r6,r11
ram:0002b62a  mov r11,r10
ram:0002b62c  jmp [lp]
*/
