// clock_dtor @ ram:00036204  (34 bytes)

/* Destructor */

void clock_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00036204  add -0x4,sp
ram:00036206  st.w lp,0x0[sp]
ram:0003620a  mov r6,r10
ram:0003620c  cmp r0,r10
ram:0003620e  be 0x0003621e
ram:00036210  andi 0x1,r7,r17
ram:00036214  cmp r0,r17
ram:00036216  be 0x0003621e
ram:00036218  mov r10,r6
ram:0003621a  jarl 0x000b0c1e,lp
ram:0003621e  LAB_ram_0003621e: ld.w 0x0[sp],lp
ram:00036222  add 0x4,sp
ram:00036224  jmp [lp]
*/
