// FUN_ram_000bb914 @ ram:000bb914  (10 bytes)

uint FUN_ram_000bb914(int param_1)

{
  return param_1 + 3U & 0xfffffffc;
}


/* ---- disassembly ----
ram:000bb914  addi 0x3,r6,r10
ram:000bb918  mov -0x4,r16
ram:000bb91a  and r16,r10
ram:000bb91c  jmp [lp]
*/
