// CWodSpeller_dtor @ ram:0008a4da  (34 bytes)

/* Destructor */

void CWodSpeller_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008a4da  add -0x4,sp
ram:0008a4dc  st.w lp,0x0[sp]
ram:0008a4e0  mov r6,r10
ram:0008a4e2  cmp r0,r10
ram:0008a4e4  be 0x0008a4f4
ram:0008a4e6  andi 0x1,r7,r17
ram:0008a4ea  cmp r0,r17
ram:0008a4ec  be 0x0008a4f4
ram:0008a4ee  mov r10,r6
ram:0008a4f0  jarl 0x000b0c1e,lp
ram:0008a4f4  LAB_ram_0008a4f4: ld.w 0x0[sp],lp
ram:0008a4f8  add 0x4,sp
ram:0008a4fa  jmp [lp]
*/
