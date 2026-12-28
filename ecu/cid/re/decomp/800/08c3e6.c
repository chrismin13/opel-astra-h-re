// CWodMenuBase_dtor @ ram:0008c3e6  (34 bytes)

/* Destructor */

void CWodMenuBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008c3e6  add -0x4,sp
ram:0008c3e8  st.w lp,0x0[sp]
ram:0008c3ec  mov r6,r10
ram:0008c3ee  cmp r0,r10
ram:0008c3f0  be 0x0008c400
ram:0008c3f2  andi 0x1,r7,r17
ram:0008c3f6  cmp r0,r17
ram:0008c3f8  be 0x0008c400
ram:0008c3fa  mov r10,r6
ram:0008c3fc  jarl 0x000afd6e,lp
ram:0008c400  LAB_ram_0008c400: ld.w 0x0[sp],lp
ram:0008c404  add 0x4,sp
ram:0008c406  jmp [lp]
*/
