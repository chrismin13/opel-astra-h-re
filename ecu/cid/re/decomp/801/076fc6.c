// CAbsConsumption_dtor @ ram:00076fc6  (34 bytes)

/* Destructor */

void CAbsConsumption_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00076fc6  add -0x4,sp
ram:00076fc8  st.w lp,0x0[sp]
ram:00076fcc  mov r6,r10
ram:00076fce  cmp r0,r10
ram:00076fd0  be 0x00076fe0
ram:00076fd2  andi 0x1,r7,r17
ram:00076fd6  cmp r0,r17
ram:00076fd8  be 0x00076fe0
ram:00076fda  mov r10,r6
ram:00076fdc  jarl 0x000b0c1e,lp
ram:00076fe0  LAB_ram_00076fe0: ld.w 0x0[sp],lp
ram:00076fe4  add 0x4,sp
ram:00076fe6  jmp [lp]
*/
