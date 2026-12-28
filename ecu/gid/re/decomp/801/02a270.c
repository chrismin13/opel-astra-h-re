// FUN_ram_0002a270 @ ram:0002a270  (250 bytes)

byte * FUN_ram_0002a270(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045968;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01045911 = DAT_ram_01045911 & 0xf8;
  }
  bVar3 = DAT_ram_01046345 & 4;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462ec >> 2;
  *param_2 = DAT_ram_01045911 & 7;
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a270  mov 0x0,r9
ram:0002a272  movhi 0x104,r0,r17
ram:0002a276  ld.bu 0x5968[r17],r17
ram:0002a27a  mov r17,r16
ram:0002a27c  shl 0x18,r16
ram:0002a27e  shr 0x1f,r16
ram:0002a280  mov r16,r17
ram:0002a282  mov r17,r10
ram:0002a284  mov r10,r15
ram:0002a286  cmp r0,r15
ram:0002a288  bne 0x0002a2a0
ram:0002a28a  movhi 0x104,r0,r14
ram:0002a28e  ld.b 0x5911[r14],r14
ram:0002a292  movea 0xf8,r0,r18
ram:0002a296  and r18,r14
ram:0002a298  movhi 0x104,r0,r1
ram:0002a29c  st.b r14,0x5911[r1]
ram:0002a2a0  LAB_ram_0002a2a0: mov r10,r12
ram:0002a2a2  cmp r0,r12
ram:0002a2a4  be 0x0002a2aa
ram:0002a2a6  mov 0x0,r10
ram:0002a2a8  br 0x0002a2ac
ram:0002a2aa  LAB_ram_0002a2aa: mov 0x1,r10
ram:0002a2ac  LAB_ram_0002a2ac: mov r9,r11
ram:0002a2ae  movea 0xef,r0,r18
ram:0002a2b2  and r18,r11
ram:0002a2b4  andi 0x1,r10,r10
ram:0002a2b8  shl 0x4,r10
ram:0002a2ba  or r10,r11
ram:0002a2bc  mov r11,r9
ram:0002a2be  zxb r9
ram:0002a2c0  mov 0x104633b,r16
ram:0002a2c6  addi 0xa,r16,r17
ram:0002a2ca  ld.bu 0x0[r17],r14
ram:0002a2ce  andi 0x4,r14,r15
ram:0002a2d2  cmp r0,r15
ram:0002a2d4  be 0x0002a2da
ram:0002a2d6  mov 0x1,r10
ram:0002a2d8  br 0x0002a2dc
ram:0002a2da  LAB_ram_0002a2da: mov 0x0,r10
ram:0002a2dc  LAB_ram_0002a2dc: mov r9,r13
ram:0002a2de  movea 0xfd,r0,r18
ram:0002a2e2  and r18,r13
ram:0002a2e4  andi 0x1,r10,r12
ram:0002a2e8  shl 0x1,r12
ram:0002a2ea  or r12,r13
ram:0002a2ec  mov r13,r9
ram:0002a2ee  zxb r9
ram:0002a2f0  movhi 0x104,r0,r10
ram:0002a2f4  ld.bu 0x6334[r10],r10
ram:0002a2f8  mov r10,r11
ram:0002a2fa  shr 0x5,r11
ram:0002a2fc  mov r11,r17
ram:0002a2fe  zxb r17
ram:0002a300  andi 0x1,r17,r16
ram:0002a304  cmp r0,r16
ram:0002a306  setfe r10
ram:0002a30a  mov r9,r15
ram:0002a30c  movea 0xdf,r0,r18
ram:0002a310  and r18,r15
ram:0002a312  andi 0x1,r10,r14
ram:0002a316  shl 0x5,r14
ram:0002a318  or r14,r15
ram:0002a31a  mov r15,r9
ram:0002a31c  zxb r9
ram:0002a31e  mov 0x10462e2,r12
ram:0002a324  addi 0xa,r12,r13
ram:0002a328  ld.bu 0x0[r13],r10
ram:0002a32c  mov r10,r11
ram:0002a32e  shr 0x2,r11
ram:0002a330  mov r11,r17
ram:0002a332  zxb r17
ram:0002a334  andi 0x1,r17,r16
ram:0002a338  cmp r0,r16
ram:0002a33a  setfe r10
ram:0002a33e  mov r9,r15
ram:0002a340  movea 0xfe,r0,r18
ram:0002a344  and r18,r15
ram:0002a346  andi 0x1,r10,r14
ram:0002a34a  or r14,r15
ram:0002a34c  mov r15,r9
ram:0002a34e  zxb r9
ram:0002a350  movhi 0x104,r0,r13
ram:0002a354  ld.bu 0x5911[r13],r13
ram:0002a358  andi 0x7,r13,r13
ram:0002a35c  st.b r13,0x0[r7]
ram:0002a360  st.b r9,0x0[r6]
ram:0002a364  mov r6,r11
ram:0002a366  mov r11,r10
ram:0002a368  jmp [lp]
*/
