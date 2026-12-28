// FUN_ram_0002a080 @ ram:0002a080  (254 bytes)

byte * FUN_ram_0002a080(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045968;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_01045911 = DAT_ram_01045911 & 0x8f;
  }
  bVar3 = DAT_ram_01046345 & 8;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462ec >> 3;
  *param_2 = (byte)(((uint)DAT_ram_01045911 << 0x19) >> 0x1d);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a080  mov 0x0,r9
ram:0002a082  movhi 0x104,r0,r17
ram:0002a086  ld.bu 0x5968[r17],r17
ram:0002a08a  mov r17,r16
ram:0002a08c  shl 0x18,r16
ram:0002a08e  shr 0x1f,r16
ram:0002a090  mov r16,r17
ram:0002a092  mov r17,r10
ram:0002a094  mov r10,r15
ram:0002a096  cmp r0,r15
ram:0002a098  bne 0x0002a0b0
ram:0002a09a  movhi 0x104,r0,r14
ram:0002a09e  ld.b 0x5911[r14],r14
ram:0002a0a2  movea 0x8f,r0,r18
ram:0002a0a6  and r18,r14
ram:0002a0a8  movhi 0x104,r0,r1
ram:0002a0ac  st.b r14,0x5911[r1]
ram:0002a0b0  LAB_ram_0002a0b0: mov r10,r12
ram:0002a0b2  cmp r0,r12
ram:0002a0b4  be 0x0002a0ba
ram:0002a0b6  mov 0x0,r10
ram:0002a0b8  br 0x0002a0bc
ram:0002a0ba  LAB_ram_0002a0ba: mov 0x1,r10
ram:0002a0bc  LAB_ram_0002a0bc: mov r9,r11
ram:0002a0be  movea 0xef,r0,r18
ram:0002a0c2  and r18,r11
ram:0002a0c4  andi 0x1,r10,r10
ram:0002a0c8  shl 0x4,r10
ram:0002a0ca  or r10,r11
ram:0002a0cc  mov r11,r9
ram:0002a0ce  zxb r9
ram:0002a0d0  mov 0x104633b,r16
ram:0002a0d6  addi 0xa,r16,r17
ram:0002a0da  ld.bu 0x0[r17],r14
ram:0002a0de  andi 0x8,r14,r15
ram:0002a0e2  cmp r0,r15
ram:0002a0e4  be 0x0002a0ea
ram:0002a0e6  mov 0x1,r10
ram:0002a0e8  br 0x0002a0ec
ram:0002a0ea  LAB_ram_0002a0ea: mov 0x0,r10
ram:0002a0ec  LAB_ram_0002a0ec: mov r9,r13
ram:0002a0ee  movea 0xfd,r0,r18
ram:0002a0f2  and r18,r13
ram:0002a0f4  andi 0x1,r10,r12
ram:0002a0f8  shl 0x1,r12
ram:0002a0fa  or r12,r13
ram:0002a0fc  mov r13,r9
ram:0002a0fe  zxb r9
ram:0002a100  movhi 0x104,r0,r10
ram:0002a104  ld.bu 0x6334[r10],r10
ram:0002a108  mov r10,r11
ram:0002a10a  shr 0x5,r11
ram:0002a10c  mov r11,r17
ram:0002a10e  zxb r17
ram:0002a110  andi 0x1,r17,r16
ram:0002a114  cmp r0,r16
ram:0002a116  setfe r10
ram:0002a11a  mov r9,r15
ram:0002a11c  movea 0xdf,r0,r18
ram:0002a120  and r18,r15
ram:0002a122  andi 0x1,r10,r14
ram:0002a126  shl 0x5,r14
ram:0002a128  or r14,r15
ram:0002a12a  mov r15,r9
ram:0002a12c  zxb r9
ram:0002a12e  mov 0x10462e2,r12
ram:0002a134  addi 0xa,r12,r13
ram:0002a138  ld.bu 0x0[r13],r10
ram:0002a13c  mov r10,r11
ram:0002a13e  shr 0x3,r11
ram:0002a140  mov r11,r17
ram:0002a142  zxb r17
ram:0002a144  andi 0x1,r17,r16
ram:0002a148  cmp r0,r16
ram:0002a14a  setfe r10
ram:0002a14e  mov r9,r15
ram:0002a150  movea 0xfe,r0,r18
ram:0002a154  and r18,r15
ram:0002a156  andi 0x1,r10,r14
ram:0002a15a  or r14,r15
ram:0002a15c  mov r15,r9
ram:0002a15e  zxb r9
ram:0002a160  movhi 0x104,r0,r13
ram:0002a164  ld.bu 0x5911[r13],r13
ram:0002a168  mov r13,r12
ram:0002a16a  shl 0x19,r12
ram:0002a16c  shr 0x1d,r12
ram:0002a16e  mov r12,r13
ram:0002a170  st.b r13,0x0[r7]
ram:0002a174  st.b r9,0x0[r6]
ram:0002a178  mov r6,r11
ram:0002a17a  mov r11,r10
ram:0002a17c  jmp [lp]
*/
