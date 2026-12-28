// DisplayCtrl_dtor_b @ ram:00041ffc  (34 bytes)

/* Frees the object */

void DisplayCtrl_dtor_b(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00041ffc  add -0x4,sp
ram:00041ffe  st.w lp,0x0[sp]
ram:00042002  mov r6,r10
ram:00042004  cmp r0,r10
ram:00042006  be 0x00042016
ram:00042008  andi 0x1,r7,r17
ram:0004200c  cmp r0,r17
ram:0004200e  be 0x00042016
ram:00042010  mov r10,r6
ram:00042012  jarl 0x000b0c1e,lp
ram:00042016  LAB_ram_00042016: ld.w 0x0[sp],lp
ram:0004201a  add 0x4,sp
ram:0004201c  jmp [lp]
*/
