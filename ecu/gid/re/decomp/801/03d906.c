// FUN_ram_0003d906 @ ram:0003d906  (68 bytes)

void FUN_ram_0003d906(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("New P-CDO CPS timeout, remove P-CDO\n");
  FUN_ram_0003e72a(&DAT_ram_0100868c,3,0);
  DAT_ram_01008828 = 0;
  FUN_ram_0003d57e(&DAT_ram_010084f4);
  return;
}


/* ---- disassembly ----
ram:0003d906  add -0x4,sp
ram:0003d908  st.w lp,0x0[sp]
ram:0003d90c  jarl 0x0003c54a,lp
ram:0003d910  mov r10,r6
ram:0003d912  mov 0x8,r7
ram:0003d914  jarl 0x0002ea64,lp
ram:0003d918  mov 0xcb33c,r6
ram:0003d91e  jarl 0x0002eac0,lp
ram:0003d922  mov 0x100868c,r6
ram:0003d928  mov 0x3,r7
ram:0003d92a  mov 0x0,r8
ram:0003d92c  jarl 0x0003e72a,lp
ram:0003d930  movhi 0x101,r0,r1
ram:0003d934  st.b r0,-0x77d8[r1]
ram:0003d938  mov 0x10084f4,r6
ram:0003d93e  jarl 0x0003d57e,lp
ram:0003d942  ld.w 0x0[sp],lp
ram:0003d946  add 0x4,sp
ram:0003d948  jmp [lp]
*/
