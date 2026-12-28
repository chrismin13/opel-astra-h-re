// FUN_ram_0002abae @ ram:0002abae  (198 bytes)

byte * FUN_ram_0002abae(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046349 & 0x10;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 8) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f0 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_0104592c << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002abae  mov 0x0,r12
ram:0002abb0  mov 0x104633b,r16
ram:0002abb6  addi 0xe,r16,r17
ram:0002abba  ld.bu 0x0[r17],r14
ram:0002abbe  andi 0x10,r14,r15
ram:0002abc2  cmp r0,r15
ram:0002abc4  be 0x0002abca
ram:0002abc6  mov 0x1,r10
ram:0002abc8  br 0x0002abcc
ram:0002abca  LAB_ram_0002abca: mov 0x0,r10
ram:0002abcc  LAB_ram_0002abcc: mov r12,r13
ram:0002abce  movea 0xfd,r0,r18
ram:0002abd2  and r18,r13
ram:0002abd4  andi 0x1,r10,r12
ram:0002abd8  shl 0x1,r12
ram:0002abda  or r12,r13
ram:0002abdc  mov r13,r12
ram:0002abde  zxb r12
ram:0002abe0  mov 0x1,r13
ram:0002abe2  movhi 0x104,r0,r10
ram:0002abe6  ld.bu 0x6334[r10],r10
ram:0002abea  andi 0x20,r10,r11
ram:0002abee  cmp r0,r11
ram:0002abf0  bne 0x0002ac0a
ram:0002abf2  mov 0x1046334,r16
ram:0002abf8  addi 0x1,r16,r17
ram:0002abfc  ld.bu 0x0[r17],r14
ram:0002ac00  andi 0x8,r14,r15
ram:0002ac04  cmp r0,r15
ram:0002ac06  bne 0x0002ac0a
ram:0002ac08  mov 0x0,r13
ram:0002ac0a  LAB_ram_0002ac0a: cmp r0,r13
ram:0002ac0c  setfe r10
ram:0002ac10  mov r12,r13
ram:0002ac12  movea 0xdf,r0,r18
ram:0002ac16  and r18,r13
ram:0002ac18  andi 0x1,r10,r12
ram:0002ac1c  shl 0x5,r12
ram:0002ac1e  or r12,r13
ram:0002ac20  mov r13,r12
ram:0002ac22  zxb r12
ram:0002ac24  mov 0x10462e2,r10
ram:0002ac2a  addi 0xe,r10,r11
ram:0002ac2e  ld.bu 0x0[r11],r16
ram:0002ac32  mov r16,r17
ram:0002ac34  shr 0x4,r17
ram:0002ac36  mov r17,r15
ram:0002ac38  zxb r15
ram:0002ac3a  andi 0x1,r15,r14
ram:0002ac3e  cmp r0,r14
ram:0002ac40  setfe r10
ram:0002ac44  mov r12,r13
ram:0002ac46  movea 0xfe,r0,r18
ram:0002ac4a  and r18,r13
ram:0002ac4c  andi 0x1,r10,r12
ram:0002ac50  or r12,r13
ram:0002ac52  mov r13,r12
ram:0002ac54  zxb r12
ram:0002ac56  movhi 0x104,r0,r11
ram:0002ac5a  ld.bu 0x592c[r11],r11
ram:0002ac5e  mov r11,r10
ram:0002ac60  shl 0x1e,r10
ram:0002ac62  shr 0x1f,r10
ram:0002ac64  mov r10,r11
ram:0002ac66  st.b r11,0x0[r7]
ram:0002ac6a  st.b r12,0x0[r6]
ram:0002ac6e  mov r6,r11
ram:0002ac70  mov r11,r10
ram:0002ac72  jmp [lp]
*/
