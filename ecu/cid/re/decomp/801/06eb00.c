// CAverageSpeed_dtor @ ram:0006eb00  (34 bytes)

/* Destructor */

void CAverageSpeed_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006eb00  add -0x4,sp
ram:0006eb02  st.w lp,0x0[sp]
ram:0006eb06  mov r6,r10
ram:0006eb08  cmp r0,r10
ram:0006eb0a  be 0x0006eb1a
ram:0006eb0c  andi 0x1,r7,r17
ram:0006eb10  cmp r0,r17
ram:0006eb12  be 0x0006eb1a
ram:0006eb14  mov r10,r6
ram:0006eb16  jarl 0x000b0c1e,lp
ram:0006eb1a  LAB_ram_0006eb1a: ld.w 0x0[sp],lp
ram:0006eb1e  add 0x4,sp
ram:0006eb20  jmp [lp]
*/
