// cmp_set_flags @ ram:000bad7c  (44 bytes)

/* Compiler helper: compare result to flags */

undefined4 cmp_set_flags(undefined4 param_1)

{
  return param_1;
}


/* ---- disassembly ----
ram:000bad7c  stsr PSW,r1
ram:000bad80  ori 0x20f,r1,r1
ram:000bad84  xori 0x20f,r1,r1
ram:000bad88  cmp 0x0,r6
ram:000bad8a  bne 0x000bad92
ram:000bad8c  ori 0x1,r1,r1
ram:000bad90  br 0x000bada4
ram:000bad92  LAB_ram_000bad92: cmp 0x1,r6
ram:000bad94  bne 0x000bad9c
ram:000bad96  ori 0xa,r1,r1
ram:000bad9a  br 0x000bada4
ram:000bad9c  LAB_ram_000bad9c: cmp 0x2,r6
ram:000bad9e  bne 0x000bada4
ram:000bada0  ori 0x200,r1,r1
ram:000bada4  LAB_ram_000bada4: mov r6,r10
ram:000bada6  jmp [lp]
*/
