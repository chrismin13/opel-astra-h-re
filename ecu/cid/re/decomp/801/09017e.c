// CMainItemBase_dtor @ ram:0009017e  (34 bytes)

/* Destructor */

void CMainItemBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009017e  add -0x4,sp
ram:00090180  st.w lp,0x0[sp]
ram:00090184  mov r6,r10
ram:00090186  cmp r0,r10
ram:00090188  be 0x00090198
ram:0009018a  andi 0x1,r7,r17
ram:0009018e  cmp r0,r17
ram:00090190  be 0x00090198
ram:00090192  mov r10,r6
ram:00090194  jarl 0x000b0c1e,lp
ram:00090198  LAB_ram_00090198: ld.w 0x0[sp],lp
ram:0009019c  add 0x4,sp
ram:0009019e  jmp [lp]
*/
