// CCcMon_TyreLossFL_dtor @ ram:00083ae8  (34 bytes)

/* Destructor */

void CCcMon_TyreLossFL_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083ae8  add -0x4,sp
ram:00083aea  st.w lp,0x0[sp]
ram:00083aee  mov r6,r10
ram:00083af0  cmp r0,r10
ram:00083af2  be 0x00083b02
ram:00083af4  andi 0x1,r7,r17
ram:00083af8  cmp r0,r17
ram:00083afa  be 0x00083b02
ram:00083afc  mov r10,r6
ram:00083afe  jarl 0x000b0c1e,lp
ram:00083b02  LAB_ram_00083b02: ld.w 0x0[sp],lp
ram:00083b06  add 0x4,sp
ram:00083b08  jmp [lp]
*/
