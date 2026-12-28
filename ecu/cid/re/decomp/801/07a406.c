// CInputSpeed_dtor @ ram:0007a406  (34 bytes)

/* Destructor */

void CInputSpeed_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a406  add -0x4,sp
ram:0007a408  st.w lp,0x0[sp]
ram:0007a40c  mov r6,r10
ram:0007a40e  cmp r0,r10
ram:0007a410  be 0x0007a420
ram:0007a412  andi 0x1,r7,r17
ram:0007a416  cmp r0,r17
ram:0007a418  be 0x0007a420
ram:0007a41a  mov r10,r6
ram:0007a41c  jarl 0x000b0c1e,lp
ram:0007a420  LAB_ram_0007a420: ld.w 0x0[sp],lp
ram:0007a424  add 0x4,sp
ram:0007a426  jmp [lp]
*/
