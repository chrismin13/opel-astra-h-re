// FUN_ram_0002bace @ ram:0002bace  (198 bytes)

byte * FUN_ram_0002bace(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046348 & 2;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462ef >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045928 << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bace  mov 0x0,r12
ram:0002bad0  mov 0x104633b,r16
ram:0002bad6  addi 0xd,r16,r17
ram:0002bada  ld.bu 0x0[r17],r14
ram:0002bade  andi 0x2,r14,r15
ram:0002bae2  cmp r0,r15
ram:0002bae4  be 0x0002baea
ram:0002bae6  mov 0x1,r10
ram:0002bae8  br 0x0002baec
ram:0002baea  LAB_ram_0002baea: mov 0x0,r10
ram:0002baec  LAB_ram_0002baec: mov r12,r13
ram:0002baee  movea 0xfd,r0,r18
ram:0002baf2  and r18,r13
ram:0002baf4  andi 0x1,r10,r12
ram:0002baf8  shl 0x1,r12
ram:0002bafa  or r12,r13
ram:0002bafc  mov r13,r12
ram:0002bafe  zxb r12
ram:0002bb00  mov 0x1,r13
ram:0002bb02  movhi 0x104,r0,r10
ram:0002bb06  ld.bu 0x6334[r10],r10
ram:0002bb0a  andi 0x20,r10,r11
ram:0002bb0e  cmp r0,r11
ram:0002bb10  bne 0x0002bb2a
ram:0002bb12  mov 0x1046334,r16
ram:0002bb18  addi 0x1,r16,r17
ram:0002bb1c  ld.bu 0x0[r17],r14
ram:0002bb20  andi 0x20,r14,r15
ram:0002bb24  cmp r0,r15
ram:0002bb26  bne 0x0002bb2a
ram:0002bb28  mov 0x0,r13
ram:0002bb2a  LAB_ram_0002bb2a: cmp r0,r13
ram:0002bb2c  setfe r10
ram:0002bb30  mov r12,r13
ram:0002bb32  movea 0xdf,r0,r18
ram:0002bb36  and r18,r13
ram:0002bb38  andi 0x1,r10,r12
ram:0002bb3c  shl 0x5,r12
ram:0002bb3e  or r12,r13
ram:0002bb40  mov r13,r12
ram:0002bb42  zxb r12
ram:0002bb44  mov 0x10462e2,r10
ram:0002bb4a  addi 0xd,r10,r11
ram:0002bb4e  ld.bu 0x0[r11],r16
ram:0002bb52  mov r16,r17
ram:0002bb54  shr 0x1,r17
ram:0002bb56  mov r17,r15
ram:0002bb58  zxb r15
ram:0002bb5a  andi 0x1,r15,r14
ram:0002bb5e  cmp r0,r14
ram:0002bb60  setfe r10
ram:0002bb64  mov r12,r13
ram:0002bb66  movea 0xfe,r0,r18
ram:0002bb6a  and r18,r13
ram:0002bb6c  andi 0x1,r10,r12
ram:0002bb70  or r12,r13
ram:0002bb72  mov r13,r12
ram:0002bb74  zxb r12
ram:0002bb76  movhi 0x104,r0,r11
ram:0002bb7a  ld.bu 0x5928[r11],r11
ram:0002bb7e  mov r11,r10
ram:0002bb80  shl 0x19,r10
ram:0002bb82  shr 0x1f,r10
ram:0002bb84  mov r10,r11
ram:0002bb86  st.b r11,0x0[r7]
ram:0002bb8a  st.b r12,0x0[r6]
ram:0002bb8e  mov r6,r11
ram:0002bb90  mov r11,r10
ram:0002bb92  jmp [lp]
*/
