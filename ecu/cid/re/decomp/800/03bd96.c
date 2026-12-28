// CPriority_dtor @ ram:0003bd96  (34 bytes)

/* Destructor */

void CPriority_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003bd96  add -0x4,sp
ram:0003bd98  st.w lp,0x0[sp]
ram:0003bd9c  mov r6,r10
ram:0003bd9e  cmp r0,r10
ram:0003bda0  be 0x0003bdb0
ram:0003bda2  andi 0x1,r7,r17
ram:0003bda6  cmp r0,r17
ram:0003bda8  be 0x0003bdb0
ram:0003bdaa  mov r10,r6
ram:0003bdac  jarl 0x000afd6e,lp
ram:0003bdb0  LAB_ram_0003bdb0: ld.w 0x0[sp],lp
ram:0003bdb4  add 0x4,sp
ram:0003bdb6  jmp [lp]
*/
