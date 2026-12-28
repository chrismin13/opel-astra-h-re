// FUN_ram_0002bce8 @ ram:0002bce8  (194 bytes)

byte * FUN_ram_0002bce8(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1e & 8;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c5 >> 3;
  *param_2 = DAT_ram_01045008 & 1;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bce8  mov 0x0,r12
ram:0002bcea  mov 0x1045a0f,r16
ram:0002bcf0  addi 0xf,r16,r17
ram:0002bcf4  ld.bu 0x0[r17],r14
ram:0002bcf8  andi 0x8,r14,r15
ram:0002bcfc  cmp r0,r15
ram:0002bcfe  be 0x0002bd04
ram:0002bd00  mov 0x1,r10
ram:0002bd02  br 0x0002bd06
ram:0002bd04  LAB_ram_0002bd04: mov 0x0,r10
ram:0002bd06  LAB_ram_0002bd06: mov r12,r13
ram:0002bd08  movea 0xfd,r0,r18
ram:0002bd0c  and r18,r13
ram:0002bd0e  andi 0x1,r10,r12
ram:0002bd12  shl 0x1,r12
ram:0002bd14  or r12,r13
ram:0002bd16  mov r13,r12
ram:0002bd18  zxb r12
ram:0002bd1a  mov 0x1,r13
ram:0002bd1c  movhi 0x104,r0,r10
ram:0002bd20  ld.bu 0x5a08[r10],r10
ram:0002bd24  andi 0x20,r10,r11
ram:0002bd28  cmp r0,r11
ram:0002bd2a  bne 0x0002bd44
ram:0002bd2c  mov 0x1045a08,r16
ram:0002bd32  addi 0x1,r16,r17
ram:0002bd36  ld.bu 0x0[r17],r14
ram:0002bd3a  andi 0x20,r14,r15
ram:0002bd3e  cmp r0,r15
ram:0002bd40  bne 0x0002bd44
ram:0002bd42  mov 0x0,r13
ram:0002bd44  LAB_ram_0002bd44: cmp r0,r13
ram:0002bd46  setfe r10
ram:0002bd4a  mov r12,r13
ram:0002bd4c  movea 0xdf,r0,r18
ram:0002bd50  and r18,r13
ram:0002bd52  andi 0x1,r10,r12
ram:0002bd56  shl 0x5,r12
ram:0002bd58  or r12,r13
ram:0002bd5a  mov r13,r12
ram:0002bd5c  zxb r12
ram:0002bd5e  mov 0x10459b6,r10
ram:0002bd64  addi 0xf,r10,r11
ram:0002bd68  ld.bu 0x0[r11],r16
ram:0002bd6c  mov r16,r17
ram:0002bd6e  shr 0x3,r17
ram:0002bd70  mov r17,r15
ram:0002bd72  zxb r15
ram:0002bd74  andi 0x1,r15,r14
ram:0002bd78  cmp r0,r14
ram:0002bd7a  setfe r10
ram:0002bd7e  mov r12,r13
ram:0002bd80  movea 0xfe,r0,r18
ram:0002bd84  and r18,r13
ram:0002bd86  andi 0x1,r10,r12
ram:0002bd8a  or r12,r13
ram:0002bd8c  mov r13,r12
ram:0002bd8e  zxb r12
ram:0002bd90  movhi 0x104,r0,r11
ram:0002bd94  ld.bu 0x5008[r11],r11
ram:0002bd98  andi 0x1,r11,r11
ram:0002bd9c  st.b r11,0x0[r7]
ram:0002bda0  st.b r12,0x0[r6]
ram:0002bda4  mov r6,r11
ram:0002bda6  mov r11,r10
ram:0002bda8  jmp [lp]
*/
