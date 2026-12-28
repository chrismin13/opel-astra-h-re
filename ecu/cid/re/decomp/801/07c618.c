// CTestPageOat_IconDtor @ ram:0007c618  (34 bytes)

/* Destructor */

void CTestPageOat_IconDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c618  add -0x4,sp
ram:0007c61a  st.w lp,0x0[sp]
ram:0007c61e  mov r6,r10
ram:0007c620  cmp r0,r10
ram:0007c622  be 0x0007c632
ram:0007c624  andi 0x1,r7,r17
ram:0007c628  cmp r0,r17
ram:0007c62a  be 0x0007c632
ram:0007c62c  mov r10,r6
ram:0007c62e  jarl 0x000b0c1e,lp
ram:0007c632  LAB_ram_0007c632: ld.w 0x0[sp],lp
ram:0007c636  add 0x4,sp
ram:0007c638  jmp [lp]
*/
