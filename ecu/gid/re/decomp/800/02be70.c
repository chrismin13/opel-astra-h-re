// FUN_ram_0002be70 @ ram:0002be70  (198 bytes)

byte * FUN_ram_0002be70(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1c & 4;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c3 >> 2;
  *param_2 = DAT_ram_01045000 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002be70  mov 0x0,r12
ram:0002be72  mov 0x1045a0f,r16
ram:0002be78  addi 0xd,r16,r17
ram:0002be7c  ld.bu 0x0[r17],r14
ram:0002be80  andi 0x4,r14,r15
ram:0002be84  cmp r0,r15
ram:0002be86  be 0x0002be8c
ram:0002be88  mov 0x1,r10
ram:0002be8a  br 0x0002be8e
ram:0002be8c  LAB_ram_0002be8c: mov 0x0,r10
ram:0002be8e  LAB_ram_0002be8e: mov r12,r13
ram:0002be90  movea 0xfd,r0,r18
ram:0002be94  and r18,r13
ram:0002be96  andi 0x1,r10,r12
ram:0002be9a  shl 0x1,r12
ram:0002be9c  or r12,r13
ram:0002be9e  mov r13,r12
ram:0002bea0  zxb r12
ram:0002bea2  mov 0x1,r13
ram:0002bea4  movhi 0x104,r0,r10
ram:0002bea8  ld.bu 0x5a08[r10],r10
ram:0002beac  andi 0x20,r10,r11
ram:0002beb0  cmp r0,r11
ram:0002beb2  bne 0x0002becc
ram:0002beb4  mov 0x1045a08,r16
ram:0002beba  addi 0x1,r16,r17
ram:0002bebe  ld.bu 0x0[r17],r14
ram:0002bec2  andi 0x20,r14,r15
ram:0002bec6  cmp r0,r15
ram:0002bec8  bne 0x0002becc
ram:0002beca  mov 0x0,r13
ram:0002becc  LAB_ram_0002becc: cmp r0,r13
ram:0002bece  setfe r10
ram:0002bed2  mov r12,r13
ram:0002bed4  movea 0xdf,r0,r18
ram:0002bed8  and r18,r13
ram:0002beda  andi 0x1,r10,r12
ram:0002bede  shl 0x5,r12
ram:0002bee0  or r12,r13
ram:0002bee2  mov r13,r12
ram:0002bee4  zxb r12
ram:0002bee6  mov 0x10459b6,r10
ram:0002beec  addi 0xd,r10,r11
ram:0002bef0  ld.bu 0x0[r11],r16
ram:0002bef4  mov r16,r17
ram:0002bef6  shr 0x2,r17
ram:0002bef8  mov r17,r15
ram:0002befa  zxb r15
ram:0002befc  andi 0x1,r15,r14
ram:0002bf00  cmp r0,r14
ram:0002bf02  setfe r10
ram:0002bf06  mov r12,r13
ram:0002bf08  movea 0xfe,r0,r18
ram:0002bf0c  and r18,r13
ram:0002bf0e  andi 0x1,r10,r12
ram:0002bf12  or r12,r13
ram:0002bf14  mov r13,r12
ram:0002bf16  zxb r12
ram:0002bf18  movhi 0x104,r0,r11
ram:0002bf1c  ld.bu 0x5000[r11],r11
ram:0002bf20  mov r11,r10
ram:0002bf22  shl 0x18,r10
ram:0002bf24  shr 0x1f,r10
ram:0002bf26  mov r10,r11
ram:0002bf28  st.b r11,0x0[r7]
ram:0002bf2c  st.b r12,0x0[r6]
ram:0002bf30  mov r6,r11
ram:0002bf32  mov r11,r10
ram:0002bf34  jmp [lp]
*/
