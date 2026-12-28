// CPriority_dtor @ ram:0003bdb4  (34 bytes)

/* Destructor */

void CPriority_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003bdb4  add -0x4,sp
ram:0003bdb6  st.w lp,0x0[sp]
ram:0003bdba  mov r6,r10
ram:0003bdbc  cmp r0,r10
ram:0003bdbe  be 0x0003bdce
ram:0003bdc0  andi 0x1,r7,r17
ram:0003bdc4  cmp r0,r17
ram:0003bdc6  be 0x0003bdce
ram:0003bdc8  mov r10,r6
ram:0003bdca  jarl 0x000b0c1e,lp
ram:0003bdce  LAB_ram_0003bdce: ld.w 0x0[sp],lp
ram:0003bdd2  add 0x4,sp
ram:0003bdd4  jmp [lp]
*/
