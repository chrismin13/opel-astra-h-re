// FUN_ram_000507b6 @ ram:000507b6  (40 bytes)

void FUN_ram_000507b6(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00050760();
  FUN_ram_0004fef2(uVar1);
  FUN_ram_00038ce2(&DAT_ram_01025284,0x1e,0);
  return;
}


/* ---- disassembly ----
ram:000507b6  add -0x4,sp
ram:000507b8  st.w lp,0x0[sp]
ram:000507bc  jarl 0x00050760,lp
ram:000507c0  mov r10,r6
ram:000507c2  jarl 0x0004fef2,lp
ram:000507c6  mov 0x1025284,r6
ram:000507cc  movea 0x1e,r0,r7
ram:000507d0  mov 0x0,r8
ram:000507d2  jarl 0x00038ce2,lp
ram:000507d6  ld.w 0x0[sp],lp
ram:000507da  add 0x4,sp
ram:000507dc  jmp [lp]
*/
