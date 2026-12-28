// FUN_ram_00039b60 @ ram:00039b60  (160 bytes)

byte FUN_ram_00039b60(void)

{
  uint uVar1;
  byte bVar2;
  
  if (DAT_ram_010001f0 < 0xc) {
    uVar1 = DAT_ram_010001f0 - 2;
    if (uVar1 < 2) {
      return DAT_ram_010001f5 & 2;
    }
    if (3 < uVar1) {
      if (9 < uVar1) {
        return 0;
      }
      return DAT_ram_010001f5 & 4;
    }
    return DAT_ram_010001f5 & 1;
  }
  if (DAT_ram_010001f0 < 0xd) {
LAB_ram_00039bd2:
    bVar2 = DAT_ram_010001f5 & 8;
  }
  else {
    if (DAT_ram_010001f0 != 0xd) {
      if (DAT_ram_010001f0 == 0x12) goto LAB_ram_00039bd2;
      if (DAT_ram_010001f0 != 0x13) {
        return 0;
      }
    }
    bVar2 = DAT_ram_010001f5 & 0x10;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:00039b60  mov 0x0,r11
ram:00039b62  movhi 0x100,r0,r10
ram:00039b66  ld.w 0x1f0[r10],r10
ram:00039b6a  cmp 0xc,r10
ram:00039b6c  bnc 0x00039b7e
ram:00039b6e  add -0x2,r10
ram:00039b70  cmp 0x1,r10
ram:00039b72  bnh 0x00039baa
ram:00039b74  cmp 0x3,r10
ram:00039b76  bnh 0x00039b96
ram:00039b78  cmp 0x9,r10
ram:00039b7a  bnh 0x00039bbe
ram:00039b7c  br 0x00039bf6
ram:00039b7e  LAB_ram_00039b7e: cmp 0xd,r10
ram:00039b80  bc 0x00039bd2
ram:00039b82  be 0x00039be6
ram:00039b84  movea 0x12,r0,r18
ram:00039b88  cmp r18,r10
ram:00039b8a  be 0x00039bd2
ram:00039b8c  movea 0x13,r0,r18
ram:00039b90  cmp r18,r10
ram:00039b92  be 0x00039be6
ram:00039b94  br 0x00039bf6
ram:00039b96  LAB_ram_00039b96: movhi 0x100,r0,r17
ram:00039b9a  ld.bu 0x1f5[r17],r17
ram:00039b9e  andi 0x1,r17,r16
ram:00039ba2  mov r16,r15
ram:00039ba4  zxb r15
ram:00039ba6  mov r15,r11
ram:00039ba8  br 0x00039bf6
ram:00039baa  LAB_ram_00039baa: movhi 0x100,r0,r14
ram:00039bae  ld.bu 0x1f5[r14],r14
ram:00039bb2  andi 0x2,r14,r13
ram:00039bb6  mov r13,r12
ram:00039bb8  zxb r12
ram:00039bba  mov r12,r11
ram:00039bbc  br 0x00039bf6
ram:00039bbe  LAB_ram_00039bbe: movhi 0x100,r0,r11
ram:00039bc2  ld.bu 0x1f5[r11],r11
ram:00039bc6  andi 0x4,r11,r10
ram:00039bca  mov r10,r17
ram:00039bcc  zxb r17
ram:00039bce  mov r17,r11
ram:00039bd0  br 0x00039bf6
ram:00039bd2  LAB_ram_00039bd2: movhi 0x100,r0,r16
ram:00039bd6  ld.bu 0x1f5[r16],r16
ram:00039bda  andi 0x8,r16,r15
ram:00039bde  mov r15,r14
ram:00039be0  zxb r14
ram:00039be2  mov r14,r11
ram:00039be4  br 0x00039bf6
ram:00039be6  LAB_ram_00039be6: movhi 0x100,r0,r13
ram:00039bea  ld.bu 0x1f5[r13],r13
ram:00039bee  andi 0x10,r13,r12
ram:00039bf2  mov r12,r11
ram:00039bf4  zxb r11
ram:00039bf6  LAB_ram_00039bf6: mov r11,r10
ram:00039bf8  mov r10,r11
ram:00039bfa  zxb r11
ram:00039bfc  mov r11,r10
ram:00039bfe  jmp [lp]
*/
