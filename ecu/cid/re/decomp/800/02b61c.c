// sig_ls_360_b0_5 @ ram:0002b61c  (190 bytes)

/* Reads LS 360 b0.5; status 0 = good */

byte * sig_ls_360_b0_5(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d4c30 & 1;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010d4bd7 & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41cc << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b61c  mov 0x0,r9
ram:0002b61e  mov 0x10d4c23,r16
ram:0002b624  addi 0xd,r16,r17
ram:0002b628  ld.bu 0x0[r17],r14
ram:0002b62c  andi 0x1,r14,r15
ram:0002b630  cmp r0,r15
ram:0002b632  be 0x0002b638
ram:0002b634  mov 0x1,r10
ram:0002b636  br 0x0002b63a
ram:0002b638  LAB_ram_0002b638: mov 0x0,r10
ram:0002b63a  LAB_ram_0002b63a: mov r9,r13
ram:0002b63c  movea 0xfd,r0,r18
ram:0002b640  and r18,r13
ram:0002b642  andi 0x1,r10,r12
ram:0002b646  shl 0x1,r12
ram:0002b648  or r12,r13
ram:0002b64a  mov r13,r9
ram:0002b64c  zxb r9
ram:0002b64e  mov 0x1,r12
ram:0002b650  movhi 0x10d,r0,r10
ram:0002b654  ld.bu 0x4c1c[r10],r10
ram:0002b658  andi 0x20,r10,r11
ram:0002b65c  cmp r0,r11
ram:0002b65e  bne 0x0002b678
ram:0002b660  mov 0x10d4c1c,r16
ram:0002b666  addi 0x1,r16,r17
ram:0002b66a  ld.bu 0x0[r17],r14
ram:0002b66e  andi 0x20,r14,r15
ram:0002b672  cmp r0,r15
ram:0002b674  bne 0x0002b678
ram:0002b676  mov 0x0,r12
ram:0002b678  LAB_ram_0002b678: cmp r0,r12
ram:0002b67a  setfe r10
ram:0002b67e  mov r9,r13
ram:0002b680  movea 0xdf,r0,r18
ram:0002b684  and r18,r13
ram:0002b686  andi 0x1,r10,r12
ram:0002b68a  shl 0x5,r12
ram:0002b68c  or r12,r13
ram:0002b68e  mov r13,r9
ram:0002b690  zxb r9
ram:0002b692  mov 0x10d4bca,r10
ram:0002b698  addi 0xd,r10,r11
ram:0002b69c  ld.bu 0x0[r11],r16
ram:0002b6a0  andi 0x1,r16,r17
ram:0002b6a4  cmp r0,r17
ram:0002b6a6  setfe r10
ram:0002b6aa  mov r9,r15
ram:0002b6ac  movea 0xfe,r0,r18
ram:0002b6b0  and r18,r15
ram:0002b6b2  andi 0x1,r10,r14
ram:0002b6b6  or r14,r15
ram:0002b6b8  mov r15,r9
ram:0002b6ba  zxb r9
ram:0002b6bc  movhi 0x10d,r0,r13
ram:0002b6c0  ld.bu 0x41cc[r13],r13
ram:0002b6c4  mov r13,r12
ram:0002b6c6  shl 0x1a,r12
ram:0002b6c8  shr 0x1f,r12
ram:0002b6ca  mov r12,r13
ram:0002b6cc  st.b r13,0x0[r7]
ram:0002b6d0  st.b r9,0x0[r6]
ram:0002b6d4  mov r6,r11
ram:0002b6d6  mov r11,r10
ram:0002b6d8  jmp [lp]
*/
