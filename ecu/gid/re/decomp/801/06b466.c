// FUN_ram_0006b466 @ ram:0006b466  (40 bytes)

bool FUN_ram_0006b466(uint param_1,byte param_2)

{
  return (param_2 & (&DAT_ram_03ffa154)[param_1 & 0xffff]) != 0;
}


/* ---- disassembly ----
ram:0006b466  zxh r6
ram:0006b468  zxb r7
ram:0006b46a  mov 0x3ffa154,r16
ram:0006b470  mov r6,r17
ram:0006b472  add r16,r17
ram:0006b474  ld.bu 0x0[r17],r15
ram:0006b478  mov r7,r14
ram:0006b47a  mov r14,r13
ram:0006b47c  and r15,r13
ram:0006b47e  cmp r0,r13
ram:0006b480  setfne r10
ram:0006b484  mov r10,r12
ram:0006b486  mov r12,r11
ram:0006b488  zxb r11
ram:0006b48a  mov r11,r10
ram:0006b48c  jmp [lp]
*/
