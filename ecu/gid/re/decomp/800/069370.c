// FUN_ram_00069370 @ ram:00069370  (104 bytes)

uint FUN_ram_00069370(char param_1)

{
  uint uVar1;
  
  if (param_1 == '\0') {
    uVar1 = 3;
    do {
      if ((&DAT_ram_010004a0)[uVar1 * 8] == '\0') {
        return uVar1;
      }
      uVar1 = uVar1 - 1 & 0xff;
    } while (uVar1 != 0);
  }
  else {
    uVar1 = 0;
    do {
      if ((&DAT_ram_010004a0)[uVar1 * 8] == '\0') {
        return uVar1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
  }
  return 0xff;
}


/* ---- disassembly ----
ram:00069370  zxb r6
ram:00069372  mov r6,r17
ram:00069374  cmp r0,r17
ram:00069376  be 0x000693a4
ram:00069378  mov 0x0,r9
ram:0006937a  LAB_ram_0006937a: mov r9,r15
ram:0006937c  shl 0x3,r15
ram:0006937e  mov r15,r16
ram:00069380  mov 0x100049c,r13
ram:00069386  mov r16,r14
ram:00069388  add r13,r14
ram:0006938a  ld.bu 0x4[r14],r12
ram:0006938e  cmp r0,r12
ram:00069390  bne 0x00069398
ram:00069392  mov r9,r11
ram:00069394  zxb r11
ram:00069396  br 0x000693d4
ram:00069398  LAB_ram_00069398: add 0x1,r9
ram:0006939a  zxb r9
ram:0006939c  mov r9,r10
ram:0006939e  cmp 0x4,r10
ram:000693a0  bc 0x0006937a
ram:000693a2  br 0x000693d0
ram:000693a4  LAB_ram_000693a4: mov 0x3,r9
ram:000693a6  LAB_ram_000693a6: mov r9,r16
ram:000693a8  shl 0x3,r16
ram:000693aa  mov r16,r17
ram:000693ac  mov 0x100049c,r14
ram:000693b2  mov r17,r15
ram:000693b4  add r14,r15
ram:000693b6  ld.bu 0x4[r15],r13
ram:000693ba  cmp r0,r13
ram:000693bc  bne 0x000693c6
ram:000693be  mov r9,r12
ram:000693c0  mov r12,r11
ram:000693c2  zxb r11
ram:000693c4  br 0x000693d4
ram:000693c6  LAB_ram_000693c6: add -0x1,r9
ram:000693c8  zxb r9
ram:000693ca  mov r9,r11
ram:000693cc  cmp r0,r11
ram:000693ce  bne 0x000693a6
ram:000693d0  LAB_ram_000693d0: movea 0xff,r0,r11
ram:000693d4  LAB_ram_000693d4: mov r11,r10
ram:000693d6  jmp [lp]
*/
