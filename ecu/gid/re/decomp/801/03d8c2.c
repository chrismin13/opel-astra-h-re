// FUN_ram_0003d8c2 @ ram:0003d8c2  (68 bytes)

void FUN_ram_0003d8c2(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("New M-CDO CM/CP timeout, remove M-CDO\n");
  FUN_ram_0003e72a(&DAT_ram_010084f4,3,0);
  DAT_ram_01008825 = 0;
  FUN_ram_0003d57e(&DAT_ram_010084f4);
  return;
}


/* ---- disassembly ----
ram:0003d8c2  add -0x4,sp
ram:0003d8c4  st.w lp,0x0[sp]
ram:0003d8c8  jarl 0x0003c54a,lp
ram:0003d8cc  mov r10,r6
ram:0003d8ce  mov 0x8,r7
ram:0003d8d0  jarl 0x0002ea64,lp
ram:0003d8d4  mov 0xcb314,r6
ram:0003d8da  jarl 0x0002eac0,lp
ram:0003d8de  mov 0x10084f4,r6
ram:0003d8e4  mov 0x3,r7
ram:0003d8e6  mov 0x0,r8
ram:0003d8e8  jarl 0x0003e72a,lp
ram:0003d8ec  movhi 0x101,r0,r1
ram:0003d8f0  st.b r0,-0x77db[r1]
ram:0003d8f4  mov 0x10084f4,r6
ram:0003d8fa  jarl 0x0003d57e,lp
ram:0003d8fe  ld.w 0x0[sp],lp
ram:0003d902  add 0x4,sp
ram:0003d904  jmp [lp]
*/
