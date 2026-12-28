// FUN_ram_0002a562 @ ram:0002a562  (246 bytes)

byte * FUN_ram_0002a562(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045968;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01045916 = DAT_ram_01045916 & 0xe7;
  }
  bVar2 = DAT_ram_01046346 & 1;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar3 = DAT_ram_010462ed & 1;
  *param_2 = (byte)(((uint)DAT_ram_01045916 << 0x1b) >> 0x1e);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar2 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a562  mov 0x0,r9
ram:0002a564  movhi 0x104,r0,r17
ram:0002a568  ld.bu 0x5968[r17],r17
ram:0002a56c  mov r17,r16
ram:0002a56e  shl 0x18,r16
ram:0002a570  shr 0x1f,r16
ram:0002a572  mov r16,r17
ram:0002a574  mov r17,r10
ram:0002a576  mov r10,r15
ram:0002a578  cmp r0,r15
ram:0002a57a  bne 0x0002a592
ram:0002a57c  movhi 0x104,r0,r14
ram:0002a580  ld.b 0x5916[r14],r14
ram:0002a584  movea 0xe7,r0,r18
ram:0002a588  and r18,r14
ram:0002a58a  movhi 0x104,r0,r1
ram:0002a58e  st.b r14,0x5916[r1]
ram:0002a592  LAB_ram_0002a592: mov r10,r12
ram:0002a594  cmp r0,r12
ram:0002a596  be 0x0002a59c
ram:0002a598  mov 0x0,r10
ram:0002a59a  br 0x0002a59e
ram:0002a59c  LAB_ram_0002a59c: mov 0x1,r10
ram:0002a59e  LAB_ram_0002a59e: mov r9,r11
ram:0002a5a0  movea 0xef,r0,r18
ram:0002a5a4  and r18,r11
ram:0002a5a6  andi 0x1,r10,r10
ram:0002a5aa  shl 0x4,r10
ram:0002a5ac  or r10,r11
ram:0002a5ae  mov r11,r9
ram:0002a5b0  zxb r9
ram:0002a5b2  mov 0x104633b,r16
ram:0002a5b8  addi 0xb,r16,r17
ram:0002a5bc  ld.bu 0x0[r17],r14
ram:0002a5c0  andi 0x1,r14,r15
ram:0002a5c4  cmp r0,r15
ram:0002a5c6  be 0x0002a5cc
ram:0002a5c8  mov 0x1,r10
ram:0002a5ca  br 0x0002a5ce
ram:0002a5cc  LAB_ram_0002a5cc: mov 0x0,r10
ram:0002a5ce  LAB_ram_0002a5ce: mov r9,r13
ram:0002a5d0  movea 0xfd,r0,r18
ram:0002a5d4  and r18,r13
ram:0002a5d6  andi 0x1,r10,r12
ram:0002a5da  shl 0x1,r12
ram:0002a5dc  or r12,r13
ram:0002a5de  mov r13,r9
ram:0002a5e0  zxb r9
ram:0002a5e2  movhi 0x104,r0,r10
ram:0002a5e6  ld.bu 0x6334[r10],r10
ram:0002a5ea  mov r10,r11
ram:0002a5ec  shr 0x5,r11
ram:0002a5ee  mov r11,r17
ram:0002a5f0  zxb r17
ram:0002a5f2  andi 0x1,r17,r16
ram:0002a5f6  cmp r0,r16
ram:0002a5f8  setfe r10
ram:0002a5fc  mov r9,r15
ram:0002a5fe  movea 0xdf,r0,r18
ram:0002a602  and r18,r15
ram:0002a604  andi 0x1,r10,r14
ram:0002a608  shl 0x5,r14
ram:0002a60a  or r14,r15
ram:0002a60c  mov r15,r9
ram:0002a60e  zxb r9
ram:0002a610  mov 0x10462e2,r12
ram:0002a616  addi 0xb,r12,r13
ram:0002a61a  ld.bu 0x0[r13],r10
ram:0002a61e  andi 0x1,r10,r11
ram:0002a622  cmp r0,r11
ram:0002a624  setfe r10
ram:0002a628  mov r9,r17
ram:0002a62a  movea 0xfe,r0,r18
ram:0002a62e  and r18,r17
ram:0002a630  andi 0x1,r10,r16
ram:0002a634  or r16,r17
ram:0002a636  mov r17,r9
ram:0002a638  zxb r9
ram:0002a63a  movhi 0x104,r0,r15
ram:0002a63e  ld.bu 0x5916[r15],r15
ram:0002a642  mov r15,r14
ram:0002a644  shl 0x1b,r14
ram:0002a646  shr 0x1e,r14
ram:0002a648  mov r14,r15
ram:0002a64a  st.b r15,0x0[r7]
ram:0002a64e  st.b r9,0x0[r6]
ram:0002a652  mov r6,r11
ram:0002a654  mov r11,r10
ram:0002a656  jmp [lp]
*/
