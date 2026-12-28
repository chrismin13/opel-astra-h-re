// FUN_ram_0000c216 @ ram:0000c216  (70 bytes)

bool FUN_ram_0000c216(int param_1)

{
  *(undefined2 *)(*(int *)(&DAT_ram_000c0a08 + param_1 * 4) + 0x10) = 0x200;
  return (*(ushort *)(*(int *)(&DAT_ram_000c0a08 + param_1 * 4) + 0x10) & 2) != 0;
}


/* ---- disassembly ----
ram:0000c216  mov r6,r16
ram:0000c218  shl 0x2,r16
ram:0000c21a  mov r16,r17
ram:0000c21c  mov 0xc0a08,r14
ram:0000c222  mov r17,r15
ram:0000c224  add r14,r15
ram:0000c226  ld.w 0x0[r15],r13
ram:0000c22a  movea 0x200,r0,r12
ram:0000c22e  st.h r12,0x10[r13]
ram:0000c232  mov r6,r10
ram:0000c234  shl 0x2,r10
ram:0000c236  mov r10,r11
ram:0000c238  mov 0xc0a08,r16
ram:0000c23e  mov r11,r17
ram:0000c240  add r16,r17
ram:0000c242  ld.w 0x0[r17],r15
ram:0000c246  ld.hu 0x10[r15],r13
ram:0000c24a  andi 0x2,r13,r14
ram:0000c24e  cmp r0,r14
ram:0000c250  bne 0x0000c256
ram:0000c252  mov 0x0,r11
ram:0000c254  br 0x0000c258
ram:0000c256  LAB_ram_0000c256: mov 0x1,r11
ram:0000c258  LAB_ram_0000c258: mov r11,r10
ram:0000c25a  jmp [lp]
*/
