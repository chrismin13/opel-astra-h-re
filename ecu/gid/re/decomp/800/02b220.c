// FUN_ram_0002b220 @ ram:0002b220  (198 bytes)

byte * FUN_ram_0002b220(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_01045a1e & 0x80;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = -1 < DAT_ram_010459c5;
  *param_2 = (byte)(((uint)DAT_ram_01045008 << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002b220  mov 0x0,r12
ram:0002b222  mov 0x1045a0f,r16
ram:0002b228  addi 0xf,r16,r17
ram:0002b22c  ld.bu 0x0[r17],r14
ram:0002b230  andi 0x80,r14,r15
ram:0002b234  cmp r0,r15
ram:0002b236  be 0x0002b23c
ram:0002b238  mov 0x1,r10
ram:0002b23a  br 0x0002b23e
ram:0002b23c  LAB_ram_0002b23c: mov 0x0,r10
ram:0002b23e  LAB_ram_0002b23e: mov r12,r13
ram:0002b240  movea 0xfd,r0,r18
ram:0002b244  and r18,r13
ram:0002b246  andi 0x1,r10,r12
ram:0002b24a  shl 0x1,r12
ram:0002b24c  or r12,r13
ram:0002b24e  mov r13,r12
ram:0002b250  zxb r12
ram:0002b252  mov 0x1,r13
ram:0002b254  movhi 0x104,r0,r10
ram:0002b258  ld.bu 0x5a08[r10],r10
ram:0002b25c  andi 0x20,r10,r11
ram:0002b260  cmp r0,r11
ram:0002b262  bne 0x0002b27c
ram:0002b264  mov 0x1045a08,r16
ram:0002b26a  addi 0x1,r16,r17
ram:0002b26e  ld.bu 0x0[r17],r14
ram:0002b272  andi 0x20,r14,r15
ram:0002b276  cmp r0,r15
ram:0002b278  bne 0x0002b27c
ram:0002b27a  mov 0x0,r13
ram:0002b27c  LAB_ram_0002b27c: cmp r0,r13
ram:0002b27e  setfe r10
ram:0002b282  mov r12,r13
ram:0002b284  movea 0xdf,r0,r18
ram:0002b288  and r18,r13
ram:0002b28a  andi 0x1,r10,r12
ram:0002b28e  shl 0x5,r12
ram:0002b290  or r12,r13
ram:0002b292  mov r13,r12
ram:0002b294  zxb r12
ram:0002b296  mov 0x10459b6,r10
ram:0002b29c  addi 0xf,r10,r11
ram:0002b2a0  ld.bu 0x0[r11],r16
ram:0002b2a4  mov r16,r17
ram:0002b2a6  shr 0x7,r17
ram:0002b2a8  mov r17,r15
ram:0002b2aa  zxb r15
ram:0002b2ac  andi 0x1,r15,r14
ram:0002b2b0  cmp r0,r14
ram:0002b2b2  setfe r10
ram:0002b2b6  mov r12,r13
ram:0002b2b8  movea 0xfe,r0,r18
ram:0002b2bc  and r18,r13
ram:0002b2be  andi 0x1,r10,r12
ram:0002b2c2  or r12,r13
ram:0002b2c4  mov r13,r12
ram:0002b2c6  zxb r12
ram:0002b2c8  movhi 0x104,r0,r11
ram:0002b2cc  ld.bu 0x5008[r11],r11
ram:0002b2d0  mov r11,r10
ram:0002b2d2  shl 0x1b,r10
ram:0002b2d4  shr 0x1f,r10
ram:0002b2d6  mov r10,r11
ram:0002b2d8  st.b r11,0x0[r7]
ram:0002b2dc  st.b r12,0x0[r6]
ram:0002b2e0  mov r6,r11
ram:0002b2e2  mov r11,r10
ram:0002b2e4  jmp [lp]
*/
