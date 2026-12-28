// DMA_FindFree @ ram:00067c88  (104 bytes)

uint DMA_FindFree(char param_1)

{
  uint uVar1;
  
  if (param_1 == '\0') {
    uVar1 = 3;
    do {
      if ((&DAT_ram_01080884)[uVar1 * 8] == '\0') {
        return uVar1;
      }
      uVar1 = uVar1 - 1 & 0xff;
    } while (uVar1 != 0);
  }
  else {
    uVar1 = 0;
    do {
      if ((&DAT_ram_01080884)[uVar1 * 8] == '\0') {
        return uVar1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
  }
  return 0xff;
}


/* ---- disassembly ----
ram:00067c88  zxb r6
ram:00067c8a  mov r6,r17
ram:00067c8c  cmp r0,r17
ram:00067c8e  be 0x00067cbc
ram:00067c90  mov 0x0,r9
ram:00067c92  LAB_ram_00067c92: mov r9,r15
ram:00067c94  shl 0x3,r15
ram:00067c96  mov r15,r16
ram:00067c98  mov 0x1080880,r13
ram:00067c9e  mov r16,r14
ram:00067ca0  add r13,r14
ram:00067ca2  ld.bu 0x4[r14],r12
ram:00067ca6  cmp r0,r12
ram:00067ca8  bne 0x00067cb0
ram:00067caa  mov r9,r11
ram:00067cac  zxb r11
ram:00067cae  br 0x00067cec
ram:00067cb0  LAB_ram_00067cb0: add 0x1,r9
ram:00067cb2  zxb r9
ram:00067cb4  mov r9,r10
ram:00067cb6  cmp 0x4,r10
ram:00067cb8  bc 0x00067c92
ram:00067cba  br 0x00067ce8
ram:00067cbc  LAB_ram_00067cbc: mov 0x3,r9
ram:00067cbe  LAB_ram_00067cbe: mov r9,r16
ram:00067cc0  shl 0x3,r16
ram:00067cc2  mov r16,r17
ram:00067cc4  mov 0x1080880,r14
ram:00067cca  mov r17,r15
ram:00067ccc  add r14,r15
ram:00067cce  ld.bu 0x4[r15],r13
ram:00067cd2  cmp r0,r13
ram:00067cd4  bne 0x00067cde
ram:00067cd6  mov r9,r12
ram:00067cd8  mov r12,r11
ram:00067cda  zxb r11
ram:00067cdc  br 0x00067cec
ram:00067cde  LAB_ram_00067cde: add -0x1,r9
ram:00067ce0  zxb r9
ram:00067ce2  mov r9,r11
ram:00067ce4  cmp r0,r11
ram:00067ce6  bne 0x00067cbe
ram:00067ce8  LAB_ram_00067ce8: movea 0xff,r0,r11
ram:00067cec  LAB_ram_00067cec: mov r11,r10
ram:00067cee  jmp [lp]
*/
