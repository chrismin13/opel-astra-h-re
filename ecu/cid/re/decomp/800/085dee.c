// Obj_876e2_dtor @ ram:00085dee  (34 bytes)

/* Destructor */

void Obj_876e2_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00085dee  add -0x4,sp
ram:00085df0  st.w lp,0x0[sp]
ram:00085df4  mov r6,r10
ram:00085df6  cmp r0,r10
ram:00085df8  be 0x00085e08
ram:00085dfa  andi 0x1,r7,r17
ram:00085dfe  cmp r0,r17
ram:00085e00  be 0x00085e08
ram:00085e02  mov r10,r6
ram:00085e04  jarl 0x000afd6e,lp
ram:00085e08  LAB_ram_00085e08: ld.w 0x0[sp],lp
ram:00085e0c  add 0x4,sp
ram:00085e0e  jmp [lp]
*/
