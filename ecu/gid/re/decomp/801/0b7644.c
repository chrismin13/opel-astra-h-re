// FUN_ram_000b7644 @ ram:000b7644  (42 bytes)

ushort * FUN_ram_000b7644(ushort *param_1,ushort param_2)

{
  for (; (param_1 != (ushort *)0x0 && ((param_2 < *param_1 || (param_1[1] < param_2))));
      param_1 = *(ushort **)(param_1 + 4)) {
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b7644  andi 0xffff,r7,r7
ram:000b7648  br 0x000b7666
ram:000b764a  LAB_ram_000b764a: ld.h 0x0[r6],r16
ram:000b764e  andi 0xffff,r16,r16
ram:000b7652  cmp r16,r7
ram:000b7654  bc 0x000b7662
ram:000b7656  ld.h 0x2[r6],r14
ram:000b765a  andi 0xffff,r14,r14
ram:000b765e  cmp r14,r7
ram:000b7660  bnh 0x000b766a
ram:000b7662  LAB_ram_000b7662: ld.w 0x8[r6],r6
ram:000b7666  LAB_ram_000b7666: cmp r0,r6
ram:000b7668  bne 0x000b764a
ram:000b766a  LAB_ram_000b766a: mov r6,r10
ram:000b766c  jmp [lp]
*/
