// FUN_ram_0002c310 @ ram:0002c310  (198 bytes)

byte * FUN_ram_0002c310(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1c & 0x10;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c3 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_01045001 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c310  mov 0x0,r12
ram:0002c312  mov 0x1045a0f,r16
ram:0002c318  addi 0xd,r16,r17
ram:0002c31c  ld.bu 0x0[r17],r14
ram:0002c320  andi 0x10,r14,r15
ram:0002c324  cmp r0,r15
ram:0002c326  be 0x0002c32c
ram:0002c328  mov 0x1,r10
ram:0002c32a  br 0x0002c32e
ram:0002c32c  LAB_ram_0002c32c: mov 0x0,r10
ram:0002c32e  LAB_ram_0002c32e: mov r12,r13
ram:0002c330  movea 0xfd,r0,r18
ram:0002c334  and r18,r13
ram:0002c336  andi 0x1,r10,r12
ram:0002c33a  shl 0x1,r12
ram:0002c33c  or r12,r13
ram:0002c33e  mov r13,r12
ram:0002c340  zxb r12
ram:0002c342  mov 0x1,r13
ram:0002c344  movhi 0x104,r0,r10
ram:0002c348  ld.bu 0x5a08[r10],r10
ram:0002c34c  andi 0x20,r10,r11
ram:0002c350  cmp r0,r11
ram:0002c352  bne 0x0002c36c
ram:0002c354  mov 0x1045a08,r16
ram:0002c35a  addi 0x1,r16,r17
ram:0002c35e  ld.bu 0x0[r17],r14
ram:0002c362  andi 0x20,r14,r15
ram:0002c366  cmp r0,r15
ram:0002c368  bne 0x0002c36c
ram:0002c36a  mov 0x0,r13
ram:0002c36c  LAB_ram_0002c36c: cmp r0,r13
ram:0002c36e  setfe r10
ram:0002c372  mov r12,r13
ram:0002c374  movea 0xdf,r0,r18
ram:0002c378  and r18,r13
ram:0002c37a  andi 0x1,r10,r12
ram:0002c37e  shl 0x5,r12
ram:0002c380  or r12,r13
ram:0002c382  mov r13,r12
ram:0002c384  zxb r12
ram:0002c386  mov 0x10459b6,r10
ram:0002c38c  addi 0xd,r10,r11
ram:0002c390  ld.bu 0x0[r11],r16
ram:0002c394  mov r16,r17
ram:0002c396  shr 0x4,r17
ram:0002c398  mov r17,r15
ram:0002c39a  zxb r15
ram:0002c39c  andi 0x1,r15,r14
ram:0002c3a0  cmp r0,r14
ram:0002c3a2  setfe r10
ram:0002c3a6  mov r12,r13
ram:0002c3a8  movea 0xfe,r0,r18
ram:0002c3ac  and r18,r13
ram:0002c3ae  andi 0x1,r10,r12
ram:0002c3b2  or r12,r13
ram:0002c3b4  mov r13,r12
ram:0002c3b6  zxb r12
ram:0002c3b8  movhi 0x104,r0,r11
ram:0002c3bc  ld.bu 0x5001[r11],r11
ram:0002c3c0  mov r11,r10
ram:0002c3c2  shl 0x1e,r10
ram:0002c3c4  shr 0x1f,r10
ram:0002c3c6  mov r10,r11
ram:0002c3c8  st.b r11,0x0[r7]
ram:0002c3cc  st.b r12,0x0[r6]
ram:0002c3d0  mov r6,r11
ram:0002c3d2  mov r11,r10
ram:0002c3d4  jmp [lp]
*/
