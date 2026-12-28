// Obj_71ad8_dtor @ ram:00070222  (34 bytes)

/* Destructor */

void Obj_71ad8_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00070222  add -0x4,sp
ram:00070224  st.w lp,0x0[sp]
ram:00070228  mov r6,r10
ram:0007022a  cmp r0,r10
ram:0007022c  be 0x0007023c
ram:0007022e  andi 0x1,r7,r17
ram:00070232  cmp r0,r17
ram:00070234  be 0x0007023c
ram:00070236  mov r10,r6
ram:00070238  jarl 0x000afd6e,lp
ram:0007023c  LAB_ram_0007023c: ld.w 0x0[sp],lp
ram:00070240  add 0x4,sp
ram:00070242  jmp [lp]
*/
