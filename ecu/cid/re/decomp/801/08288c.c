// CTimerOptItem_dtor @ ram:0008288c  (34 bytes)

/* Destructor */

void CTimerOptItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008288c  add -0x4,sp
ram:0008288e  st.w lp,0x0[sp]
ram:00082892  mov r6,r10
ram:00082894  cmp r0,r10
ram:00082896  be 0x000828a6
ram:00082898  andi 0x1,r7,r17
ram:0008289c  cmp r0,r17
ram:0008289e  be 0x000828a6
ram:000828a0  mov r10,r6
ram:000828a2  jarl 0x000b0c1e,lp
ram:000828a6  LAB_ram_000828a6: ld.w 0x0[sp],lp
ram:000828aa  add 0x4,sp
ram:000828ac  jmp [lp]
*/
