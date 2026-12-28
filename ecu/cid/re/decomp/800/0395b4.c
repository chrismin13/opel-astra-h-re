// task_info_10001f8 @ ram:000395b4  (24 bytes)

/* Word of table 0x10001F8 per task */

undefined4 task_info_10001f8(int param_1)

{
  return *(undefined4 *)(&DAT_ram_010801f8 + param_1 * 4);
}


/* ---- disassembly ----
ram:000395b4  mov r6,r16
ram:000395b6  shl 0x2,r16
ram:000395b8  mov r16,r17
ram:000395ba  mov 0x10801f8,r14
ram:000395c0  mov r17,r15
ram:000395c2  add r14,r15
ram:000395c4  ld.w 0x0[r15],r11
ram:000395c8  mov r11,r10
ram:000395ca  jmp [lp]
*/
