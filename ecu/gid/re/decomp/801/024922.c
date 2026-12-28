// FUN_ram_00024922 @ ram:00024922  (12 bytes)

void FUN_ram_00024922(undefined1 param_1)

{
  DAT_ram_0100355e = param_1;
  return;
}


/* ---- disassembly ----
ram:00024922  zxb r6
ram:00024924  movhi 0x100,r0,r1
ram:00024928  st.b r6,0x355e[r1]
ram:0002492c  jmp [lp]
*/
