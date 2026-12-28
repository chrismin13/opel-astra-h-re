// CTestPageClock_IconDtor @ ram:0007ce5c  (34 bytes)

/* Destructor */

void CTestPageClock_IconDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ce5c  add -0x4,sp
ram:0007ce5e  st.w lp,0x0[sp]
ram:0007ce62  mov r6,r10
ram:0007ce64  cmp r0,r10
ram:0007ce66  be 0x0007ce76
ram:0007ce68  andi 0x1,r7,r17
ram:0007ce6c  cmp r0,r17
ram:0007ce6e  be 0x0007ce76
ram:0007ce70  mov r10,r6
ram:0007ce72  jarl 0x000afd6e,lp
ram:0007ce76  LAB_ram_0007ce76: ld.w 0x0[sp],lp
ram:0007ce7a  add 0x4,sp
ram:0007ce7c  jmp [lp]
*/
