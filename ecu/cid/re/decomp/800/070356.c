// CBcPopupItemBase_dtor @ ram:00070356  (34 bytes)

/* Destructor */

void CBcPopupItemBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00070356  add -0x4,sp
ram:00070358  st.w lp,0x0[sp]
ram:0007035c  mov r6,r10
ram:0007035e  cmp r0,r10
ram:00070360  be 0x00070370
ram:00070362  andi 0x1,r7,r17
ram:00070366  cmp r0,r17
ram:00070368  be 0x00070370
ram:0007036a  mov r10,r6
ram:0007036c  jarl 0x000afd6e,lp
ram:00070370  LAB_ram_00070370: ld.w 0x0[sp],lp
ram:00070374  add 0x4,sp
ram:00070376  jmp [lp]
*/
