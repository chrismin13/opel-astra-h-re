// CCcMon_TyreLossFR_dtor @ ram:00083b0a  (34 bytes)

/* Destructor */

void CCcMon_TyreLossFR_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083b0a  add -0x4,sp
ram:00083b0c  st.w lp,0x0[sp]
ram:00083b10  mov r6,r10
ram:00083b12  cmp r0,r10
ram:00083b14  be 0x00083b24
ram:00083b16  andi 0x1,r7,r17
ram:00083b1a  cmp r0,r17
ram:00083b1c  be 0x00083b24
ram:00083b1e  mov r10,r6
ram:00083b20  jarl 0x000b0c1e,lp
ram:00083b24  LAB_ram_00083b24: ld.w 0x0[sp],lp
ram:00083b28  add 0x4,sp
ram:00083b2a  jmp [lp]
*/
