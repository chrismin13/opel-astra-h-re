// CIceWarningTextItem_dtor @ ram:00076b9a  (34 bytes)

/* Destructor */

void CIceWarningTextItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00076b9a  add -0x4,sp
ram:00076b9c  st.w lp,0x0[sp]
ram:00076ba0  mov r6,r10
ram:00076ba2  cmp r0,r10
ram:00076ba4  be 0x00076bb4
ram:00076ba6  andi 0x1,r7,r17
ram:00076baa  cmp r0,r17
ram:00076bac  be 0x00076bb4
ram:00076bae  mov r10,r6
ram:00076bb0  jarl 0x000b0c1e,lp
ram:00076bb4  LAB_ram_00076bb4: ld.w 0x0[sp],lp
ram:00076bb8  add 0x4,sp
ram:00076bba  jmp [lp]
*/
