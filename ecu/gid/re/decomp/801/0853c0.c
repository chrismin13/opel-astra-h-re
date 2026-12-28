// FUN_ram_000853c0 @ ram:000853c0  (34 bytes)

void FUN_ram_000853c0(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000853c0  add -0x4,sp
ram:000853c2  st.w lp,0x0[sp]
ram:000853c6  mov r6,r10
ram:000853c8  cmp r0,r10
ram:000853ca  be 0x000853da
ram:000853cc  andi 0x1,r7,r17
ram:000853d0  cmp r0,r17
ram:000853d2  be 0x000853da
ram:000853d4  mov r10,r6
ram:000853d6  jarl 0x000b62e8,lp
ram:000853da  LAB_ram_000853da: ld.w 0x0[sp],lp
ram:000853de  add 0x4,sp
ram:000853e0  jmp [lp]
*/
