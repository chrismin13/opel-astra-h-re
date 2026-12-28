// FUN_ram_0002b472 @ ram:0002b472  (198 bytes)

byte * FUN_ram_0002b472(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1d & 8;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c4 >> 3;
  *param_2 = DAT_ram_01045002 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b472  mov 0x0,r12
ram:0002b474  mov 0x1045a0f,r16
ram:0002b47a  addi 0xe,r16,r17
ram:0002b47e  ld.bu 0x0[r17],r14
ram:0002b482  andi 0x8,r14,r15
ram:0002b486  cmp r0,r15
ram:0002b488  be 0x0002b48e
ram:0002b48a  mov 0x1,r10
ram:0002b48c  br 0x0002b490
ram:0002b48e  LAB_ram_0002b48e: mov 0x0,r10
ram:0002b490  LAB_ram_0002b490: mov r12,r13
ram:0002b492  movea 0xfd,r0,r18
ram:0002b496  and r18,r13
ram:0002b498  andi 0x1,r10,r12
ram:0002b49c  shl 0x1,r12
ram:0002b49e  or r12,r13
ram:0002b4a0  mov r13,r12
ram:0002b4a2  zxb r12
ram:0002b4a4  mov 0x1,r13
ram:0002b4a6  movhi 0x104,r0,r10
ram:0002b4aa  ld.bu 0x5a08[r10],r10
ram:0002b4ae  andi 0x20,r10,r11
ram:0002b4b2  cmp r0,r11
ram:0002b4b4  bne 0x0002b4ce
ram:0002b4b6  mov 0x1045a08,r16
ram:0002b4bc  addi 0x1,r16,r17
ram:0002b4c0  ld.bu 0x0[r17],r14
ram:0002b4c4  andi 0x20,r14,r15
ram:0002b4c8  cmp r0,r15
ram:0002b4ca  bne 0x0002b4ce
ram:0002b4cc  mov 0x0,r13
ram:0002b4ce  LAB_ram_0002b4ce: cmp r0,r13
ram:0002b4d0  setfe r10
ram:0002b4d4  mov r12,r13
ram:0002b4d6  movea 0xdf,r0,r18
ram:0002b4da  and r18,r13
ram:0002b4dc  andi 0x1,r10,r12
ram:0002b4e0  shl 0x5,r12
ram:0002b4e2  or r12,r13
ram:0002b4e4  mov r13,r12
ram:0002b4e6  zxb r12
ram:0002b4e8  mov 0x10459b6,r10
ram:0002b4ee  addi 0xe,r10,r11
ram:0002b4f2  ld.bu 0x0[r11],r16
ram:0002b4f6  mov r16,r17
ram:0002b4f8  shr 0x3,r17
ram:0002b4fa  mov r17,r15
ram:0002b4fc  zxb r15
ram:0002b4fe  andi 0x1,r15,r14
ram:0002b502  cmp r0,r14
ram:0002b504  setfe r10
ram:0002b508  mov r12,r13
ram:0002b50a  movea 0xfe,r0,r18
ram:0002b50e  and r18,r13
ram:0002b510  andi 0x1,r10,r12
ram:0002b514  or r12,r13
ram:0002b516  mov r13,r12
ram:0002b518  zxb r12
ram:0002b51a  movhi 0x104,r0,r11
ram:0002b51e  ld.bu 0x5002[r11],r11
ram:0002b522  mov r11,r10
ram:0002b524  shl 0x18,r10
ram:0002b526  shr 0x1f,r10
ram:0002b528  mov r10,r11
ram:0002b52a  st.b r11,0x0[r7]
ram:0002b52e  st.b r12,0x0[r6]
ram:0002b532  mov r6,r11
ram:0002b534  mov r11,r10
ram:0002b536  jmp [lp]
*/
