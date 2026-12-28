// FUN_ram_00045322 @ ram:00045322  (34 bytes)

void FUN_ram_00045322(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00045322  add -0x4,sp
ram:00045324  st.w lp,0x0[sp]
ram:00045328  mov r6,r10
ram:0004532a  cmp r0,r10
ram:0004532c  be 0x0004533c
ram:0004532e  andi 0x1,r7,r17
ram:00045332  cmp r0,r17
ram:00045334  be 0x0004533c
ram:00045336  mov r10,r6
ram:00045338  jarl 0x000b5428,lp
ram:0004533c  LAB_ram_0004533c: ld.w 0x0[sp],lp
ram:00045340  add 0x4,sp
ram:00045342  jmp [lp]
*/
