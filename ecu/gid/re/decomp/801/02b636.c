// FUN_ram_0002b636 @ ram:0002b636  (198 bytes)

byte * FUN_ram_0002b636(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_0104634b & 0x10;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f2 >> 4;
  *param_2 = DAT_ram_01045931 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b636  mov 0x0,r12
ram:0002b638  mov 0x104633b,r16
ram:0002b63e  addi 0x10,r16,r17
ram:0002b642  ld.bu 0x0[r17],r14
ram:0002b646  andi 0x10,r14,r15
ram:0002b64a  cmp r0,r15
ram:0002b64c  be 0x0002b652
ram:0002b64e  mov 0x1,r10
ram:0002b650  br 0x0002b654
ram:0002b652  LAB_ram_0002b652: mov 0x0,r10
ram:0002b654  LAB_ram_0002b654: mov r12,r13
ram:0002b656  movea 0xfd,r0,r18
ram:0002b65a  and r18,r13
ram:0002b65c  andi 0x1,r10,r12
ram:0002b660  shl 0x1,r12
ram:0002b662  or r12,r13
ram:0002b664  mov r13,r12
ram:0002b666  zxb r12
ram:0002b668  mov 0x1,r13
ram:0002b66a  movhi 0x104,r0,r10
ram:0002b66e  ld.bu 0x6334[r10],r10
ram:0002b672  andi 0x20,r10,r11
ram:0002b676  cmp r0,r11
ram:0002b678  bne 0x0002b692
ram:0002b67a  mov 0x1046334,r16
ram:0002b680  addi 0x1,r16,r17
ram:0002b684  ld.bu 0x0[r17],r14
ram:0002b688  andi 0x20,r14,r15
ram:0002b68c  cmp r0,r15
ram:0002b68e  bne 0x0002b692
ram:0002b690  mov 0x0,r13
ram:0002b692  LAB_ram_0002b692: cmp r0,r13
ram:0002b694  setfe r10
ram:0002b698  mov r12,r13
ram:0002b69a  movea 0xdf,r0,r18
ram:0002b69e  and r18,r13
ram:0002b6a0  andi 0x1,r10,r12
ram:0002b6a4  shl 0x5,r12
ram:0002b6a6  or r12,r13
ram:0002b6a8  mov r13,r12
ram:0002b6aa  zxb r12
ram:0002b6ac  mov 0x10462e2,r10
ram:0002b6b2  addi 0x10,r10,r11
ram:0002b6b6  ld.bu 0x0[r11],r16
ram:0002b6ba  mov r16,r17
ram:0002b6bc  shr 0x4,r17
ram:0002b6be  mov r17,r15
ram:0002b6c0  zxb r15
ram:0002b6c2  andi 0x1,r15,r14
ram:0002b6c6  cmp r0,r14
ram:0002b6c8  setfe r10
ram:0002b6cc  mov r12,r13
ram:0002b6ce  movea 0xfe,r0,r18
ram:0002b6d2  and r18,r13
ram:0002b6d4  andi 0x1,r10,r12
ram:0002b6d8  or r12,r13
ram:0002b6da  mov r13,r12
ram:0002b6dc  zxb r12
ram:0002b6de  movhi 0x104,r0,r11
ram:0002b6e2  ld.bu 0x5931[r11],r11
ram:0002b6e6  mov r11,r10
ram:0002b6e8  shl 0x18,r10
ram:0002b6ea  shr 0x1f,r10
ram:0002b6ec  mov r10,r11
ram:0002b6ee  st.b r11,0x0[r7]
ram:0002b6f2  st.b r12,0x0[r6]
ram:0002b6f6  mov r6,r11
ram:0002b6f8  mov r11,r10
ram:0002b6fa  jmp [lp]
*/
