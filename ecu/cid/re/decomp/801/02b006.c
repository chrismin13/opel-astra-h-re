// sig_ls_340_b0_5 @ ram:0002b006  (190 bytes)

/* Reads LS 340 b0.5; status 0 = good */

byte * sig_ls_340_b0_5(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d555b & 1;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010d5502 & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4afc << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b006  mov 0x0,r9
ram:0002b008  mov 0x10d554b,r16
ram:0002b00e  addi 0x10,r16,r17
ram:0002b012  ld.bu 0x0[r17],r14
ram:0002b016  andi 0x1,r14,r15
ram:0002b01a  cmp r0,r15
ram:0002b01c  be 0x0002b022
ram:0002b01e  mov 0x1,r10
ram:0002b020  br 0x0002b024
ram:0002b022  LAB_ram_0002b022: mov 0x0,r10
ram:0002b024  LAB_ram_0002b024: mov r9,r13
ram:0002b026  movea 0xfd,r0,r18
ram:0002b02a  and r18,r13
ram:0002b02c  andi 0x1,r10,r12
ram:0002b030  shl 0x1,r12
ram:0002b032  or r12,r13
ram:0002b034  mov r13,r9
ram:0002b036  zxb r9
ram:0002b038  mov 0x1,r12
ram:0002b03a  movhi 0x10d,r0,r10
ram:0002b03e  ld.bu 0x5544[r10],r10
ram:0002b042  andi 0x20,r10,r11
ram:0002b046  cmp r0,r11
ram:0002b048  bne 0x0002b062
ram:0002b04a  mov 0x10d5544,r16
ram:0002b050  addi 0x1,r16,r17
ram:0002b054  ld.bu 0x0[r17],r14
ram:0002b058  andi 0x20,r14,r15
ram:0002b05c  cmp r0,r15
ram:0002b05e  bne 0x0002b062
ram:0002b060  mov 0x0,r12
ram:0002b062  LAB_ram_0002b062: cmp r0,r12
ram:0002b064  setfe r10
ram:0002b068  mov r9,r13
ram:0002b06a  movea 0xdf,r0,r18
ram:0002b06e  and r18,r13
ram:0002b070  andi 0x1,r10,r12
ram:0002b074  shl 0x5,r12
ram:0002b076  or r12,r13
ram:0002b078  mov r13,r9
ram:0002b07a  zxb r9
ram:0002b07c  mov 0x10d54f2,r10
ram:0002b082  addi 0x10,r10,r11
ram:0002b086  ld.bu 0x0[r11],r16
ram:0002b08a  andi 0x1,r16,r17
ram:0002b08e  cmp r0,r17
ram:0002b090  setfe r10
ram:0002b094  mov r9,r15
ram:0002b096  movea 0xfe,r0,r18
ram:0002b09a  and r18,r15
ram:0002b09c  andi 0x1,r10,r14
ram:0002b0a0  or r14,r15
ram:0002b0a2  mov r15,r9
ram:0002b0a4  zxb r9
ram:0002b0a6  movhi 0x10d,r0,r13
ram:0002b0aa  ld.bu 0x4afc[r13],r13
ram:0002b0ae  mov r13,r12
ram:0002b0b0  shl 0x1a,r12
ram:0002b0b2  shr 0x1f,r12
ram:0002b0b4  mov r12,r13
ram:0002b0b6  st.b r13,0x0[r7]
ram:0002b0ba  st.b r9,0x0[r6]
ram:0002b0be  mov r6,r11
ram:0002b0c0  mov r11,r10
ram:0002b0c2  jmp [lp]
*/
