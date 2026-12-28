// FUN_ram_000a5514 @ ram:000a5514  (34 bytes)

void FUN_ram_000a5514(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a5514  add -0x4,sp
ram:000a5516  st.w lp,0x0[sp]
ram:000a551a  mov r6,r10
ram:000a551c  cmp r0,r10
ram:000a551e  be 0x000a552e
ram:000a5520  andi 0x1,r7,r17
ram:000a5524  cmp r0,r17
ram:000a5526  be 0x000a552e
ram:000a5528  mov r10,r6
ram:000a552a  jarl 0x000b62e8,lp
ram:000a552e  LAB_ram_000a552e: ld.w 0x0[sp],lp
ram:000a5532  add 0x4,sp
ram:000a5534  jmp [lp]
*/
