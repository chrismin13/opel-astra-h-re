// FUN_ram_0002c0be @ ram:0002c0be  (198 bytes)

byte * FUN_ram_0002c0be(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1d & 2;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c4 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045001 << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c0be  mov 0x0,r12
ram:0002c0c0  mov 0x1045a0f,r16
ram:0002c0c6  addi 0xe,r16,r17
ram:0002c0ca  ld.bu 0x0[r17],r14
ram:0002c0ce  andi 0x2,r14,r15
ram:0002c0d2  cmp r0,r15
ram:0002c0d4  be 0x0002c0da
ram:0002c0d6  mov 0x1,r10
ram:0002c0d8  br 0x0002c0dc
ram:0002c0da  LAB_ram_0002c0da: mov 0x0,r10
ram:0002c0dc  LAB_ram_0002c0dc: mov r12,r13
ram:0002c0de  movea 0xfd,r0,r18
ram:0002c0e2  and r18,r13
ram:0002c0e4  andi 0x1,r10,r12
ram:0002c0e8  shl 0x1,r12
ram:0002c0ea  or r12,r13
ram:0002c0ec  mov r13,r12
ram:0002c0ee  zxb r12
ram:0002c0f0  mov 0x1,r13
ram:0002c0f2  movhi 0x104,r0,r10
ram:0002c0f6  ld.bu 0x5a08[r10],r10
ram:0002c0fa  andi 0x20,r10,r11
ram:0002c0fe  cmp r0,r11
ram:0002c100  bne 0x0002c11a
ram:0002c102  mov 0x1045a08,r16
ram:0002c108  addi 0x1,r16,r17
ram:0002c10c  ld.bu 0x0[r17],r14
ram:0002c110  andi 0x20,r14,r15
ram:0002c114  cmp r0,r15
ram:0002c116  bne 0x0002c11a
ram:0002c118  mov 0x0,r13
ram:0002c11a  LAB_ram_0002c11a: cmp r0,r13
ram:0002c11c  setfe r10
ram:0002c120  mov r12,r13
ram:0002c122  movea 0xdf,r0,r18
ram:0002c126  and r18,r13
ram:0002c128  andi 0x1,r10,r12
ram:0002c12c  shl 0x5,r12
ram:0002c12e  or r12,r13
ram:0002c130  mov r13,r12
ram:0002c132  zxb r12
ram:0002c134  mov 0x10459b6,r10
ram:0002c13a  addi 0xe,r10,r11
ram:0002c13e  ld.bu 0x0[r11],r16
ram:0002c142  mov r16,r17
ram:0002c144  shr 0x1,r17
ram:0002c146  mov r17,r15
ram:0002c148  zxb r15
ram:0002c14a  andi 0x1,r15,r14
ram:0002c14e  cmp r0,r14
ram:0002c150  setfe r10
ram:0002c154  mov r12,r13
ram:0002c156  movea 0xfe,r0,r18
ram:0002c15a  and r18,r13
ram:0002c15c  andi 0x1,r10,r12
ram:0002c160  or r12,r13
ram:0002c162  mov r13,r12
ram:0002c164  zxb r12
ram:0002c166  movhi 0x104,r0,r11
ram:0002c16a  ld.bu 0x5001[r11],r11
ram:0002c16e  mov r11,r10
ram:0002c170  shl 0x19,r10
ram:0002c172  shr 0x1f,r10
ram:0002c174  mov r10,r11
ram:0002c176  st.b r11,0x0[r7]
ram:0002c17a  st.b r12,0x0[r6]
ram:0002c17e  mov r6,r11
ram:0002c180  mov r11,r10
ram:0002c182  jmp [lp]
*/
