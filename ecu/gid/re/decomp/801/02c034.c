// FUN_ram_0002c034 @ ram:0002c034  (194 bytes)

byte * FUN_ram_0002c034(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046348 & 8;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462ef >> 3;
  *param_2 = DAT_ram_01045929 & 1;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c034  mov 0x0,r12
ram:0002c036  mov 0x104633b,r16
ram:0002c03c  addi 0xd,r16,r17
ram:0002c040  ld.bu 0x0[r17],r14
ram:0002c044  andi 0x8,r14,r15
ram:0002c048  cmp r0,r15
ram:0002c04a  be 0x0002c050
ram:0002c04c  mov 0x1,r10
ram:0002c04e  br 0x0002c052
ram:0002c050  LAB_ram_0002c050: mov 0x0,r10
ram:0002c052  LAB_ram_0002c052: mov r12,r13
ram:0002c054  movea 0xfd,r0,r18
ram:0002c058  and r18,r13
ram:0002c05a  andi 0x1,r10,r12
ram:0002c05e  shl 0x1,r12
ram:0002c060  or r12,r13
ram:0002c062  mov r13,r12
ram:0002c064  zxb r12
ram:0002c066  mov 0x1,r13
ram:0002c068  movhi 0x104,r0,r10
ram:0002c06c  ld.bu 0x6334[r10],r10
ram:0002c070  andi 0x20,r10,r11
ram:0002c074  cmp r0,r11
ram:0002c076  bne 0x0002c090
ram:0002c078  mov 0x1046334,r16
ram:0002c07e  addi 0x1,r16,r17
ram:0002c082  ld.bu 0x0[r17],r14
ram:0002c086  andi 0x20,r14,r15
ram:0002c08a  cmp r0,r15
ram:0002c08c  bne 0x0002c090
ram:0002c08e  mov 0x0,r13
ram:0002c090  LAB_ram_0002c090: cmp r0,r13
ram:0002c092  setfe r10
ram:0002c096  mov r12,r13
ram:0002c098  movea 0xdf,r0,r18
ram:0002c09c  and r18,r13
ram:0002c09e  andi 0x1,r10,r12
ram:0002c0a2  shl 0x5,r12
ram:0002c0a4  or r12,r13
ram:0002c0a6  mov r13,r12
ram:0002c0a8  zxb r12
ram:0002c0aa  mov 0x10462e2,r10
ram:0002c0b0  addi 0xd,r10,r11
ram:0002c0b4  ld.bu 0x0[r11],r16
ram:0002c0b8  mov r16,r17
ram:0002c0ba  shr 0x3,r17
ram:0002c0bc  mov r17,r15
ram:0002c0be  zxb r15
ram:0002c0c0  andi 0x1,r15,r14
ram:0002c0c4  cmp r0,r14
ram:0002c0c6  setfe r10
ram:0002c0ca  mov r12,r13
ram:0002c0cc  movea 0xfe,r0,r18
ram:0002c0d0  and r18,r13
ram:0002c0d2  andi 0x1,r10,r12
ram:0002c0d6  or r12,r13
ram:0002c0d8  mov r13,r12
ram:0002c0da  zxb r12
ram:0002c0dc  movhi 0x104,r0,r11
ram:0002c0e0  ld.bu 0x5929[r11],r11
ram:0002c0e4  andi 0x1,r11,r11
ram:0002c0e8  st.b r11,0x0[r7]
ram:0002c0ec  st.b r12,0x0[r6]
ram:0002c0f0  mov r6,r11
ram:0002c0f2  mov r11,r10
ram:0002c0f4  jmp [lp]
*/
