// FUN_ram_000b6784 @ ram:000b6784  (42 bytes)

ushort * FUN_ram_000b6784(ushort *param_1,ushort param_2)

{
  for (; (param_1 != (ushort *)0x0 && ((param_2 < *param_1 || (param_1[1] < param_2))));
      param_1 = *(ushort **)(param_1 + 4)) {
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b6784  andi 0xffff,r7,r7
ram:000b6788  br 0x000b67a6
ram:000b678a  LAB_ram_000b678a: ld.h 0x0[r6],r16
ram:000b678e  andi 0xffff,r16,r16
ram:000b6792  cmp r16,r7
ram:000b6794  bc 0x000b67a2
ram:000b6796  ld.h 0x2[r6],r14
ram:000b679a  andi 0xffff,r14,r14
ram:000b679e  cmp r14,r7
ram:000b67a0  bnh 0x000b67aa
ram:000b67a2  LAB_ram_000b67a2: ld.w 0x8[r6],r6
ram:000b67a6  LAB_ram_000b67a6: cmp r0,r6
ram:000b67a8  bne 0x000b678a
ram:000b67aa  LAB_ram_000b67aa: mov r6,r10
ram:000b67ac  jmp [lp]
*/
