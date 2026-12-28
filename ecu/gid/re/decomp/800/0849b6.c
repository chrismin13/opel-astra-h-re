// FUN_ram_000849b6 @ ram:000849b6  (34 bytes)

void FUN_ram_000849b6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000849b6  add -0x4,sp
ram:000849b8  st.w lp,0x0[sp]
ram:000849bc  mov r6,r10
ram:000849be  cmp r0,r10
ram:000849c0  be 0x000849d0
ram:000849c2  andi 0x1,r7,r17
ram:000849c6  cmp r0,r17
ram:000849c8  be 0x000849d0
ram:000849ca  mov r10,r6
ram:000849cc  jarl 0x000b5428,lp
ram:000849d0  LAB_ram_000849d0: ld.w 0x0[sp],lp
ram:000849d4  add 0x4,sp
ram:000849d6  jmp [lp]
*/
