// CTestInput_dtor @ ram:0007c65c  (34 bytes)

/* Destructor */

void CTestInput_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c65c  add -0x4,sp
ram:0007c65e  st.w lp,0x0[sp]
ram:0007c662  mov r6,r10
ram:0007c664  cmp r0,r10
ram:0007c666  be 0x0007c676
ram:0007c668  andi 0x1,r7,r17
ram:0007c66c  cmp r0,r17
ram:0007c66e  be 0x0007c676
ram:0007c670  mov r10,r6
ram:0007c672  jarl 0x000b0c1e,lp
ram:0007c676  LAB_ram_0007c676: ld.w 0x0[sp],lp
ram:0007c67a  add 0x4,sp
ram:0007c67c  jmp [lp]
*/
