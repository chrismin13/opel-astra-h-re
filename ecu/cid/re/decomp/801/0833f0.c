// CCcMonitor_dtor @ ram:000833f0  (34 bytes)

/* Destructor */

void CCcMonitor_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000833f0  add -0x4,sp
ram:000833f2  st.w lp,0x0[sp]
ram:000833f6  mov r6,r10
ram:000833f8  cmp r0,r10
ram:000833fa  be 0x0008340a
ram:000833fc  andi 0x1,r7,r17
ram:00083400  cmp r0,r17
ram:00083402  be 0x0008340a
ram:00083404  mov r10,r6
ram:00083406  jarl 0x000b0c1e,lp
ram:0008340a  LAB_ram_0008340a: ld.w 0x0[sp],lp
ram:0008340e  add 0x4,sp
ram:00083410  jmp [lp]
*/
