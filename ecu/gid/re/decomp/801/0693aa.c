// FUN_ram_000693aa @ ram:000693aa  (104 bytes)

uint FUN_ram_000693aa(char param_1)

{
  uint uVar1;
  
  if (param_1 == '\0') {
    uVar1 = 3;
    do {
      if ((&DAT_ram_010004a4)[uVar1 * 8] == '\0') {
        return uVar1;
      }
      uVar1 = uVar1 - 1 & 0xff;
    } while (uVar1 != 0);
  }
  else {
    uVar1 = 0;
    do {
      if ((&DAT_ram_010004a4)[uVar1 * 8] == '\0') {
        return uVar1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
  }
  return 0xff;
}


/* ---- disassembly ----
ram:000693aa  zxb r6
ram:000693ac  mov r6,r17
ram:000693ae  cmp r0,r17
ram:000693b0  be 0x000693de
ram:000693b2  mov 0x0,r9
ram:000693b4  LAB_ram_000693b4: mov r9,r15
ram:000693b6  shl 0x3,r15
ram:000693b8  mov r15,r16
ram:000693ba  mov 0x10004a0,r13
ram:000693c0  mov r16,r14
ram:000693c2  add r13,r14
ram:000693c4  ld.bu 0x4[r14],r12
ram:000693c8  cmp r0,r12
ram:000693ca  bne 0x000693d2
ram:000693cc  mov r9,r11
ram:000693ce  zxb r11
ram:000693d0  br 0x0006940e
ram:000693d2  LAB_ram_000693d2: add 0x1,r9
ram:000693d4  zxb r9
ram:000693d6  mov r9,r10
ram:000693d8  cmp 0x4,r10
ram:000693da  bc 0x000693b4
ram:000693dc  br 0x0006940a
ram:000693de  LAB_ram_000693de: mov 0x3,r9
ram:000693e0  LAB_ram_000693e0: mov r9,r16
ram:000693e2  shl 0x3,r16
ram:000693e4  mov r16,r17
ram:000693e6  mov 0x10004a0,r14
ram:000693ec  mov r17,r15
ram:000693ee  add r14,r15
ram:000693f0  ld.bu 0x4[r15],r13
ram:000693f4  cmp r0,r13
ram:000693f6  bne 0x00069400
ram:000693f8  mov r9,r12
ram:000693fa  mov r12,r11
ram:000693fc  zxb r11
ram:000693fe  br 0x0006940e
ram:00069400  LAB_ram_00069400: add -0x1,r9
ram:00069402  zxb r9
ram:00069404  mov r9,r11
ram:00069406  cmp r0,r11
ram:00069408  bne 0x000693e0
ram:0006940a  LAB_ram_0006940a: movea 0xff,r0,r11
ram:0006940e  LAB_ram_0006940e: mov r11,r10
ram:00069410  jmp [lp]
*/
