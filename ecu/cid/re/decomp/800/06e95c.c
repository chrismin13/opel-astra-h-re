// CAverageSpeed_dtor @ ram:0006e95c  (34 bytes)

/* Destructor */

void CAverageSpeed_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006e95c  add -0x4,sp
ram:0006e95e  st.w lp,0x0[sp]
ram:0006e962  mov r6,r10
ram:0006e964  cmp r0,r10
ram:0006e966  be 0x0006e976
ram:0006e968  andi 0x1,r7,r17
ram:0006e96c  cmp r0,r17
ram:0006e96e  be 0x0006e976
ram:0006e970  mov r10,r6
ram:0006e972  jarl 0x000afd6e,lp
ram:0006e976  LAB_ram_0006e976: ld.w 0x0[sp],lp
ram:0006e97a  add 0x4,sp
ram:0006e97c  jmp [lp]
*/
