// CTextItem256_dtor @ ram:00078bd6  (34 bytes)

/* Destructor */

void CTextItem256_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00078bd6  add -0x4,sp
ram:00078bd8  st.w lp,0x0[sp]
ram:00078bdc  mov r6,r10
ram:00078bde  cmp r0,r10
ram:00078be0  be 0x00078bf0
ram:00078be2  andi 0x1,r7,r17
ram:00078be6  cmp r0,r17
ram:00078be8  be 0x00078bf0
ram:00078bea  mov r10,r6
ram:00078bec  jarl 0x000afd6e,lp
ram:00078bf0  LAB_ram_00078bf0: ld.w 0x0[sp],lp
ram:00078bf4  add 0x4,sp
ram:00078bf6  jmp [lp]
*/
