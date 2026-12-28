// Obj_71afa_dtor @ ram:00070244  (34 bytes)

/* Destructor */

void Obj_71afa_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00070244  add -0x4,sp
ram:00070246  st.w lp,0x0[sp]
ram:0007024a  mov r6,r10
ram:0007024c  cmp r0,r10
ram:0007024e  be 0x0007025e
ram:00070250  andi 0x1,r7,r17
ram:00070254  cmp r0,r17
ram:00070256  be 0x0007025e
ram:00070258  mov r10,r6
ram:0007025a  jarl 0x000afd6e,lp
ram:0007025e  LAB_ram_0007025e: ld.w 0x0[sp],lp
ram:00070262  add 0x4,sp
ram:00070264  jmp [lp]
*/
