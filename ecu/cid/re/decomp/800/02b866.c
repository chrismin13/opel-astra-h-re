// sig_ls_360_b0_0 @ ram:0002b866  (194 bytes)

/* Reads LS 360 b0.0; status 0 = good */

byte * sig_ls_360_b0_0(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c2f & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd6 >> 3;
  *param_2 = DAT_ram_010d41cc & 1;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b866  mov 0x0,r12
ram:0002b868  mov 0x10d4c23,r16
ram:0002b86e  addi 0xc,r16,r17
ram:0002b872  ld.bu 0x0[r17],r14
ram:0002b876  andi 0x8,r14,r15
ram:0002b87a  cmp r0,r15
ram:0002b87c  be 0x0002b882
ram:0002b87e  mov 0x1,r10
ram:0002b880  br 0x0002b884
ram:0002b882  LAB_ram_0002b882: mov 0x0,r10
ram:0002b884  LAB_ram_0002b884: mov r12,r13
ram:0002b886  movea 0xfd,r0,r18
ram:0002b88a  and r18,r13
ram:0002b88c  andi 0x1,r10,r12
ram:0002b890  shl 0x1,r12
ram:0002b892  or r12,r13
ram:0002b894  mov r13,r12
ram:0002b896  zxb r12
ram:0002b898  mov 0x1,r13
ram:0002b89a  movhi 0x10d,r0,r10
ram:0002b89e  ld.bu 0x4c1c[r10],r10
ram:0002b8a2  andi 0x20,r10,r11
ram:0002b8a6  cmp r0,r11
ram:0002b8a8  bne 0x0002b8c2
ram:0002b8aa  mov 0x10d4c1c,r16
ram:0002b8b0  addi 0x1,r16,r17
ram:0002b8b4  ld.bu 0x0[r17],r14
ram:0002b8b8  andi 0x20,r14,r15
ram:0002b8bc  cmp r0,r15
ram:0002b8be  bne 0x0002b8c2
ram:0002b8c0  mov 0x0,r13
ram:0002b8c2  LAB_ram_0002b8c2: cmp r0,r13
ram:0002b8c4  setfe r10
ram:0002b8c8  mov r12,r13
ram:0002b8ca  movea 0xdf,r0,r18
ram:0002b8ce  and r18,r13
ram:0002b8d0  andi 0x1,r10,r12
ram:0002b8d4  shl 0x5,r12
ram:0002b8d6  or r12,r13
ram:0002b8d8  mov r13,r12
ram:0002b8da  zxb r12
ram:0002b8dc  mov 0x10d4bca,r10
ram:0002b8e2  addi 0xc,r10,r11
ram:0002b8e6  ld.bu 0x0[r11],r16
ram:0002b8ea  mov r16,r17
ram:0002b8ec  shr 0x3,r17
ram:0002b8ee  mov r17,r15
ram:0002b8f0  zxb r15
ram:0002b8f2  andi 0x1,r15,r14
ram:0002b8f6  cmp r0,r14
ram:0002b8f8  setfe r10
ram:0002b8fc  mov r12,r13
ram:0002b8fe  movea 0xfe,r0,r18
ram:0002b902  and r18,r13
ram:0002b904  andi 0x1,r10,r12
ram:0002b908  or r12,r13
ram:0002b90a  mov r13,r12
ram:0002b90c  zxb r12
ram:0002b90e  movhi 0x10d,r0,r11
ram:0002b912  ld.bu 0x41cc[r11],r11
ram:0002b916  andi 0x1,r11,r11
ram:0002b91a  st.b r11,0x0[r7]
ram:0002b91e  st.b r12,0x0[r6]
ram:0002b922  mov r6,r11
ram:0002b924  mov r11,r10
ram:0002b926  jmp [lp]
*/
