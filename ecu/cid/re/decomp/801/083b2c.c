// CCcMon_TyreLossRL_dtor @ ram:00083b2c  (34 bytes)

/* Destructor */

void CCcMon_TyreLossRL_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083b2c  add -0x4,sp
ram:00083b2e  st.w lp,0x0[sp]
ram:00083b32  mov r6,r10
ram:00083b34  cmp r0,r10
ram:00083b36  be 0x00083b46
ram:00083b38  andi 0x1,r7,r17
ram:00083b3c  cmp r0,r17
ram:00083b3e  be 0x00083b46
ram:00083b40  mov r10,r6
ram:00083b42  jarl 0x000b0c1e,lp
ram:00083b46  LAB_ram_00083b46: ld.w 0x0[sp],lp
ram:00083b4a  add 0x4,sp
ram:00083b4c  jmp [lp]
*/
