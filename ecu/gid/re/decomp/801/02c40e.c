// FUN_ram_0002c40e @ ram:0002c40e  (190 bytes)

byte * FUN_ram_0002c40e(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01046349 & 1;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010462f0 & 1;
  *param_2 = (byte)(((uint)DAT_ram_01045929 << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c40e  mov 0x0,r9
ram:0002c410  mov 0x104633b,r16
ram:0002c416  addi 0xe,r16,r17
ram:0002c41a  ld.bu 0x0[r17],r14
ram:0002c41e  andi 0x1,r14,r15
ram:0002c422  cmp r0,r15
ram:0002c424  be 0x0002c42a
ram:0002c426  mov 0x1,r10
ram:0002c428  br 0x0002c42c
ram:0002c42a  LAB_ram_0002c42a: mov 0x0,r10
ram:0002c42c  LAB_ram_0002c42c: mov r9,r13
ram:0002c42e  movea 0xfd,r0,r18
ram:0002c432  and r18,r13
ram:0002c434  andi 0x1,r10,r12
ram:0002c438  shl 0x1,r12
ram:0002c43a  or r12,r13
ram:0002c43c  mov r13,r9
ram:0002c43e  zxb r9
ram:0002c440  mov 0x1,r12
ram:0002c442  movhi 0x104,r0,r10
ram:0002c446  ld.bu 0x6334[r10],r10
ram:0002c44a  andi 0x20,r10,r11
ram:0002c44e  cmp r0,r11
ram:0002c450  bne 0x0002c46a
ram:0002c452  mov 0x1046334,r16
ram:0002c458  addi 0x1,r16,r17
ram:0002c45c  ld.bu 0x0[r17],r14
ram:0002c460  andi 0x20,r14,r15
ram:0002c464  cmp r0,r15
ram:0002c466  bne 0x0002c46a
ram:0002c468  mov 0x0,r12
ram:0002c46a  LAB_ram_0002c46a: cmp r0,r12
ram:0002c46c  setfe r10
ram:0002c470  mov r9,r13
ram:0002c472  movea 0xdf,r0,r18
ram:0002c476  and r18,r13
ram:0002c478  andi 0x1,r10,r12
ram:0002c47c  shl 0x5,r12
ram:0002c47e  or r12,r13
ram:0002c480  mov r13,r9
ram:0002c482  zxb r9
ram:0002c484  mov 0x10462e2,r10
ram:0002c48a  addi 0xe,r10,r11
ram:0002c48e  ld.bu 0x0[r11],r16
ram:0002c492  andi 0x1,r16,r17
ram:0002c496  cmp r0,r17
ram:0002c498  setfe r10
ram:0002c49c  mov r9,r15
ram:0002c49e  movea 0xfe,r0,r18
ram:0002c4a2  and r18,r15
ram:0002c4a4  andi 0x1,r10,r14
ram:0002c4a8  or r14,r15
ram:0002c4aa  mov r15,r9
ram:0002c4ac  zxb r9
ram:0002c4ae  movhi 0x104,r0,r13
ram:0002c4b2  ld.bu 0x5929[r13],r13
ram:0002c4b6  mov r13,r12
ram:0002c4b8  shl 0x1a,r12
ram:0002c4ba  shr 0x1f,r12
ram:0002c4bc  mov r12,r13
ram:0002c4be  st.b r13,0x0[r7]
ram:0002c4c2  st.b r9,0x0[r6]
ram:0002c4c6  mov r6,r11
ram:0002c4c8  mov r11,r10
ram:0002c4ca  jmp [lp]
*/
