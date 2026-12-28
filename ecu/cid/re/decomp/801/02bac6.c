// sig_ls_340_b0_6 @ ram:0002bac6  (198 bytes)

/* Reads LS 340 b0.6; status 0 = good */

byte * sig_ls_340_b0_6(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d555b & 2;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5502 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4afc << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bac6  mov 0x0,r12
ram:0002bac8  mov 0x10d554b,r16
ram:0002bace  addi 0x10,r16,r17
ram:0002bad2  ld.bu 0x0[r17],r14
ram:0002bad6  andi 0x2,r14,r15
ram:0002bada  cmp r0,r15
ram:0002badc  be 0x0002bae2
ram:0002bade  mov 0x1,r10
ram:0002bae0  br 0x0002bae4
ram:0002bae2  LAB_ram_0002bae2: mov 0x0,r10
ram:0002bae4  LAB_ram_0002bae4: mov r12,r13
ram:0002bae6  movea 0xfd,r0,r18
ram:0002baea  and r18,r13
ram:0002baec  andi 0x1,r10,r12
ram:0002baf0  shl 0x1,r12
ram:0002baf2  or r12,r13
ram:0002baf4  mov r13,r12
ram:0002baf6  zxb r12
ram:0002baf8  mov 0x1,r13
ram:0002bafa  movhi 0x10d,r0,r10
ram:0002bafe  ld.bu 0x5544[r10],r10
ram:0002bb02  andi 0x20,r10,r11
ram:0002bb06  cmp r0,r11
ram:0002bb08  bne 0x0002bb22
ram:0002bb0a  mov 0x10d5544,r16
ram:0002bb10  addi 0x1,r16,r17
ram:0002bb14  ld.bu 0x0[r17],r14
ram:0002bb18  andi 0x20,r14,r15
ram:0002bb1c  cmp r0,r15
ram:0002bb1e  bne 0x0002bb22
ram:0002bb20  mov 0x0,r13
ram:0002bb22  LAB_ram_0002bb22: cmp r0,r13
ram:0002bb24  setfe r10
ram:0002bb28  mov r12,r13
ram:0002bb2a  movea 0xdf,r0,r18
ram:0002bb2e  and r18,r13
ram:0002bb30  andi 0x1,r10,r12
ram:0002bb34  shl 0x5,r12
ram:0002bb36  or r12,r13
ram:0002bb38  mov r13,r12
ram:0002bb3a  zxb r12
ram:0002bb3c  mov 0x10d54f2,r10
ram:0002bb42  addi 0x10,r10,r11
ram:0002bb46  ld.bu 0x0[r11],r16
ram:0002bb4a  mov r16,r17
ram:0002bb4c  shr 0x1,r17
ram:0002bb4e  mov r17,r15
ram:0002bb50  zxb r15
ram:0002bb52  andi 0x1,r15,r14
ram:0002bb56  cmp r0,r14
ram:0002bb58  setfe r10
ram:0002bb5c  mov r12,r13
ram:0002bb5e  movea 0xfe,r0,r18
ram:0002bb62  and r18,r13
ram:0002bb64  andi 0x1,r10,r12
ram:0002bb68  or r12,r13
ram:0002bb6a  mov r13,r12
ram:0002bb6c  zxb r12
ram:0002bb6e  movhi 0x10d,r0,r11
ram:0002bb72  ld.bu 0x4afc[r11],r11
ram:0002bb76  mov r11,r10
ram:0002bb78  shl 0x19,r10
ram:0002bb7a  shr 0x1f,r10
ram:0002bb7c  mov r10,r11
ram:0002bb7e  st.b r11,0x0[r7]
ram:0002bb82  st.b r12,0x0[r6]
ram:0002bb86  mov r6,r11
ram:0002bb88  mov r11,r10
ram:0002bb8a  jmp [lp]
*/
