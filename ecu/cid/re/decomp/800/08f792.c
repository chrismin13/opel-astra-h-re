// CMainTone_dtor @ ram:0008f792  (34 bytes)

/* Destructor */

void CMainTone_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008f792  add -0x4,sp
ram:0008f794  st.w lp,0x0[sp]
ram:0008f798  mov r6,r10
ram:0008f79a  cmp r0,r10
ram:0008f79c  be 0x0008f7ac
ram:0008f79e  andi 0x1,r7,r17
ram:0008f7a2  cmp r0,r17
ram:0008f7a4  be 0x0008f7ac
ram:0008f7a6  mov r10,r6
ram:0008f7a8  jarl 0x000afd6e,lp
ram:0008f7ac  LAB_ram_0008f7ac: ld.w 0x0[sp],lp
ram:0008f7b0  add 0x4,sp
ram:0008f7b2  jmp [lp]
*/
