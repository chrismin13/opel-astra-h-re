// FUN_ram_0002ab76 @ ram:0002ab76  (198 bytes)

byte * FUN_ram_0002ab76(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1d & 0x10;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 8) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c4 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_01045004 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002ab76  mov 0x0,r12
ram:0002ab78  mov 0x1045a0f,r16
ram:0002ab7e  addi 0xe,r16,r17
ram:0002ab82  ld.bu 0x0[r17],r14
ram:0002ab86  andi 0x10,r14,r15
ram:0002ab8a  cmp r0,r15
ram:0002ab8c  be 0x0002ab92
ram:0002ab8e  mov 0x1,r10
ram:0002ab90  br 0x0002ab94
ram:0002ab92  LAB_ram_0002ab92: mov 0x0,r10
ram:0002ab94  LAB_ram_0002ab94: mov r12,r13
ram:0002ab96  movea 0xfd,r0,r18
ram:0002ab9a  and r18,r13
ram:0002ab9c  andi 0x1,r10,r12
ram:0002aba0  shl 0x1,r12
ram:0002aba2  or r12,r13
ram:0002aba4  mov r13,r12
ram:0002aba6  zxb r12
ram:0002aba8  mov 0x1,r13
ram:0002abaa  movhi 0x104,r0,r10
ram:0002abae  ld.bu 0x5a08[r10],r10
ram:0002abb2  andi 0x20,r10,r11
ram:0002abb6  cmp r0,r11
ram:0002abb8  bne 0x0002abd2
ram:0002abba  mov 0x1045a08,r16
ram:0002abc0  addi 0x1,r16,r17
ram:0002abc4  ld.bu 0x0[r17],r14
ram:0002abc8  andi 0x8,r14,r15
ram:0002abcc  cmp r0,r15
ram:0002abce  bne 0x0002abd2
ram:0002abd0  mov 0x0,r13
ram:0002abd2  LAB_ram_0002abd2: cmp r0,r13
ram:0002abd4  setfe r10
ram:0002abd8  mov r12,r13
ram:0002abda  movea 0xdf,r0,r18
ram:0002abde  and r18,r13
ram:0002abe0  andi 0x1,r10,r12
ram:0002abe4  shl 0x5,r12
ram:0002abe6  or r12,r13
ram:0002abe8  mov r13,r12
ram:0002abea  zxb r12
ram:0002abec  mov 0x10459b6,r10
ram:0002abf2  addi 0xe,r10,r11
ram:0002abf6  ld.bu 0x0[r11],r16
ram:0002abfa  mov r16,r17
ram:0002abfc  shr 0x4,r17
ram:0002abfe  mov r17,r15
ram:0002ac00  zxb r15
ram:0002ac02  andi 0x1,r15,r14
ram:0002ac06  cmp r0,r14
ram:0002ac08  setfe r10
ram:0002ac0c  mov r12,r13
ram:0002ac0e  movea 0xfe,r0,r18
ram:0002ac12  and r18,r13
ram:0002ac14  andi 0x1,r10,r12
ram:0002ac18  or r12,r13
ram:0002ac1a  mov r13,r12
ram:0002ac1c  zxb r12
ram:0002ac1e  movhi 0x104,r0,r11
ram:0002ac22  ld.bu 0x5004[r11],r11
ram:0002ac26  mov r11,r10
ram:0002ac28  shl 0x1e,r10
ram:0002ac2a  shr 0x1f,r10
ram:0002ac2c  mov r10,r11
ram:0002ac2e  st.b r11,0x0[r7]
ram:0002ac32  st.b r12,0x0[r6]
ram:0002ac36  mov r6,r11
ram:0002ac38  mov r11,r10
ram:0002ac3a  jmp [lp]
*/
