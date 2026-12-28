// CTimerOptTone_dtor @ ram:000828ae  (34 bytes)

/* Destructor */

void CTimerOptTone_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000828ae  add -0x4,sp
ram:000828b0  st.w lp,0x0[sp]
ram:000828b4  mov r6,r10
ram:000828b6  cmp r0,r10
ram:000828b8  be 0x000828c8
ram:000828ba  andi 0x1,r7,r17
ram:000828be  cmp r0,r17
ram:000828c0  be 0x000828c8
ram:000828c2  mov r10,r6
ram:000828c4  jarl 0x000b0c1e,lp
ram:000828c8  LAB_ram_000828c8: ld.w 0x0[sp],lp
ram:000828cc  add 0x4,sp
ram:000828ce  jmp [lp]
*/
