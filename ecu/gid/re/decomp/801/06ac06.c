// FUN_ram_0006ac06 @ ram:0006ac06  (38 bytes)

void FUN_ram_0006ac06(void)

{
  FUN_ram_0006c83c(1);
  DAT_ram_01029eb7 = 1;
  FUN_ram_0006bba2(0x10);
  return;
}


/* ---- disassembly ----
ram:0006ac06  add -0x4,sp
ram:0006ac08  st.w lp,0x0[sp]
ram:0006ac0c  mov 0x1,r6
ram:0006ac0e  jarl 0x0006c83c,lp
ram:0006ac12  mov 0x1,r17
ram:0006ac14  movhi 0x103,r0,r1
ram:0006ac18  st.b r17,-0x6149[r1]
ram:0006ac1c  movea 0x10,r0,r6
ram:0006ac20  jarl 0x0006bba2,lp
ram:0006ac24  ld.w 0x0[sp],lp
ram:0006ac28  add 0x4,sp
ram:0006ac2a  jmp [lp]
*/
