// Obj_8490c_dtor @ ram:00083ac6  (34 bytes)

/* Destructor */

void Obj_8490c_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083ac6  add -0x4,sp
ram:00083ac8  st.w lp,0x0[sp]
ram:00083acc  mov r6,r10
ram:00083ace  cmp r0,r10
ram:00083ad0  be 0x00083ae0
ram:00083ad2  andi 0x1,r7,r17
ram:00083ad6  cmp r0,r17
ram:00083ad8  be 0x00083ae0
ram:00083ada  mov r10,r6
ram:00083adc  jarl 0x000b0c1e,lp
ram:00083ae0  LAB_ram_00083ae0: ld.w 0x0[sp],lp
ram:00083ae4  add 0x4,sp
ram:00083ae6  jmp [lp]
*/
