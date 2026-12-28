// FUN_ram_000849fa @ ram:000849fa  (34 bytes)

void FUN_ram_000849fa(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000849fa  add -0x4,sp
ram:000849fc  st.w lp,0x0[sp]
ram:00084a00  mov r6,r10
ram:00084a02  cmp r0,r10
ram:00084a04  be 0x00084a14
ram:00084a06  andi 0x1,r7,r17
ram:00084a0a  cmp r0,r17
ram:00084a0c  be 0x00084a14
ram:00084a0e  mov r10,r6
ram:00084a10  jarl 0x000b5428,lp
ram:00084a14  LAB_ram_00084a14: ld.w 0x0[sp],lp
ram:00084a18  add 0x4,sp
ram:00084a1a  jmp [lp]
*/
