// clock_dtor @ ram:000361f2  (34 bytes)

/* Destructor */

void clock_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000361f2  add -0x4,sp
ram:000361f4  st.w lp,0x0[sp]
ram:000361f8  mov r6,r10
ram:000361fa  cmp r0,r10
ram:000361fc  be 0x0003620c
ram:000361fe  andi 0x1,r7,r17
ram:00036202  cmp r0,r17
ram:00036204  be 0x0003620c
ram:00036206  mov r10,r6
ram:00036208  jarl 0x000afd6e,lp
ram:0003620c  LAB_ram_0003620c: ld.w 0x0[sp],lp
ram:00036210  add 0x4,sp
ram:00036212  jmp [lp]
*/
