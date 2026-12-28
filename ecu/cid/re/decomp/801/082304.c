// CSpeed_dtor @ ram:00082304  (34 bytes)

/* Frees the object when bit 0 is set */

void CSpeed_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00082304  add -0x4,sp
ram:00082306  st.w lp,0x0[sp]
ram:0008230a  mov r6,r10
ram:0008230c  cmp r0,r10
ram:0008230e  be 0x0008231e
ram:00082310  andi 0x1,r7,r17
ram:00082314  cmp r0,r17
ram:00082316  be 0x0008231e
ram:00082318  mov r10,r6
ram:0008231a  jarl 0x000b0c1e,lp
ram:0008231e  LAB_ram_0008231e: ld.w 0x0[sp],lp
ram:00082322  add 0x4,sp
ram:00082324  jmp [lp]
*/
