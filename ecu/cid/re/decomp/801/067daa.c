// DMA_FindFree @ ram:00067daa  (104 bytes)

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
ram:00067daa  zxb r6
ram:00067dac  mov r6,r17
ram:00067dae  cmp r0,r17
ram:00067db0  be 0x00067dde
ram:00067db2  mov 0x0,r9
ram:00067db4  LAB_ram_00067db4: mov r9,r15
ram:00067db6  shl 0x3,r15
ram:00067db8  mov r15,r16
ram:00067dba  mov 0x1080880,r13
ram:00067dc0  mov r16,r14
ram:00067dc2  add r13,r14
ram:00067dc4  ld.bu 0x4[r14],r12
ram:00067dc8  cmp r0,r12
ram:00067dca  bne 0x00067dd2
ram:00067dcc  mov r9,r11
ram:00067dce  zxb r11
ram:00067dd0  br 0x00067e0e
ram:00067dd2  LAB_ram_00067dd2: add 0x1,r9
ram:00067dd4  zxb r9
ram:00067dd6  mov r9,r10
ram:00067dd8  cmp 0x4,r10
ram:00067dda  bc 0x00067db4
ram:00067ddc  br 0x00067e0a
ram:00067dde  LAB_ram_00067dde: mov 0x3,r9
ram:00067de0  LAB_ram_00067de0: mov r9,r16
ram:00067de2  shl 0x3,r16
ram:00067de4  mov r16,r17
ram:00067de6  mov 0x1080880,r14
ram:00067dec  mov r17,r15
ram:00067dee  add r14,r15
ram:00067df0  ld.bu 0x4[r15],r13
ram:00067df4  cmp r0,r13
ram:00067df6  bne 0x00067e00
ram:00067df8  mov r9,r12
ram:00067dfa  mov r12,r11
ram:00067dfc  zxb r11
ram:00067dfe  br 0x00067e0e
ram:00067e00  LAB_ram_00067e00: add -0x1,r9
ram:00067e02  zxb r9
ram:00067e04  mov r9,r11
ram:00067e06  cmp r0,r11
ram:00067e08  bne 0x00067de0
ram:00067e0a  LAB_ram_00067e0a: movea 0xff,r0,r11
ram:00067e0e  LAB_ram_00067e0e: mov r11,r10
ram:00067e10  jmp [lp]
*/
