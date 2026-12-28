// GUIPROP_FindChar @ ram:000b1f7a  (42 bytes)

/* Finds the font block that holds a character */

ushort * GUIPROP_FindChar(ushort *param_1,ushort param_2)

{
  for (; (param_1 != (ushort *)0x0 && ((param_2 < *param_1 || (param_1[1] < param_2))));
      param_1 = *(ushort **)(param_1 + 4)) {
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b1f7a  andi 0xffff,r7,r7
ram:000b1f7e  br 0x000b1f9c
ram:000b1f80  LAB_ram_000b1f80: ld.h 0x0[r6],r16
ram:000b1f84  andi 0xffff,r16,r16
ram:000b1f88  cmp r16,r7
ram:000b1f8a  bc 0x000b1f98
ram:000b1f8c  ld.h 0x2[r6],r14
ram:000b1f90  andi 0xffff,r14,r14
ram:000b1f94  cmp r14,r7
ram:000b1f96  bnh 0x000b1fa0
ram:000b1f98  LAB_ram_000b1f98: ld.w 0x8[r6],r6
ram:000b1f9c  LAB_ram_000b1f9c: cmp r0,r6
ram:000b1f9e  bne 0x000b1f80
ram:000b1fa0  LAB_ram_000b1fa0: mov r6,r10
ram:000b1fa2  jmp [lp]
*/
