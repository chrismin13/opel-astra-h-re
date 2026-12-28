// sig_ls_340_b0_5 @ ram:0002aff4  (190 bytes)

/* Reads LS 340 b0.5; status 0 = good */

byte * sig_ls_340_b0_5(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d4c33 & 1;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010d4bda & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41d4 << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002aff4  mov 0x0,r9
ram:0002aff6  mov 0x10d4c23,r16
ram:0002affc  addi 0x10,r16,r17
ram:0002b000  ld.bu 0x0[r17],r14
ram:0002b004  andi 0x1,r14,r15
ram:0002b008  cmp r0,r15
ram:0002b00a  be 0x0002b010
ram:0002b00c  mov 0x1,r10
ram:0002b00e  br 0x0002b012
ram:0002b010  LAB_ram_0002b010: mov 0x0,r10
ram:0002b012  LAB_ram_0002b012: mov r9,r13
ram:0002b014  movea 0xfd,r0,r18
ram:0002b018  and r18,r13
ram:0002b01a  andi 0x1,r10,r12
ram:0002b01e  shl 0x1,r12
ram:0002b020  or r12,r13
ram:0002b022  mov r13,r9
ram:0002b024  zxb r9
ram:0002b026  mov 0x1,r12
ram:0002b028  movhi 0x10d,r0,r10
ram:0002b02c  ld.bu 0x4c1c[r10],r10
ram:0002b030  andi 0x20,r10,r11
ram:0002b034  cmp r0,r11
ram:0002b036  bne 0x0002b050
ram:0002b038  mov 0x10d4c1c,r16
ram:0002b03e  addi 0x1,r16,r17
ram:0002b042  ld.bu 0x0[r17],r14
ram:0002b046  andi 0x20,r14,r15
ram:0002b04a  cmp r0,r15
ram:0002b04c  bne 0x0002b050
ram:0002b04e  mov 0x0,r12
ram:0002b050  LAB_ram_0002b050: cmp r0,r12
ram:0002b052  setfe r10
ram:0002b056  mov r9,r13
ram:0002b058  movea 0xdf,r0,r18
ram:0002b05c  and r18,r13
ram:0002b05e  andi 0x1,r10,r12
ram:0002b062  shl 0x5,r12
ram:0002b064  or r12,r13
ram:0002b066  mov r13,r9
ram:0002b068  zxb r9
ram:0002b06a  mov 0x10d4bca,r10
ram:0002b070  addi 0x10,r10,r11
ram:0002b074  ld.bu 0x0[r11],r16
ram:0002b078  andi 0x1,r16,r17
ram:0002b07c  cmp r0,r17
ram:0002b07e  setfe r10
ram:0002b082  mov r9,r15
ram:0002b084  movea 0xfe,r0,r18
ram:0002b088  and r18,r15
ram:0002b08a  andi 0x1,r10,r14
ram:0002b08e  or r14,r15
ram:0002b090  mov r15,r9
ram:0002b092  zxb r9
ram:0002b094  movhi 0x10d,r0,r13
ram:0002b098  ld.bu 0x41d4[r13],r13
ram:0002b09c  mov r13,r12
ram:0002b09e  shl 0x1a,r12
ram:0002b0a0  shr 0x1f,r12
ram:0002b0a2  mov r12,r13
ram:0002b0a4  st.b r13,0x0[r7]
ram:0002b0a8  st.b r9,0x0[r6]
ram:0002b0ac  mov r6,r11
ram:0002b0ae  mov r11,r10
ram:0002b0b0  jmp [lp]
*/
