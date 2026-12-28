// FUN_ram_000a9702 @ ram:000a9702  (62 bytes)

void FUN_ram_000a9702(void)

{
  FUN_ram_00037ca0(&DAT_ram_01042260,&DAT_ram_01042270,0x40);
  FUN_ram_000aaed8(1,0x1b);
  FUN_ram_000aaed8(0,0xc0);
  FUN_ram_000aaeb2();
  FUN_ram_000aae86();
  return;
}


/* ---- disassembly ----
ram:000a9702  add -0x4,sp
ram:000a9704  st.w lp,0x0[sp]
ram:000a9708  mov 0x1042260,r6
ram:000a970e  mov 0x1042270,r7
ram:000a9714  movea 0x40,r0,r8
ram:000a9718  jarl 0x00037ca0,lp
ram:000a971c  mov 0x1,r6
ram:000a971e  movea 0x1b,r0,r7
ram:000a9722  jarl 0x000aaed8,lp
ram:000a9726  mov 0x0,r6
ram:000a9728  movea 0xc0,r0,r7
ram:000a972c  jarl 0x000aaed8,lp
ram:000a9730  jarl 0x000aaeb2,lp
ram:000a9734  jarl 0x000aae86,lp
ram:000a9738  ld.w 0x0[sp],lp
ram:000a973c  add 0x4,sp
ram:000a973e  jmp [lp]
*/
