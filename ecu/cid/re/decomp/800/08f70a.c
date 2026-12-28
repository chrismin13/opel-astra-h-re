// CMainItem_dtor2 @ ram:0008f70a  (34 bytes)

/* Destructor */

void CMainItem_dtor2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008f70a  add -0x4,sp
ram:0008f70c  st.w lp,0x0[sp]
ram:0008f710  mov r6,r10
ram:0008f712  cmp r0,r10
ram:0008f714  be 0x0008f724
ram:0008f716  andi 0x1,r7,r17
ram:0008f71a  cmp r0,r17
ram:0008f71c  be 0x0008f724
ram:0008f71e  mov r10,r6
ram:0008f720  jarl 0x000afd6e,lp
ram:0008f724  LAB_ram_0008f724: ld.w 0x0[sp],lp
ram:0008f728  add 0x4,sp
ram:0008f72a  jmp [lp]
*/
