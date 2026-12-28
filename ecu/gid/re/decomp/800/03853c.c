// FUN_ram_0003853c @ ram:0003853c  (22 bytes)

bool FUN_ram_0003853c(int param_1)

{
  return *(int *)(param_1 + 4) == param_1;
}


/* ---- disassembly ----
ram:0003853c  mov r6,r10
ram:0003853e  ld.w 0x4[r10],r17
ram:00038542  cmp r10,r17
ram:00038544  setfe r10
ram:00038548  mov r10,r16
ram:0003854a  mov r16,r11
ram:0003854c  zxb r11
ram:0003854e  mov r11,r10
ram:00038550  jmp [lp]
*/
