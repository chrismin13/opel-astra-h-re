// CidHeaterControl_dtor @ ram:0004429a  (34 bytes)

/* Frees the object; inferred: place beside its Instance function */

void CidHeaterControl_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004429a  add -0x4,sp
ram:0004429c  st.w lp,0x0[sp]
ram:000442a0  mov r6,r10
ram:000442a2  cmp r0,r10
ram:000442a4  be 0x000442b4
ram:000442a6  andi 0x1,r7,r17
ram:000442aa  cmp r0,r17
ram:000442ac  be 0x000442b4
ram:000442ae  mov r10,r6
ram:000442b0  jarl 0x000afd6e,lp
ram:000442b4  LAB_ram_000442b4: ld.w 0x0[sp],lp
ram:000442b8  add 0x4,sp
ram:000442ba  jmp [lp]
*/
