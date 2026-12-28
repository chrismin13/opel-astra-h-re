// FUN_ram_0002b042 @ ram:0002b042  (168 bytes)

byte * FUN_ram_0002b042(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar1 = DAT_ram_01046343 & 1;
  bVar3 = -1 < DAT_ram_01046334;
  bVar2 = DAT_ram_010462ea & 1;
  *param_2 = (byte)(((uint)DAT_ram_01045901 << 0x1b) >> 0x1f);
  *param_1 = (bVar1 != 0) << 1 | bVar3 << 5 | bVar2 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b042  mov 0x0,r9
ram:0002b044  mov 0x104633b,r16
ram:0002b04a  addi 0x8,r16,r17
ram:0002b04e  ld.bu 0x0[r17],r14
ram:0002b052  andi 0x1,r14,r15
ram:0002b056  cmp r0,r15
ram:0002b058  be 0x0002b05e
ram:0002b05a  mov 0x1,r10
ram:0002b05c  br 0x0002b060
ram:0002b05e  LAB_ram_0002b05e: mov 0x0,r10
ram:0002b060  LAB_ram_0002b060: mov r9,r13
ram:0002b062  movea 0xfd,r0,r18
ram:0002b066  and r18,r13
ram:0002b068  andi 0x1,r10,r12
ram:0002b06c  shl 0x1,r12
ram:0002b06e  or r12,r13
ram:0002b070  mov r13,r9
ram:0002b072  zxb r9
ram:0002b074  movhi 0x104,r0,r10
ram:0002b078  ld.bu 0x6334[r10],r10
ram:0002b07c  mov r10,r11
ram:0002b07e  shr 0x7,r11
ram:0002b080  mov r11,r17
ram:0002b082  zxb r17
ram:0002b084  andi 0x1,r17,r16
ram:0002b088  cmp r0,r16
ram:0002b08a  setfe r10
ram:0002b08e  mov r9,r15
ram:0002b090  movea 0xdf,r0,r18
ram:0002b094  and r18,r15
ram:0002b096  andi 0x1,r10,r14
ram:0002b09a  shl 0x5,r14
ram:0002b09c  or r14,r15
ram:0002b09e  mov r15,r9
ram:0002b0a0  zxb r9
ram:0002b0a2  mov 0x10462e2,r12
ram:0002b0a8  addi 0x8,r12,r13
ram:0002b0ac  ld.bu 0x0[r13],r10
ram:0002b0b0  andi 0x1,r10,r11
ram:0002b0b4  cmp r0,r11
ram:0002b0b6  setfe r10
ram:0002b0ba  mov r9,r17
ram:0002b0bc  movea 0xfe,r0,r18
ram:0002b0c0  and r18,r17
ram:0002b0c2  andi 0x1,r10,r16
ram:0002b0c6  or r16,r17
ram:0002b0c8  mov r17,r9
ram:0002b0ca  zxb r9
ram:0002b0cc  movhi 0x104,r0,r15
ram:0002b0d0  ld.bu 0x5901[r15],r15
ram:0002b0d4  mov r15,r14
ram:0002b0d6  shl 0x1b,r14
ram:0002b0d8  shr 0x1f,r14
ram:0002b0da  mov r14,r15
ram:0002b0dc  st.b r15,0x0[r7]
ram:0002b0e0  st.b r9,0x0[r6]
ram:0002b0e4  mov r6,r11
ram:0002b0e6  mov r11,r10
ram:0002b0e8  jmp [lp]
*/
