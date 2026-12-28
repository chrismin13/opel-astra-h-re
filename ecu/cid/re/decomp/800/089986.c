// CWodItem_dtor @ ram:00089986  (34 bytes)

/* Destructor */

void CWodItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00089986  add -0x4,sp
ram:00089988  st.w lp,0x0[sp]
ram:0008998c  mov r6,r10
ram:0008998e  cmp r0,r10
ram:00089990  be 0x000899a0
ram:00089992  andi 0x1,r7,r17
ram:00089996  cmp r0,r17
ram:00089998  be 0x000899a0
ram:0008999a  mov r10,r6
ram:0008999c  jarl 0x000afd6e,lp
ram:000899a0  LAB_ram_000899a0: ld.w 0x0[sp],lp
ram:000899a4  add 0x4,sp
ram:000899a6  jmp [lp]
*/
