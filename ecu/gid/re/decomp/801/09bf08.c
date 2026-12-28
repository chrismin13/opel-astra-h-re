// FUN_ram_0009bf08 @ ram:0009bf08  (18 bytes)

bool FUN_ram_0009bf08(int param_1)

{
  return *(int *)(param_1 + 0x8c) != 0;
}


/* ---- disassembly ----
ram:0009bf08  ld.w 0x8c[r6],r17
ram:0009bf0c  cmp r0,r17
ram:0009bf0e  be 0x0009bf14
ram:0009bf10  mov 0x1,r11
ram:0009bf12  br 0x0009bf16
ram:0009bf14  LAB_ram_0009bf14: mov 0x0,r11
ram:0009bf16  LAB_ram_0009bf16: mov r11,r10
ram:0009bf18  jmp [lp]
*/
