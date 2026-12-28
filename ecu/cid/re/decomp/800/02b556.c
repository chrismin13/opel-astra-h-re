// sig_ls_340_b1_6 @ ram:0002b556  (198 bytes)

/* Reads LS 340 b1.6; status 0 = good */

byte * sig_ls_340_b1_6(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c33 & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bda >> 3;
  *param_2 = (byte)(((uint)DAT_ram_010d41d5 << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b556  mov 0x0,r12
ram:0002b558  mov 0x10d4c23,r16
ram:0002b55e  addi 0x10,r16,r17
ram:0002b562  ld.bu 0x0[r17],r14
ram:0002b566  andi 0x8,r14,r15
ram:0002b56a  cmp r0,r15
ram:0002b56c  be 0x0002b572
ram:0002b56e  mov 0x1,r10
ram:0002b570  br 0x0002b574
ram:0002b572  LAB_ram_0002b572: mov 0x0,r10
ram:0002b574  LAB_ram_0002b574: mov r12,r13
ram:0002b576  movea 0xfd,r0,r18
ram:0002b57a  and r18,r13
ram:0002b57c  andi 0x1,r10,r12
ram:0002b580  shl 0x1,r12
ram:0002b582  or r12,r13
ram:0002b584  mov r13,r12
ram:0002b586  zxb r12
ram:0002b588  mov 0x1,r13
ram:0002b58a  movhi 0x10d,r0,r10
ram:0002b58e  ld.bu 0x4c1c[r10],r10
ram:0002b592  andi 0x20,r10,r11
ram:0002b596  cmp r0,r11
ram:0002b598  bne 0x0002b5b2
ram:0002b59a  mov 0x10d4c1c,r16
ram:0002b5a0  addi 0x1,r16,r17
ram:0002b5a4  ld.bu 0x0[r17],r14
ram:0002b5a8  andi 0x20,r14,r15
ram:0002b5ac  cmp r0,r15
ram:0002b5ae  bne 0x0002b5b2
ram:0002b5b0  mov 0x0,r13
ram:0002b5b2  LAB_ram_0002b5b2: cmp r0,r13
ram:0002b5b4  setfe r10
ram:0002b5b8  mov r12,r13
ram:0002b5ba  movea 0xdf,r0,r18
ram:0002b5be  and r18,r13
ram:0002b5c0  andi 0x1,r10,r12
ram:0002b5c4  shl 0x5,r12
ram:0002b5c6  or r12,r13
ram:0002b5c8  mov r13,r12
ram:0002b5ca  zxb r12
ram:0002b5cc  mov 0x10d4bca,r10
ram:0002b5d2  addi 0x10,r10,r11
ram:0002b5d6  ld.bu 0x0[r11],r16
ram:0002b5da  mov r16,r17
ram:0002b5dc  shr 0x3,r17
ram:0002b5de  mov r17,r15
ram:0002b5e0  zxb r15
ram:0002b5e2  andi 0x1,r15,r14
ram:0002b5e6  cmp r0,r14
ram:0002b5e8  setfe r10
ram:0002b5ec  mov r12,r13
ram:0002b5ee  movea 0xfe,r0,r18
ram:0002b5f2  and r18,r13
ram:0002b5f4  andi 0x1,r10,r12
ram:0002b5f8  or r12,r13
ram:0002b5fa  mov r13,r12
ram:0002b5fc  zxb r12
ram:0002b5fe  movhi 0x10d,r0,r11
ram:0002b602  ld.bu 0x41d5[r11],r11
ram:0002b606  mov r11,r10
ram:0002b608  shl 0x19,r10
ram:0002b60a  shr 0x1f,r10
ram:0002b60c  mov r10,r11
ram:0002b60e  st.b r11,0x0[r7]
ram:0002b612  st.b r12,0x0[r6]
ram:0002b616  mov r6,r11
ram:0002b618  mov r11,r10
ram:0002b61a  jmp [lp]
*/
