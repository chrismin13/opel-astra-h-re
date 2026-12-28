// FUN_ram_0000c25c @ ram:0000c25c  (32 bytes)

undefined4 FUN_ram_0000c25c(int param_1)

{
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x10) = 2;
  return 1;
}


/* ---- disassembly ----
ram:0000c25c  mov r6,r16
ram:0000c25e  shl 0x2,r16
ram:0000c260  mov r16,r17
ram:0000c262  mov 0xc18c8,r14
ram:0000c268  mov r17,r15
ram:0000c26a  add r14,r15
ram:0000c26c  ld.w 0x0[r15],r13
ram:0000c270  mov 0x2,r12
ram:0000c272  st.h r12,0x10[r13]
ram:0000c276  mov 0x1,r11
ram:0000c278  mov r11,r10
ram:0000c27a  jmp [lp]
*/
