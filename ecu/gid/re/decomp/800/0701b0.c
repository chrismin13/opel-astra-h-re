// FUN_ram_000701b0 @ ram:000701b0  (34 bytes)

void FUN_ram_000701b0(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000701b0  add -0x4,sp
ram:000701b2  st.w lp,0x0[sp]
ram:000701b6  mov r6,r10
ram:000701b8  cmp r0,r10
ram:000701ba  be 0x000701ca
ram:000701bc  andi 0x1,r7,r17
ram:000701c0  cmp r0,r17
ram:000701c2  be 0x000701ca
ram:000701c4  mov r10,r6
ram:000701c6  jarl 0x000b5428,lp
ram:000701ca  LAB_ram_000701ca: ld.w 0x0[sp],lp
ram:000701ce  add 0x4,sp
ram:000701d0  jmp [lp]
*/
