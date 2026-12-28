// FUN_ram_00058e12 @ ram:00058e12  (12 bytes)

bool FUN_ram_00058e12(int param_1)

{
  return *(char *)(param_1 + 0x82) != '\0';
}


/* ---- disassembly ----
ram:00058e12  ld.bu 0x82[r6],r16
ram:00058e16  cmp r0,r16
ram:00058e18  setfne r10
ram:00058e1c  jmp [lp]
*/
