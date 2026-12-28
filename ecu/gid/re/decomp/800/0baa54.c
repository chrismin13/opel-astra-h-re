// FUN_ram_000baa54 @ ram:000baa54  (10 bytes)

uint FUN_ram_000baa54(int param_1)

{
  return param_1 + 3U & 0xfffffffc;
}


/* ---- disassembly ----
ram:000baa54  addi 0x3,r6,r10
ram:000baa58  mov -0x4,r16
ram:000baa5a  and r16,r10
ram:000baa5c  jmp [lp]
*/
