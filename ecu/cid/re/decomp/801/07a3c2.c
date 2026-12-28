// CInputEngineOn_dtor @ ram:0007a3c2  (34 bytes)

/* Destructor */

void CInputEngineOn_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a3c2  add -0x4,sp
ram:0007a3c4  st.w lp,0x0[sp]
ram:0007a3c8  mov r6,r10
ram:0007a3ca  cmp r0,r10
ram:0007a3cc  be 0x0007a3dc
ram:0007a3ce  andi 0x1,r7,r17
ram:0007a3d2  cmp r0,r17
ram:0007a3d4  be 0x0007a3dc
ram:0007a3d6  mov r10,r6
ram:0007a3d8  jarl 0x000b0c1e,lp
ram:0007a3dc  LAB_ram_0007a3dc: ld.w 0x0[sp],lp
ram:0007a3e0  add 0x4,sp
ram:0007a3e2  jmp [lp]
*/
