// Obj_72464_dtor @ ram:00070bae  (34 bytes)

/* Destructor */

void Obj_72464_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00070bae  add -0x4,sp
ram:00070bb0  st.w lp,0x0[sp]
ram:00070bb4  mov r6,r10
ram:00070bb6  cmp r0,r10
ram:00070bb8  be 0x00070bc8
ram:00070bba  andi 0x1,r7,r17
ram:00070bbe  cmp r0,r17
ram:00070bc0  be 0x00070bc8
ram:00070bc2  mov r10,r6
ram:00070bc4  jarl 0x000afd6e,lp
ram:00070bc8  LAB_ram_00070bc8: ld.w 0x0[sp],lp
ram:00070bcc  add 0x4,sp
ram:00070bce  jmp [lp]
*/
