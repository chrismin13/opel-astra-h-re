// gui_alloc_round_up @ ram:000b54c4  (10 bytes)

/* Multiple of 4 */

uint gui_alloc_round_up(int param_1)

{
  return param_1 + 3U & 0xfffffffc;
}


/* ---- disassembly ----
ram:000b54c4  addi 0x3,r6,r10
ram:000b54c8  mov -0x4,r16
ram:000b54ca  and r16,r10
ram:000b54cc  jmp [lp]
*/
