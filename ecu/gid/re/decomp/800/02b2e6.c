// FUN_ram_0002b2e6 @ ram:0002b2e6  (198 bytes)

byte * FUN_ram_0002b2e6(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1e & 0x20;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c5 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_01045008 << 0x1d) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b2e6  mov 0x0,r12
ram:0002b2e8  mov 0x1045a0f,r16
ram:0002b2ee  addi 0xf,r16,r17
ram:0002b2f2  ld.bu 0x0[r17],r14
ram:0002b2f6  andi 0x20,r14,r15
ram:0002b2fa  cmp r0,r15
ram:0002b2fc  be 0x0002b302
ram:0002b2fe  mov 0x1,r10
ram:0002b300  br 0x0002b304
ram:0002b302  LAB_ram_0002b302: mov 0x0,r10
ram:0002b304  LAB_ram_0002b304: mov r12,r13
ram:0002b306  movea 0xfd,r0,r18
ram:0002b30a  and r18,r13
ram:0002b30c  andi 0x1,r10,r12
ram:0002b310  shl 0x1,r12
ram:0002b312  or r12,r13
ram:0002b314  mov r13,r12
ram:0002b316  zxb r12
ram:0002b318  mov 0x1,r13
ram:0002b31a  movhi 0x104,r0,r10
ram:0002b31e  ld.bu 0x5a08[r10],r10
ram:0002b322  andi 0x20,r10,r11
ram:0002b326  cmp r0,r11
ram:0002b328  bne 0x0002b342
ram:0002b32a  mov 0x1045a08,r16
ram:0002b330  addi 0x1,r16,r17
ram:0002b334  ld.bu 0x0[r17],r14
ram:0002b338  andi 0x20,r14,r15
ram:0002b33c  cmp r0,r15
ram:0002b33e  bne 0x0002b342
ram:0002b340  mov 0x0,r13
ram:0002b342  LAB_ram_0002b342: cmp r0,r13
ram:0002b344  setfe r10
ram:0002b348  mov r12,r13
ram:0002b34a  movea 0xdf,r0,r18
ram:0002b34e  and r18,r13
ram:0002b350  andi 0x1,r10,r12
ram:0002b354  shl 0x5,r12
ram:0002b356  or r12,r13
ram:0002b358  mov r13,r12
ram:0002b35a  zxb r12
ram:0002b35c  mov 0x10459b6,r10
ram:0002b362  addi 0xf,r10,r11
ram:0002b366  ld.bu 0x0[r11],r16
ram:0002b36a  mov r16,r17
ram:0002b36c  shr 0x5,r17
ram:0002b36e  mov r17,r15
ram:0002b370  zxb r15
ram:0002b372  andi 0x1,r15,r14
ram:0002b376  cmp r0,r14
ram:0002b378  setfe r10
ram:0002b37c  mov r12,r13
ram:0002b37e  movea 0xfe,r0,r18
ram:0002b382  and r18,r13
ram:0002b384  andi 0x1,r10,r12
ram:0002b388  or r12,r13
ram:0002b38a  mov r13,r12
ram:0002b38c  zxb r12
ram:0002b38e  movhi 0x104,r0,r11
ram:0002b392  ld.bu 0x5008[r11],r11
ram:0002b396  mov r11,r10
ram:0002b398  shl 0x1d,r10
ram:0002b39a  shr 0x1f,r10
ram:0002b39c  mov r10,r11
ram:0002b39e  st.b r11,0x0[r7]
ram:0002b3a2  st.b r12,0x0[r6]
ram:0002b3a6  mov r6,r11
ram:0002b3a8  mov r11,r10
ram:0002b3aa  jmp [lp]
*/
