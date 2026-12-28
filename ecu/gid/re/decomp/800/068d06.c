// FUN_ram_00068d06 @ ram:00068d06  (20 bytes)

undefined4 FUN_ram_00068d06(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00068d06  add -0x4,sp
ram:00068d08  st.w lp,0x0[sp]
ram:00068d0c  jarl 0x000684f4,lp
ram:00068d10  ld.w 0x0[sp],lp
ram:00068d14  mov 0x1,r10
ram:00068d16  add 0x4,sp
ram:00068d18  jmp [lp]
*/
