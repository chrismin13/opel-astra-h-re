// FUN_ram_0000c72a @ ram:0000c72a  (42 bytes)

undefined1 FUN_ram_0000c72a(int param_1)

{
  return (char)*(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x16);
}


/* ---- disassembly ----
ram:0000c72a  mov r6,r16
ram:0000c72c  shl 0x2,r16
ram:0000c72e  mov r16,r17
ram:0000c730  mov 0xc18c8,r14
ram:0000c736  mov r17,r15
ram:0000c738  add r14,r15
ram:0000c73a  ld.w 0x0[r15],r13
ram:0000c73e  ld.hu 0x16[r13],r12
ram:0000c742  andi 0xff,r12,r11
ram:0000c746  mov r11,r10
ram:0000c748  zxb r10
ram:0000c74a  mov r10,r17
ram:0000c74c  mov r17,r11
ram:0000c74e  zxb r11
ram:0000c750  mov r11,r10
ram:0000c752  jmp [lp]
*/
