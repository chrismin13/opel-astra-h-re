// FUN_ram_0002b00a @ ram:0002b00a  (168 bytes)

byte * FUN_ram_0002b00a(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar1 = DAT_ram_01045a17 & 1;
  bVar3 = -1 < DAT_ram_01045a08;
  bVar2 = DAT_ram_010459be & 1;
  *param_2 = (byte)(((uint)DAT_ram_01044fd9 << 0x1b) >> 0x1f);
  *param_1 = (bVar1 != 0) << 1 | bVar3 << 5 | bVar2 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b00a  mov 0x0,r9
ram:0002b00c  mov 0x1045a0f,r16
ram:0002b012  addi 0x8,r16,r17
ram:0002b016  ld.bu 0x0[r17],r14
ram:0002b01a  andi 0x1,r14,r15
ram:0002b01e  cmp r0,r15
ram:0002b020  be 0x0002b026
ram:0002b022  mov 0x1,r10
ram:0002b024  br 0x0002b028
ram:0002b026  LAB_ram_0002b026: mov 0x0,r10
ram:0002b028  LAB_ram_0002b028: mov r9,r13
ram:0002b02a  movea 0xfd,r0,r18
ram:0002b02e  and r18,r13
ram:0002b030  andi 0x1,r10,r12
ram:0002b034  shl 0x1,r12
ram:0002b036  or r12,r13
ram:0002b038  mov r13,r9
ram:0002b03a  zxb r9
ram:0002b03c  movhi 0x104,r0,r10
ram:0002b040  ld.bu 0x5a08[r10],r10
ram:0002b044  mov r10,r11
ram:0002b046  shr 0x7,r11
ram:0002b048  mov r11,r17
ram:0002b04a  zxb r17
ram:0002b04c  andi 0x1,r17,r16
ram:0002b050  cmp r0,r16
ram:0002b052  setfe r10
ram:0002b056  mov r9,r15
ram:0002b058  movea 0xdf,r0,r18
ram:0002b05c  and r18,r15
ram:0002b05e  andi 0x1,r10,r14
ram:0002b062  shl 0x5,r14
ram:0002b064  or r14,r15
ram:0002b066  mov r15,r9
ram:0002b068  zxb r9
ram:0002b06a  mov 0x10459b6,r12
ram:0002b070  addi 0x8,r12,r13
ram:0002b074  ld.bu 0x0[r13],r10
ram:0002b078  andi 0x1,r10,r11
ram:0002b07c  cmp r0,r11
ram:0002b07e  setfe r10
ram:0002b082  mov r9,r17
ram:0002b084  movea 0xfe,r0,r18
ram:0002b088  and r18,r17
ram:0002b08a  andi 0x1,r10,r16
ram:0002b08e  or r16,r17
ram:0002b090  mov r17,r9
ram:0002b092  zxb r9
ram:0002b094  movhi 0x104,r0,r15
ram:0002b098  ld.bu 0x4fd9[r15],r15
ram:0002b09c  mov r15,r14
ram:0002b09e  shl 0x1b,r14
ram:0002b0a0  shr 0x1f,r14
ram:0002b0a2  mov r14,r15
ram:0002b0a4  st.b r15,0x0[r7]
ram:0002b0a8  st.b r9,0x0[r6]
ram:0002b0ac  mov r6,r11
ram:0002b0ae  mov r11,r10
ram:0002b0b0  jmp [lp]
*/
