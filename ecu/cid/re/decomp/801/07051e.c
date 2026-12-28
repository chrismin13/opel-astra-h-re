// Obj_71c30_dtor @ ram:0007051e  (34 bytes)

/* Destructor */

void Obj_71c30_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007051e  add -0x4,sp
ram:00070520  st.w lp,0x0[sp]
ram:00070524  mov r6,r10
ram:00070526  cmp r0,r10
ram:00070528  be 0x00070538
ram:0007052a  andi 0x1,r7,r17
ram:0007052e  cmp r0,r17
ram:00070530  be 0x00070538
ram:00070532  mov r10,r6
ram:00070534  jarl 0x000b0c1e,lp
ram:00070538  LAB_ram_00070538: ld.w 0x0[sp],lp
ram:0007053c  add 0x4,sp
ram:0007053e  jmp [lp]
*/
