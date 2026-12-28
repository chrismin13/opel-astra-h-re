// FUN_ram_000c15a8 @ ram:000c15a8  (44 bytes)

undefined4 FUN_ram_000c15a8(undefined4 param_1)

{
  return param_1;
}


/* ---- disassembly ----
ram:000c15a8  stsr PSW,r1
ram:000c15ac  ori 0x20f,r1,r1
ram:000c15b0  xori 0x20f,r1,r1
ram:000c15b4  cmp 0x0,r6
ram:000c15b6  bne 0x000c15be
ram:000c15b8  ori 0x1,r1,r1
ram:000c15bc  br 0x000c15d0
ram:000c15be  LAB_ram_000c15be: cmp 0x1,r6
ram:000c15c0  bne 0x000c15c8
ram:000c15c2  ori 0xa,r1,r1
ram:000c15c6  br 0x000c15d0
ram:000c15c8  LAB_ram_000c15c8: cmp 0x2,r6
ram:000c15ca  bne 0x000c15d0
ram:000c15cc  ori 0x200,r1,r1
ram:000c15d0  LAB_ram_000c15d0: mov r6,r10
ram:000c15d2  jmp [lp]
*/
