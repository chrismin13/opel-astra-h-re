// CInputFuelSensor_dtor @ ram:0007a4b0  (34 bytes)

/* Destructor */

void CInputFuelSensor_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a4b0  add -0x4,sp
ram:0007a4b2  st.w lp,0x0[sp]
ram:0007a4b6  mov r6,r10
ram:0007a4b8  cmp r0,r10
ram:0007a4ba  be 0x0007a4ca
ram:0007a4bc  andi 0x1,r7,r17
ram:0007a4c0  cmp r0,r17
ram:0007a4c2  be 0x0007a4ca
ram:0007a4c4  mov r10,r6
ram:0007a4c6  jarl 0x000b0c1e,lp
ram:0007a4ca  LAB_ram_0007a4ca: ld.w 0x0[sp],lp
ram:0007a4ce  add 0x4,sp
ram:0007a4d0  jmp [lp]
*/
