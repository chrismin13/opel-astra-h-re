// GUIPROP_FindChar @ ram:000b10ca  (42 bytes)

/* Finds the font block that holds a character */

ushort * GUIPROP_FindChar(ushort *param_1,ushort param_2)

{
  for (; (param_1 != (ushort *)0x0 && ((param_2 < *param_1 || (param_1[1] < param_2))));
      param_1 = *(ushort **)(param_1 + 4)) {
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b10ca  andi 0xffff,r7,r7
ram:000b10ce  br 0x000b10ec
ram:000b10d0  LAB_ram_000b10d0: ld.h 0x0[r6],r16
ram:000b10d4  andi 0xffff,r16,r16
ram:000b10d8  cmp r16,r7
ram:000b10da  bc 0x000b10e8
ram:000b10dc  ld.h 0x2[r6],r14
ram:000b10e0  andi 0xffff,r14,r14
ram:000b10e4  cmp r14,r7
ram:000b10e6  bnh 0x000b10f0
ram:000b10e8  LAB_ram_000b10e8: ld.w 0x8[r6],r6
ram:000b10ec  LAB_ram_000b10ec: cmp r0,r6
ram:000b10ee  bne 0x000b10d0
ram:000b10f0  LAB_ram_000b10f0: mov r6,r10
ram:000b10f2  jmp [lp]
*/
