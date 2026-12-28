// CCcMon_TyreLossFR_dtor @ ram:0008305c  (34 bytes)

/* Destructor */

void CCcMon_TyreLossFR_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008305c  add -0x4,sp
ram:0008305e  st.w lp,0x0[sp]
ram:00083062  mov r6,r10
ram:00083064  cmp r0,r10
ram:00083066  be 0x00083076
ram:00083068  andi 0x1,r7,r17
ram:0008306c  cmp r0,r17
ram:0008306e  be 0x00083076
ram:00083070  mov r10,r6
ram:00083072  jarl 0x000afd6e,lp
ram:00083076  LAB_ram_00083076: ld.w 0x0[sp],lp
ram:0008307a  add 0x4,sp
ram:0008307c  jmp [lp]
*/
