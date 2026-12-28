// FUN_ram_0002c348 @ ram:0002c348  (198 bytes)

byte * FUN_ram_0002c348(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046348 & 0x10;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462ef >> 4;
  *param_2 = (byte)(((uint)DAT_ram_01045929 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c348  mov 0x0,r12
ram:0002c34a  mov 0x104633b,r16
ram:0002c350  addi 0xd,r16,r17
ram:0002c354  ld.bu 0x0[r17],r14
ram:0002c358  andi 0x10,r14,r15
ram:0002c35c  cmp r0,r15
ram:0002c35e  be 0x0002c364
ram:0002c360  mov 0x1,r10
ram:0002c362  br 0x0002c366
ram:0002c364  LAB_ram_0002c364: mov 0x0,r10
ram:0002c366  LAB_ram_0002c366: mov r12,r13
ram:0002c368  movea 0xfd,r0,r18
ram:0002c36c  and r18,r13
ram:0002c36e  andi 0x1,r10,r12
ram:0002c372  shl 0x1,r12
ram:0002c374  or r12,r13
ram:0002c376  mov r13,r12
ram:0002c378  zxb r12
ram:0002c37a  mov 0x1,r13
ram:0002c37c  movhi 0x104,r0,r10
ram:0002c380  ld.bu 0x6334[r10],r10
ram:0002c384  andi 0x20,r10,r11
ram:0002c388  cmp r0,r11
ram:0002c38a  bne 0x0002c3a4
ram:0002c38c  mov 0x1046334,r16
ram:0002c392  addi 0x1,r16,r17
ram:0002c396  ld.bu 0x0[r17],r14
ram:0002c39a  andi 0x20,r14,r15
ram:0002c39e  cmp r0,r15
ram:0002c3a0  bne 0x0002c3a4
ram:0002c3a2  mov 0x0,r13
ram:0002c3a4  LAB_ram_0002c3a4: cmp r0,r13
ram:0002c3a6  setfe r10
ram:0002c3aa  mov r12,r13
ram:0002c3ac  movea 0xdf,r0,r18
ram:0002c3b0  and r18,r13
ram:0002c3b2  andi 0x1,r10,r12
ram:0002c3b6  shl 0x5,r12
ram:0002c3b8  or r12,r13
ram:0002c3ba  mov r13,r12
ram:0002c3bc  zxb r12
ram:0002c3be  mov 0x10462e2,r10
ram:0002c3c4  addi 0xd,r10,r11
ram:0002c3c8  ld.bu 0x0[r11],r16
ram:0002c3cc  mov r16,r17
ram:0002c3ce  shr 0x4,r17
ram:0002c3d0  mov r17,r15
ram:0002c3d2  zxb r15
ram:0002c3d4  andi 0x1,r15,r14
ram:0002c3d8  cmp r0,r14
ram:0002c3da  setfe r10
ram:0002c3de  mov r12,r13
ram:0002c3e0  movea 0xfe,r0,r18
ram:0002c3e4  and r18,r13
ram:0002c3e6  andi 0x1,r10,r12
ram:0002c3ea  or r12,r13
ram:0002c3ec  mov r13,r12
ram:0002c3ee  zxb r12
ram:0002c3f0  movhi 0x104,r0,r11
ram:0002c3f4  ld.bu 0x5929[r11],r11
ram:0002c3f8  mov r11,r10
ram:0002c3fa  shl 0x1e,r10
ram:0002c3fc  shr 0x1f,r10
ram:0002c3fe  mov r10,r11
ram:0002c400  st.b r11,0x0[r7]
ram:0002c404  st.b r12,0x0[r6]
ram:0002c408  mov r6,r11
ram:0002c40a  mov r11,r10
ram:0002c40c  jmp [lp]
*/
