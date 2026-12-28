// CInputCoolant_dtor @ ram:0007a48e  (34 bytes)

/* Destructor */

void CInputCoolant_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a48e  add -0x4,sp
ram:0007a490  st.w lp,0x0[sp]
ram:0007a494  mov r6,r10
ram:0007a496  cmp r0,r10
ram:0007a498  be 0x0007a4a8
ram:0007a49a  andi 0x1,r7,r17
ram:0007a49e  cmp r0,r17
ram:0007a4a0  be 0x0007a4a8
ram:0007a4a2  mov r10,r6
ram:0007a4a4  jarl 0x000b0c1e,lp
ram:0007a4a8  LAB_ram_0007a4a8: ld.w 0x0[sp],lp
ram:0007a4ac  add 0x4,sp
ram:0007a4ae  jmp [lp]
*/
