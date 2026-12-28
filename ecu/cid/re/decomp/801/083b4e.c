// CCcMon_TyreLossRR_dtor @ ram:00083b4e  (34 bytes)

/* Destructor */

void CCcMon_TyreLossRR_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083b4e  add -0x4,sp
ram:00083b50  st.w lp,0x0[sp]
ram:00083b54  mov r6,r10
ram:00083b56  cmp r0,r10
ram:00083b58  be 0x00083b68
ram:00083b5a  andi 0x1,r7,r17
ram:00083b5e  cmp r0,r17
ram:00083b60  be 0x00083b68
ram:00083b62  mov r10,r6
ram:00083b64  jarl 0x000b0c1e,lp
ram:00083b68  LAB_ram_00083b68: ld.w 0x0[sp],lp
ram:00083b6c  add 0x4,sp
ram:00083b6e  jmp [lp]
*/
