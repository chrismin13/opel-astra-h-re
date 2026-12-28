// FUN_ram_00039d8c @ ram:00039d8c  (28 bytes)

undefined4 FUN_ram_00039d8c(short param_1)

{
  return *(undefined4 *)(&DAT_ram_000cab98 + param_1 * 4);
}


/* ---- disassembly ----
ram:00039d8c  mov r6,r17
ram:00039d8e  sxh r17
ram:00039d90  mov r17,r15
ram:00039d92  shl 0x2,r15
ram:00039d94  mov r15,r16
ram:00039d96  mov 0xcab98,r13
ram:00039d9c  mov r16,r14
ram:00039d9e  add r13,r14
ram:00039da0  ld.w 0x0[r14],r11
ram:00039da4  mov r11,r10
ram:00039da6  jmp [lp]
*/
