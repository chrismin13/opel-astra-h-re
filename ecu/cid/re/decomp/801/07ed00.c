// CRange_CounterDtor @ ram:0007ed00  (34 bytes)

/* Destructor of the counters */

void CRange_CounterDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ed00  add -0x4,sp
ram:0007ed02  st.w lp,0x0[sp]
ram:0007ed06  mov r6,r10
ram:0007ed08  cmp r0,r10
ram:0007ed0a  be 0x0007ed1a
ram:0007ed0c  andi 0x1,r7,r17
ram:0007ed10  cmp r0,r17
ram:0007ed12  be 0x0007ed1a
ram:0007ed14  mov r10,r6
ram:0007ed16  jarl 0x000b0c1e,lp
ram:0007ed1a  LAB_ram_0007ed1a: ld.w 0x0[sp],lp
ram:0007ed1e  add 0x4,sp
ram:0007ed20  jmp [lp]
*/
