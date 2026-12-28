// FUN_ram_000c06e8 @ ram:000c06e8  (44 bytes)

undefined4 FUN_ram_000c06e8(undefined4 param_1)

{
  return param_1;
}


/* ---- disassembly ----
ram:000c06e8  stsr PSW,r1
ram:000c06ec  ori 0x20f,r1,r1
ram:000c06f0  xori 0x20f,r1,r1
ram:000c06f4  cmp 0x0,r6
ram:000c06f6  bne 0x000c06fe
ram:000c06f8  ori 0x1,r1,r1
ram:000c06fc  br 0x000c0710
ram:000c06fe  LAB_ram_000c06fe: cmp 0x1,r6
ram:000c0700  bne 0x000c0708
ram:000c0702  ori 0xa,r1,r1
ram:000c0706  br 0x000c0710
ram:000c0708  LAB_ram_000c0708: cmp 0x2,r6
ram:000c070a  bne 0x000c0710
ram:000c070c  ori 0x200,r1,r1
ram:000c0710  LAB_ram_000c0710: mov r6,r10
ram:000c0712  jmp [lp]
*/
