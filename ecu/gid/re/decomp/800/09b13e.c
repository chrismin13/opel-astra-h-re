// FUN_ram_0009b13e @ ram:0009b13e  (18 bytes)

bool FUN_ram_0009b13e(int param_1)

{
  return *(int *)(param_1 + 0x8c) != 0;
}


/* ---- disassembly ----
ram:0009b13e  ld.w 0x8c[r6],r17
ram:0009b142  cmp r0,r17
ram:0009b144  be 0x0009b14a
ram:0009b146  mov 0x1,r11
ram:0009b148  br 0x0009b14c
ram:0009b14a  LAB_ram_0009b14a: mov 0x0,r11
ram:0009b14c  LAB_ram_0009b14c: mov r11,r10
ram:0009b14e  jmp [lp]
*/
