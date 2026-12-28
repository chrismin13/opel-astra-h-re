// FUN_ram_00039a42 @ ram:00039a42  (264 bytes)

void FUN_ram_00039a42(void)

{
  int iVar1;
  undefined1 auStack_6 [2];
  
  iVar1 = eeprom_read(0x96,&DAT_ram_010040dc,2);
  if (iVar1 == 0) {
    DAT_ram_010040dc = 9;
    DAT_ram_010040dd = 0x11;
  }
  iVar1 = eeprom_read(0xaa,&DAT_ram_010040e0,1);
  if (iVar1 == 0) {
    DAT_ram_010040e0 = 0;
  }
  iVar1 = eeprom_read(0x14,&DAT_ram_010040de,2);
  if (iVar1 != 2) {
    DAT_ram_010040de = 0xff;
    DAT_ram_010040df = 0x3f;
  }
  iVar1 = eeprom_read(0xd4,&DAT_ram_010001f4,1);
  if (iVar1 == 0) {
    DAT_ram_010001f4 = 0;
  }
  iVar1 = eeprom_read(0x83,&DAT_ram_010001f5,1);
  if (iVar1 == 0) {
    DAT_ram_010001f5 = 4;
  }
  iVar1 = eeprom_read(0x124,auStack_6,2);
  if (iVar1 == 0) {
    DAT_ram_01044eb3 = DAT_ram_01044eb3 | 0x80;
  }
  else {
    iVar1 = FUN_ram_000bd684(auStack_6,&DAT_ram_000c6044,2);
    if (iVar1 == 0) {
      DAT_ram_01044eb3 = DAT_ram_01044eb3 & 0x7f;
    }
    else {
      DAT_ram_01044eb3 = DAT_ram_01044eb3 | 0x80;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00039a42  add -0x8,sp
ram:00039a44  st.w lp,0x4[sp]
ram:00039a48  movea 0x96,r0,r6
ram:00039a4c  mov 0x10040dc,r7
ram:00039a52  mov 0x2,r8
ram:00039a54  jarl 0x0006aa30,lp
ram:00039a58  cmp r0,r10
ram:00039a5a  bne 0x00039a78
ram:00039a5c  mov 0x9,r17
ram:00039a5e  movhi 0x100,r0,r1
ram:00039a62  st.b r17,0x40dc[r1]
ram:00039a66  mov 0x10040dc,r15
ram:00039a6c  addi 0x1,r15,r16
ram:00039a70  movea 0x11,r0,r14
ram:00039a74  st.b r14,0x0[r16]
ram:00039a78  LAB_ram_00039a78: movea 0xaa,r0,r6
ram:00039a7c  mov 0x10040e0,r7
ram:00039a82  mov 0x1,r8
ram:00039a84  jarl 0x0006aa30,lp
ram:00039a88  cmp r0,r10
ram:00039a8a  bne 0x00039a94
ram:00039a8c  movhi 0x100,r0,r1
ram:00039a90  st.b r0,0x40e0[r1]
ram:00039a94  LAB_ram_00039a94: movea 0x14,r0,r6
ram:00039a98  mov 0x10040de,r7
ram:00039a9e  mov 0x2,r8
ram:00039aa0  jarl 0x0006aa30,lp
ram:00039aa4  cmp 0x2,r10
ram:00039aa6  be 0x00039ac6
ram:00039aa8  movea 0xff,r0,r13
ram:00039aac  movhi 0x100,r0,r1
ram:00039ab0  st.b r13,0x40de[r1]
ram:00039ab4  mov 0x10040de,r11
ram:00039aba  addi 0x1,r11,r12
ram:00039abe  movea 0x3f,r0,r10
ram:00039ac2  st.b r10,0x0[r12]
ram:00039ac6  LAB_ram_00039ac6: movea 0xd4,r0,r6
ram:00039aca  mov 0x10001f4,r7
ram:00039ad0  mov 0x1,r8
ram:00039ad2  jarl 0x0006aa30,lp
ram:00039ad6  cmp r0,r10
ram:00039ad8  bne 0x00039ae2
ram:00039ada  movhi 0x100,r0,r1
ram:00039ade  st.b r0,0x1f4[r1]
ram:00039ae2  LAB_ram_00039ae2: movea 0x83,r0,r6
ram:00039ae6  mov 0x10001f5,r7
ram:00039aec  mov 0x1,r8
ram:00039aee  jarl 0x0006aa30,lp
ram:00039af2  cmp r0,r10
ram:00039af4  bne 0x00039b00
ram:00039af6  mov 0x4,r17
ram:00039af8  movhi 0x100,r0,r1
ram:00039afc  st.b r17,0x1f5[r1]
ram:00039b00  LAB_ram_00039b00: movea 0x124,r0,r6
ram:00039b04  movea 0x2,sp,r7
ram:00039b08  mov 0x2,r8
ram:00039b0a  jarl 0x0006aa30,lp
ram:00039b0e  cmp r0,r10
ram:00039b10  bne 0x00039b1c
ram:00039b12  movhi 0x104,r0,r1
ram:00039b16  set1 0x7,0x4eb3[r1]
ram:00039b1a  br 0x00039b42
ram:00039b1c  LAB_ram_00039b1c: movea 0x2,sp,r6
ram:00039b20  mov 0xc6044,r7
ram:00039b26  mov 0x2,r8
ram:00039b28  jarl 0x000bd684,lp
ram:00039b2c  cmp r0,r10
ram:00039b2e  bne 0x00039b3a
ram:00039b30  movhi 0x104,r0,r1
ram:00039b34  clr1 0x7,0x4eb3[r1]
ram:00039b38  br 0x00039b42
ram:00039b3a  LAB_ram_00039b3a: movhi 0x104,r0,r1
ram:00039b3e  set1 0x7,0x4eb3[r1]
ram:00039b42  LAB_ram_00039b42: ld.w 0x4[sp],lp
ram:00039b46  add 0x8,sp
ram:00039b48  jmp [lp]
*/
