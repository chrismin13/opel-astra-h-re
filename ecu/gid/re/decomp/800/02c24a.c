// FUN_ram_0002c24a @ ram:0002c24a  (198 bytes)

byte * FUN_ram_0002c24a(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1c & 0x20;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c3 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_01045001 << 0x1d) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c24a  mov 0x0,r12
ram:0002c24c  mov 0x1045a0f,r16
ram:0002c252  addi 0xd,r16,r17
ram:0002c256  ld.bu 0x0[r17],r14
ram:0002c25a  andi 0x20,r14,r15
ram:0002c25e  cmp r0,r15
ram:0002c260  be 0x0002c266
ram:0002c262  mov 0x1,r10
ram:0002c264  br 0x0002c268
ram:0002c266  LAB_ram_0002c266: mov 0x0,r10
ram:0002c268  LAB_ram_0002c268: mov r12,r13
ram:0002c26a  movea 0xfd,r0,r18
ram:0002c26e  and r18,r13
ram:0002c270  andi 0x1,r10,r12
ram:0002c274  shl 0x1,r12
ram:0002c276  or r12,r13
ram:0002c278  mov r13,r12
ram:0002c27a  zxb r12
ram:0002c27c  mov 0x1,r13
ram:0002c27e  movhi 0x104,r0,r10
ram:0002c282  ld.bu 0x5a08[r10],r10
ram:0002c286  andi 0x20,r10,r11
ram:0002c28a  cmp r0,r11
ram:0002c28c  bne 0x0002c2a6
ram:0002c28e  mov 0x1045a08,r16
ram:0002c294  addi 0x1,r16,r17
ram:0002c298  ld.bu 0x0[r17],r14
ram:0002c29c  andi 0x20,r14,r15
ram:0002c2a0  cmp r0,r15
ram:0002c2a2  bne 0x0002c2a6
ram:0002c2a4  mov 0x0,r13
ram:0002c2a6  LAB_ram_0002c2a6: cmp r0,r13
ram:0002c2a8  setfe r10
ram:0002c2ac  mov r12,r13
ram:0002c2ae  movea 0xdf,r0,r18
ram:0002c2b2  and r18,r13
ram:0002c2b4  andi 0x1,r10,r12
ram:0002c2b8  shl 0x5,r12
ram:0002c2ba  or r12,r13
ram:0002c2bc  mov r13,r12
ram:0002c2be  zxb r12
ram:0002c2c0  mov 0x10459b6,r10
ram:0002c2c6  addi 0xd,r10,r11
ram:0002c2ca  ld.bu 0x0[r11],r16
ram:0002c2ce  mov r16,r17
ram:0002c2d0  shr 0x5,r17
ram:0002c2d2  mov r17,r15
ram:0002c2d4  zxb r15
ram:0002c2d6  andi 0x1,r15,r14
ram:0002c2da  cmp r0,r14
ram:0002c2dc  setfe r10
ram:0002c2e0  mov r12,r13
ram:0002c2e2  movea 0xfe,r0,r18
ram:0002c2e6  and r18,r13
ram:0002c2e8  andi 0x1,r10,r12
ram:0002c2ec  or r12,r13
ram:0002c2ee  mov r13,r12
ram:0002c2f0  zxb r12
ram:0002c2f2  movhi 0x104,r0,r11
ram:0002c2f6  ld.bu 0x5001[r11],r11
ram:0002c2fa  mov r11,r10
ram:0002c2fc  shl 0x1d,r10
ram:0002c2fe  shr 0x1f,r10
ram:0002c300  mov r10,r11
ram:0002c302  st.b r11,0x0[r7]
ram:0002c306  st.b r12,0x0[r6]
ram:0002c30a  mov r6,r11
ram:0002c30c  mov r11,r10
ram:0002c30e  jmp [lp]
*/
