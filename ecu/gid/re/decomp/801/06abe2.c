// FUN_ram_0006abe2 @ ram:0006abe2  (36 bytes)

void FUN_ram_0006abe2(void)

{
  FUN_ram_0006c83c(1);
  DAT_ram_01029eb7 = 1;
  FUN_ram_0006bba2(3);
  return;
}


/* ---- disassembly ----
ram:0006abe2  add -0x4,sp
ram:0006abe4  st.w lp,0x0[sp]
ram:0006abe8  mov 0x1,r6
ram:0006abea  jarl 0x0006c83c,lp
ram:0006abee  mov 0x1,r17
ram:0006abf0  movhi 0x103,r0,r1
ram:0006abf4  st.b r17,-0x6149[r1]
ram:0006abf8  mov 0x3,r6
ram:0006abfa  jarl 0x0006bba2,lp
ram:0006abfe  ld.w 0x0[sp],lp
ram:0006ac02  add 0x4,sp
ram:0006ac04  jmp [lp]
*/
