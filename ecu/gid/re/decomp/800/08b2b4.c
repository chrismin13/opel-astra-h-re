// FUN_ram_0008b2b4 @ ram:0008b2b4  (34 bytes)

void FUN_ram_0008b2b4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008b2b4  add -0x4,sp
ram:0008b2b6  st.w lp,0x0[sp]
ram:0008b2ba  mov r6,r10
ram:0008b2bc  cmp r0,r10
ram:0008b2be  be 0x0008b2ce
ram:0008b2c0  andi 0x1,r7,r17
ram:0008b2c4  cmp r0,r17
ram:0008b2c6  be 0x0008b2ce
ram:0008b2c8  mov r10,r6
ram:0008b2ca  jarl 0x000b5428,lp
ram:0008b2ce  LAB_ram_0008b2ce: ld.w 0x0[sp],lp
ram:0008b2d2  add 0x4,sp
ram:0008b2d4  jmp [lp]
*/
