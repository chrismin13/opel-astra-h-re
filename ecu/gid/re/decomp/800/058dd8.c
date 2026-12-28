// FUN_ram_00058dd8 @ ram:00058dd8  (12 bytes)

bool FUN_ram_00058dd8(int param_1)

{
  return *(char *)(param_1 + 0x82) != '\0';
}


/* ---- disassembly ----
ram:00058dd8  ld.bu 0x82[r6],r16
ram:00058ddc  cmp r0,r16
ram:00058dde  setfne r10
ram:00058de2  jmp [lp]
*/
