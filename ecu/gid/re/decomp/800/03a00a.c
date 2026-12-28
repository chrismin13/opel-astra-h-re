// FUN_ram_0003a00a @ ram:0003a00a  (24 bytes)

undefined4 FUN_ram_0003a00a(int param_1)

{
  return *(undefined4 *)(&DAT_ram_010001f8 + param_1 * 4);
}


/* ---- disassembly ----
ram:0003a00a  mov r6,r16
ram:0003a00c  shl 0x2,r16
ram:0003a00e  mov r16,r17
ram:0003a010  mov 0x10001f8,r14
ram:0003a016  mov r17,r15
ram:0003a018  add r14,r15
ram:0003a01a  ld.w 0x0[r15],r11
ram:0003a01e  mov r11,r10
ram:0003a020  jmp [lp]
*/
