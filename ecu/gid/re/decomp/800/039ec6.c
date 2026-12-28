// FUN_ram_00039ec6 @ ram:00039ec6  (12 bytes)

void FUN_ram_00039ec6(undefined1 param_1)

{
  DAT_ram_010040dc = param_1;
  return;
}


/* ---- disassembly ----
ram:00039ec6  zxb r6
ram:00039ec8  movhi 0x100,r0,r1
ram:00039ecc  st.b r6,0x40dc[r1]
ram:00039ed0  jmp [lp]
*/
