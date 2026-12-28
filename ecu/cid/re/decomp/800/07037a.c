// Obj_71c30_dtor @ ram:0007037a  (34 bytes)

/* Destructor */

void Obj_71c30_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007037a  add -0x4,sp
ram:0007037c  st.w lp,0x0[sp]
ram:00070380  mov r6,r10
ram:00070382  cmp r0,r10
ram:00070384  be 0x00070394
ram:00070386  andi 0x1,r7,r17
ram:0007038a  cmp r0,r17
ram:0007038c  be 0x00070394
ram:0007038e  mov r10,r6
ram:00070390  jarl 0x000afd6e,lp
ram:00070394  LAB_ram_00070394: ld.w 0x0[sp],lp
ram:00070398  add 0x4,sp
ram:0007039a  jmp [lp]
*/
