// FUN_ram_00071242 @ ram:00071242  (26 bytes)

bool FUN_ram_00071242(int param_1)

{
  return *(uint *)(param_1 + 0x50) <= *(uint *)(param_1 + 0x54);
}


/* ---- disassembly ----
ram:00071242  mov 0x0,r10
ram:00071244  ld.w 0x54[r6],r17
ram:00071248  ld.w 0x50[r6],r16
ram:0007124c  cmp r17,r16
ram:0007124e  bh 0x00071252
ram:00071250  mov 0x1,r10
ram:00071252  LAB_ram_00071252: mov r10,r15
ram:00071254  mov r15,r11
ram:00071256  zxb r11
ram:00071258  mov r11,r10
ram:0007125a  jmp [lp]
*/
