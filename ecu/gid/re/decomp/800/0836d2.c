// FUN_ram_000836d2 @ ram:000836d2  (34 bytes)

void FUN_ram_000836d2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000836d2  add -0x4,sp
ram:000836d4  st.w lp,0x0[sp]
ram:000836d8  mov r6,r10
ram:000836da  cmp r0,r10
ram:000836dc  be 0x000836ec
ram:000836de  andi 0x1,r7,r17
ram:000836e2  cmp r0,r17
ram:000836e4  be 0x000836ec
ram:000836e6  mov r10,r6
ram:000836e8  jarl 0x000b5428,lp
ram:000836ec  LAB_ram_000836ec: ld.w 0x0[sp],lp
ram:000836f0  add 0x4,sp
ram:000836f2  jmp [lp]
*/
