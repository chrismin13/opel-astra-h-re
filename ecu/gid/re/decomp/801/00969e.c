// FUN_ram_0000969e @ ram:0000969e  (54 bytes)

int FUN_ram_0000969e(void)

{
  int iVar1;
  
  iVar1 = 0x14;
  do {
    if (**(int **)(&UNK_ram_000c1620 + iVar1 * 0x10) != 0x12345678) {
      return iVar1;
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0;
}


/* ---- disassembly ----
ram:0000969e  movea 0x14,r0,r9
ram:000096a2  LAB_ram_000096a2: mov 0xc162c,r16
ram:000096a8  addi -0x10,r16,r17
ram:000096ac  mov r9,r14
ram:000096ae  shl 0x4,r14
ram:000096b0  mov r14,r15
ram:000096b2  mov r15,r13
ram:000096b4  add r17,r13
ram:000096b6  ld.w 0x4[r13],r12
ram:000096ba  mov 0x12345678,r11
ram:000096c0  ld.w 0x0[r12],r10
ram:000096c4  cmp r11,r10
ram:000096c6  bne 0x000096ce
ram:000096c8  add -0x1,r9
ram:000096ca  cmp r0,r9
ram:000096cc  bne 0x000096a2
ram:000096ce  LAB_ram_000096ce: mov r9,r11
ram:000096d0  mov r11,r10
ram:000096d2  jmp [lp]
*/
