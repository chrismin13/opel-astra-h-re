// FUN_ram_0002c494 @ ram:0002c494  (198 bytes)

byte * FUN_ram_0002c494(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1c & 0x40;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c3 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_01045001 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c494  mov 0x0,r12
ram:0002c496  mov 0x1045a0f,r16
ram:0002c49c  addi 0xd,r16,r17
ram:0002c4a0  ld.bu 0x0[r17],r14
ram:0002c4a4  andi 0x40,r14,r15
ram:0002c4a8  cmp r0,r15
ram:0002c4aa  be 0x0002c4b0
ram:0002c4ac  mov 0x1,r10
ram:0002c4ae  br 0x0002c4b2
ram:0002c4b0  LAB_ram_0002c4b0: mov 0x0,r10
ram:0002c4b2  LAB_ram_0002c4b2: mov r12,r13
ram:0002c4b4  movea 0xfd,r0,r18
ram:0002c4b8  and r18,r13
ram:0002c4ba  andi 0x1,r10,r12
ram:0002c4be  shl 0x1,r12
ram:0002c4c0  or r12,r13
ram:0002c4c2  mov r13,r12
ram:0002c4c4  zxb r12
ram:0002c4c6  mov 0x1,r13
ram:0002c4c8  movhi 0x104,r0,r10
ram:0002c4cc  ld.bu 0x5a08[r10],r10
ram:0002c4d0  andi 0x20,r10,r11
ram:0002c4d4  cmp r0,r11
ram:0002c4d6  bne 0x0002c4f0
ram:0002c4d8  mov 0x1045a08,r16
ram:0002c4de  addi 0x1,r16,r17
ram:0002c4e2  ld.bu 0x0[r17],r14
ram:0002c4e6  andi 0x20,r14,r15
ram:0002c4ea  cmp r0,r15
ram:0002c4ec  bne 0x0002c4f0
ram:0002c4ee  mov 0x0,r13
ram:0002c4f0  LAB_ram_0002c4f0: cmp r0,r13
ram:0002c4f2  setfe r10
ram:0002c4f6  mov r12,r13
ram:0002c4f8  movea 0xdf,r0,r18
ram:0002c4fc  and r18,r13
ram:0002c4fe  andi 0x1,r10,r12
ram:0002c502  shl 0x5,r12
ram:0002c504  or r12,r13
ram:0002c506  mov r13,r12
ram:0002c508  zxb r12
ram:0002c50a  mov 0x10459b6,r10
ram:0002c510  addi 0xd,r10,r11
ram:0002c514  ld.bu 0x0[r11],r16
ram:0002c518  mov r16,r17
ram:0002c51a  shr 0x6,r17
ram:0002c51c  mov r17,r15
ram:0002c51e  zxb r15
ram:0002c520  andi 0x1,r15,r14
ram:0002c524  cmp r0,r14
ram:0002c526  setfe r10
ram:0002c52a  mov r12,r13
ram:0002c52c  movea 0xfe,r0,r18
ram:0002c530  and r18,r13
ram:0002c532  andi 0x1,r10,r12
ram:0002c536  or r12,r13
ram:0002c538  mov r13,r12
ram:0002c53a  zxb r12
ram:0002c53c  movhi 0x104,r0,r11
ram:0002c540  ld.bu 0x5001[r11],r11
ram:0002c544  mov r11,r10
ram:0002c546  shl 0x1c,r10
ram:0002c548  shr 0x1f,r10
ram:0002c54a  mov r10,r11
ram:0002c54c  st.b r11,0x0[r7]
ram:0002c550  st.b r12,0x0[r6]
ram:0002c554  mov r6,r11
ram:0002c556  mov r11,r10
ram:0002c558  jmp [lp]
*/
