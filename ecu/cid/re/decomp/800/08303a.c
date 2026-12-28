// CCcMon_TyreLossFL_dtor @ ram:0008303a  (34 bytes)

/* Destructor */

void CCcMon_TyreLossFL_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008303a  add -0x4,sp
ram:0008303c  st.w lp,0x0[sp]
ram:00083040  mov r6,r10
ram:00083042  cmp r0,r10
ram:00083044  be 0x00083054
ram:00083046  andi 0x1,r7,r17
ram:0008304a  cmp r0,r17
ram:0008304c  be 0x00083054
ram:0008304e  mov r10,r6
ram:00083050  jarl 0x000afd6e,lp
ram:00083054  LAB_ram_00083054: ld.w 0x0[sp],lp
ram:00083058  add 0x4,sp
ram:0008305a  jmp [lp]
*/
