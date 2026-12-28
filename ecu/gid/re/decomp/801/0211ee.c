// FUN_ram_000211ee @ ram:000211ee  (48 bytes)

void FUN_ram_000211ee(void)

{
  FUN_ram_0002ea64(DAT_ram_01000010,4);
  log_printf("NWM Wake-Up initiated...\n");
  DAT_ram_010034c3 = 1;
  return;
}


/* ---- disassembly ----
ram:000211ee  add -0x4,sp
ram:000211f0  st.w lp,0x0[sp]
ram:000211f4  movhi 0x100,r0,r6
ram:000211f8  ld.w 0x10[r6],r6
ram:000211fc  mov 0x4,r7
ram:000211fe  jarl 0x0002ea64,lp
ram:00021202  mov 0xc2a5d,r6
ram:00021208  jarl 0x0002eac0,lp
ram:0002120c  mov 0x1,r17
ram:0002120e  movhi 0x100,r0,r1
ram:00021212  st.b r17,0x34c3[r1]
ram:00021216  ld.w 0x0[sp],lp
ram:0002121a  add 0x4,sp
ram:0002121c  jmp [lp]
*/
