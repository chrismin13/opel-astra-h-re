// cmp_set_flags @ ram:000bbc2c  (44 bytes)

/* Compiler helper: compare result to flags */

undefined4 cmp_set_flags(undefined4 param_1)

{
  return param_1;
}


/* ---- disassembly ----
ram:000bbc2c  stsr PSW,r1
ram:000bbc30  ori 0x20f,r1,r1
ram:000bbc34  xori 0x20f,r1,r1
ram:000bbc38  cmp 0x0,r6
ram:000bbc3a  bne 0x000bbc42
ram:000bbc3c  ori 0x1,r1,r1
ram:000bbc40  br 0x000bbc54
ram:000bbc42  LAB_ram_000bbc42: cmp 0x1,r6
ram:000bbc44  bne 0x000bbc4c
ram:000bbc46  ori 0xa,r1,r1
ram:000bbc4a  br 0x000bbc54
ram:000bbc4c  LAB_ram_000bbc4c: cmp 0x2,r6
ram:000bbc4e  bne 0x000bbc54
ram:000bbc50  ori 0x200,r1,r1
ram:000bbc54  LAB_ram_000bbc54: mov r6,r10
ram:000bbc56  jmp [lp]
*/
