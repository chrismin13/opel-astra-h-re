// FUN_ram_00045a26 @ ram:00045a26  (32 bytes)

int FUN_ram_00045a26(int param_1,short param_2)

{
  return (int)(short)(param_2 + *(char *)(param_1 + 0x51) * -100);
}


/* ---- disassembly ----
ram:00045a26  sxh r7
ram:00045a28  mov r7,r17
ram:00045a2a  ld.b 0x51[r6],r16
ram:00045a2e  mov r16,r14
ram:00045a30  mul 0x64,r14,r0
ram:00045a34  mov r14,r15
ram:00045a36  mov r17,r13
ram:00045a38  sub r15,r13
ram:00045a3a  mov r13,r12
ram:00045a3c  sxh r12
ram:00045a3e  mov r12,r11
ram:00045a40  sxh r11
ram:00045a42  mov r11,r10
ram:00045a44  jmp [lp]
*/
