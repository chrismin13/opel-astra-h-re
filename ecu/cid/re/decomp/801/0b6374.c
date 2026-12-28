// gui_alloc_round_up @ ram:000b6374  (10 bytes)

/* Multiple of 4 */

uint gui_alloc_round_up(int param_1)

{
  return param_1 + 3U & 0xfffffffc;
}


/* ---- disassembly ----
ram:000b6374  addi 0x3,r6,r10
ram:000b6378  mov -0x4,r16
ram:000b637a  and r16,r10
ram:000b637c  jmp [lp]
*/
