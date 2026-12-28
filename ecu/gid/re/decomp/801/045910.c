// FUN_ram_00045910 @ ram:00045910  (32 bytes)

int FUN_ram_00045910(int param_1,short param_2)

{
  return (int)(short)(param_2 + *(char *)(param_1 + 0x51) * -100);
}


/* ---- disassembly ----
ram:00045910  sxh r7
ram:00045912  mov r7,r17
ram:00045914  ld.b 0x51[r6],r16
ram:00045918  mov r16,r14
ram:0004591a  mul 0x64,r14,r0
ram:0004591e  mov r14,r15
ram:00045920  mov r17,r13
ram:00045922  sub r15,r13
ram:00045924  mov r13,r12
ram:00045926  sxh r12
ram:00045928  mov r12,r11
ram:0004592a  sxh r11
ram:0004592c  mov r11,r10
ram:0004592e  jmp [lp]
*/
