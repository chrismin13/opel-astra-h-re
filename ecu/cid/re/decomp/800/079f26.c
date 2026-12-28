// CInputFuelSensor_dtor @ ram:00079f26  (34 bytes)

/* Destructor */

void CInputFuelSensor_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079f26  add -0x4,sp
ram:00079f28  st.w lp,0x0[sp]
ram:00079f2c  mov r6,r10
ram:00079f2e  cmp r0,r10
ram:00079f30  be 0x00079f40
ram:00079f32  andi 0x1,r7,r17
ram:00079f36  cmp r0,r17
ram:00079f38  be 0x00079f40
ram:00079f3a  mov r10,r6
ram:00079f3c  jarl 0x000afd6e,lp
ram:00079f40  LAB_ram_00079f40: ld.w 0x0[sp],lp
ram:00079f44  add 0x4,sp
ram:00079f46  jmp [lp]
*/
