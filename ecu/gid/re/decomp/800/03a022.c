// FUN_ram_0003a022 @ ram:0003a022  (28 bytes)

undefined4 FUN_ram_0003a022(short param_1)

{
  return *(undefined4 *)(&DAT_ram_000c9d40 + param_1 * 4);
}


/* ---- disassembly ----
ram:0003a022  mov r6,r17
ram:0003a024  sxh r17
ram:0003a026  mov r17,r15
ram:0003a028  shl 0x2,r15
ram:0003a02a  mov r15,r16
ram:0003a02c  mov 0xc9d40,r13
ram:0003a032  mov r16,r14
ram:0003a034  add r13,r14
ram:0003a036  ld.w 0x0[r14],r11
ram:0003a03a  mov r11,r10
ram:0003a03c  jmp [lp]
*/
