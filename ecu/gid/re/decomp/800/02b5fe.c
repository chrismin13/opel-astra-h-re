// FUN_ram_0002b5fe @ ram:0002b5fe  (198 bytes)

byte * FUN_ram_0002b5fe(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1f & 0x10;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c6 >> 4;
  *param_2 = DAT_ram_01045009 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b5fe  mov 0x0,r12
ram:0002b600  mov 0x1045a0f,r16
ram:0002b606  addi 0x10,r16,r17
ram:0002b60a  ld.bu 0x0[r17],r14
ram:0002b60e  andi 0x10,r14,r15
ram:0002b612  cmp r0,r15
ram:0002b614  be 0x0002b61a
ram:0002b616  mov 0x1,r10
ram:0002b618  br 0x0002b61c
ram:0002b61a  LAB_ram_0002b61a: mov 0x0,r10
ram:0002b61c  LAB_ram_0002b61c: mov r12,r13
ram:0002b61e  movea 0xfd,r0,r18
ram:0002b622  and r18,r13
ram:0002b624  andi 0x1,r10,r12
ram:0002b628  shl 0x1,r12
ram:0002b62a  or r12,r13
ram:0002b62c  mov r13,r12
ram:0002b62e  zxb r12
ram:0002b630  mov 0x1,r13
ram:0002b632  movhi 0x104,r0,r10
ram:0002b636  ld.bu 0x5a08[r10],r10
ram:0002b63a  andi 0x20,r10,r11
ram:0002b63e  cmp r0,r11
ram:0002b640  bne 0x0002b65a
ram:0002b642  mov 0x1045a08,r16
ram:0002b648  addi 0x1,r16,r17
ram:0002b64c  ld.bu 0x0[r17],r14
ram:0002b650  andi 0x20,r14,r15
ram:0002b654  cmp r0,r15
ram:0002b656  bne 0x0002b65a
ram:0002b658  mov 0x0,r13
ram:0002b65a  LAB_ram_0002b65a: cmp r0,r13
ram:0002b65c  setfe r10
ram:0002b660  mov r12,r13
ram:0002b662  movea 0xdf,r0,r18
ram:0002b666  and r18,r13
ram:0002b668  andi 0x1,r10,r12
ram:0002b66c  shl 0x5,r12
ram:0002b66e  or r12,r13
ram:0002b670  mov r13,r12
ram:0002b672  zxb r12
ram:0002b674  mov 0x10459b6,r10
ram:0002b67a  addi 0x10,r10,r11
ram:0002b67e  ld.bu 0x0[r11],r16
ram:0002b682  mov r16,r17
ram:0002b684  shr 0x4,r17
ram:0002b686  mov r17,r15
ram:0002b688  zxb r15
ram:0002b68a  andi 0x1,r15,r14
ram:0002b68e  cmp r0,r14
ram:0002b690  setfe r10
ram:0002b694  mov r12,r13
ram:0002b696  movea 0xfe,r0,r18
ram:0002b69a  and r18,r13
ram:0002b69c  andi 0x1,r10,r12
ram:0002b6a0  or r12,r13
ram:0002b6a2  mov r13,r12
ram:0002b6a4  zxb r12
ram:0002b6a6  movhi 0x104,r0,r11
ram:0002b6aa  ld.bu 0x5009[r11],r11
ram:0002b6ae  mov r11,r10
ram:0002b6b0  shl 0x18,r10
ram:0002b6b2  shr 0x1f,r10
ram:0002b6b4  mov r10,r11
ram:0002b6b6  st.b r11,0x0[r7]
ram:0002b6ba  st.b r12,0x0[r6]
ram:0002b6be  mov r6,r11
ram:0002b6c0  mov r11,r10
ram:0002b6c2  jmp [lp]
*/
