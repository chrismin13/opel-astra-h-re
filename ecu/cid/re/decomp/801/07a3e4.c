// CInputPowerMode_dtor @ ram:0007a3e4  (34 bytes)

/* Destructor */

void CInputPowerMode_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a3e4  add -0x4,sp
ram:0007a3e6  st.w lp,0x0[sp]
ram:0007a3ea  mov r6,r10
ram:0007a3ec  cmp r0,r10
ram:0007a3ee  be 0x0007a3fe
ram:0007a3f0  andi 0x1,r7,r17
ram:0007a3f4  cmp r0,r17
ram:0007a3f6  be 0x0007a3fe
ram:0007a3f8  mov r10,r6
ram:0007a3fa  jarl 0x000b0c1e,lp
ram:0007a3fe  LAB_ram_0007a3fe: ld.w 0x0[sp],lp
ram:0007a402  add 0x4,sp
ram:0007a404  jmp [lp]
*/
