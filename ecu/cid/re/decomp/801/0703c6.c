// Obj_71ad8_dtor @ ram:000703c6  (34 bytes)

/* Destructor */

void Obj_71ad8_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000703c6  add -0x4,sp
ram:000703c8  st.w lp,0x0[sp]
ram:000703cc  mov r6,r10
ram:000703ce  cmp r0,r10
ram:000703d0  be 0x000703e0
ram:000703d2  andi 0x1,r7,r17
ram:000703d6  cmp r0,r17
ram:000703d8  be 0x000703e0
ram:000703da  mov r10,r6
ram:000703dc  jarl 0x000b0c1e,lp
ram:000703e0  LAB_ram_000703e0: ld.w 0x0[sp],lp
ram:000703e4  add 0x4,sp
ram:000703e6  jmp [lp]
*/
