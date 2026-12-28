// CInputOutsideTemp_dtor @ ram:00079ee2  (34 bytes)

/* Destructor */

void CInputOutsideTemp_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079ee2  add -0x4,sp
ram:00079ee4  st.w lp,0x0[sp]
ram:00079ee8  mov r6,r10
ram:00079eea  cmp r0,r10
ram:00079eec  be 0x00079efc
ram:00079eee  andi 0x1,r7,r17
ram:00079ef2  cmp r0,r17
ram:00079ef4  be 0x00079efc
ram:00079ef6  mov r10,r6
ram:00079ef8  jarl 0x000afd6e,lp
ram:00079efc  LAB_ram_00079efc: ld.w 0x0[sp],lp
ram:00079f00  add 0x4,sp
ram:00079f02  jmp [lp]
*/
