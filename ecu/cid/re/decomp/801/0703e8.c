// Obj_71afa_dtor @ ram:000703e8  (34 bytes)

/* Destructor */

void Obj_71afa_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000703e8  add -0x4,sp
ram:000703ea  st.w lp,0x0[sp]
ram:000703ee  mov r6,r10
ram:000703f0  cmp r0,r10
ram:000703f2  be 0x00070402
ram:000703f4  andi 0x1,r7,r17
ram:000703f8  cmp r0,r17
ram:000703fa  be 0x00070402
ram:000703fc  mov r10,r6
ram:000703fe  jarl 0x000b0c1e,lp
ram:00070402  LAB_ram_00070402: ld.w 0x0[sp],lp
ram:00070406  add 0x4,sp
ram:00070408  jmp [lp]
*/
