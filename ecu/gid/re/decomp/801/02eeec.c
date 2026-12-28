// FUN_ram_0002eeec @ ram:0002eeec  (12 bytes)

void FUN_ram_0002eeec(undefined1 param_1)

{
  DAT_ram_010001b2 = param_1;
  return;
}


/* ---- disassembly ----
ram:0002eeec  zxb r6
ram:0002eeee  movhi 0x100,r0,r1
ram:0002eef2  st.b r6,0x1b2[r1]
ram:0002eef6  jmp [lp]
*/
