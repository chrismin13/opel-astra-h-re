// FUN_ram_00039c30 @ ram:00039c30  (12 bytes)

void FUN_ram_00039c30(undefined1 param_1)

{
  DAT_ram_010040e0 = param_1;
  return;
}


/* ---- disassembly ----
ram:00039c30  zxb r6
ram:00039c32  movhi 0x100,r0,r1
ram:00039c36  st.b r6,0x40e0[r1]
ram:00039c3a  jmp [lp]
*/
