// FUN_ram_0000c754 @ ram:0000c754  (30 bytes)

void FUN_ram_0000c754(int param_1)

{
  *(undefined2 *)(*(int *)(&DAT_ram_000c0a08 + param_1 * 4) + 0x10) = 0x100;
  return;
}


/* ---- disassembly ----
ram:0000c754  mov r6,r16
ram:0000c756  shl 0x2,r16
ram:0000c758  mov r16,r17
ram:0000c75a  mov 0xc0a08,r14
ram:0000c760  mov r17,r15
ram:0000c762  add r14,r15
ram:0000c764  ld.w 0x0[r15],r13
ram:0000c768  movea 0x100,r0,r12
ram:0000c76c  st.h r12,0x10[r13]
ram:0000c770  jmp [lp]
*/
