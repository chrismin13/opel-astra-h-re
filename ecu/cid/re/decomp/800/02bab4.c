// sig_ls_340_b0_6 @ ram:0002bab4  (198 bytes)

/* Reads LS 340 b0.6; status 0 = good */

byte * sig_ls_340_b0_6(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c33 & 2;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bda >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41d4 << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bab4  mov 0x0,r12
ram:0002bab6  mov 0x10d4c23,r16
ram:0002babc  addi 0x10,r16,r17
ram:0002bac0  ld.bu 0x0[r17],r14
ram:0002bac4  andi 0x2,r14,r15
ram:0002bac8  cmp r0,r15
ram:0002baca  be 0x0002bad0
ram:0002bacc  mov 0x1,r10
ram:0002bace  br 0x0002bad2
ram:0002bad0  LAB_ram_0002bad0: mov 0x0,r10
ram:0002bad2  LAB_ram_0002bad2: mov r12,r13
ram:0002bad4  movea 0xfd,r0,r18
ram:0002bad8  and r18,r13
ram:0002bada  andi 0x1,r10,r12
ram:0002bade  shl 0x1,r12
ram:0002bae0  or r12,r13
ram:0002bae2  mov r13,r12
ram:0002bae4  zxb r12
ram:0002bae6  mov 0x1,r13
ram:0002bae8  movhi 0x10d,r0,r10
ram:0002baec  ld.bu 0x4c1c[r10],r10
ram:0002baf0  andi 0x20,r10,r11
ram:0002baf4  cmp r0,r11
ram:0002baf6  bne 0x0002bb10
ram:0002baf8  mov 0x10d4c1c,r16
ram:0002bafe  addi 0x1,r16,r17
ram:0002bb02  ld.bu 0x0[r17],r14
ram:0002bb06  andi 0x20,r14,r15
ram:0002bb0a  cmp r0,r15
ram:0002bb0c  bne 0x0002bb10
ram:0002bb0e  mov 0x0,r13
ram:0002bb10  LAB_ram_0002bb10: cmp r0,r13
ram:0002bb12  setfe r10
ram:0002bb16  mov r12,r13
ram:0002bb18  movea 0xdf,r0,r18
ram:0002bb1c  and r18,r13
ram:0002bb1e  andi 0x1,r10,r12
ram:0002bb22  shl 0x5,r12
ram:0002bb24  or r12,r13
ram:0002bb26  mov r13,r12
ram:0002bb28  zxb r12
ram:0002bb2a  mov 0x10d4bca,r10
ram:0002bb30  addi 0x10,r10,r11
ram:0002bb34  ld.bu 0x0[r11],r16
ram:0002bb38  mov r16,r17
ram:0002bb3a  shr 0x1,r17
ram:0002bb3c  mov r17,r15
ram:0002bb3e  zxb r15
ram:0002bb40  andi 0x1,r15,r14
ram:0002bb44  cmp r0,r14
ram:0002bb46  setfe r10
ram:0002bb4a  mov r12,r13
ram:0002bb4c  movea 0xfe,r0,r18
ram:0002bb50  and r18,r13
ram:0002bb52  andi 0x1,r10,r12
ram:0002bb56  or r12,r13
ram:0002bb58  mov r13,r12
ram:0002bb5a  zxb r12
ram:0002bb5c  movhi 0x10d,r0,r11
ram:0002bb60  ld.bu 0x41d4[r11],r11
ram:0002bb64  mov r11,r10
ram:0002bb66  shl 0x19,r10
ram:0002bb68  shr 0x1f,r10
ram:0002bb6a  mov r10,r11
ram:0002bb6c  st.b r11,0x0[r7]
ram:0002bb70  st.b r12,0x0[r6]
ram:0002bb74  mov r6,r11
ram:0002bb76  mov r11,r10
ram:0002bb78  jmp [lp]
*/
