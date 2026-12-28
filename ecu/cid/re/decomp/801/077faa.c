// CBcResetItemBase_dtor @ ram:00077faa  (34 bytes)

/* Destructor */

void CBcResetItemBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00077faa  add -0x4,sp
ram:00077fac  st.w lp,0x0[sp]
ram:00077fb0  mov r6,r10
ram:00077fb2  cmp r0,r10
ram:00077fb4  be 0x00077fc4
ram:00077fb6  andi 0x1,r7,r17
ram:00077fba  cmp r0,r17
ram:00077fbc  be 0x00077fc4
ram:00077fbe  mov r10,r6
ram:00077fc0  jarl 0x000b0c1e,lp
ram:00077fc4  LAB_ram_00077fc4: ld.w 0x0[sp],lp
ram:00077fc8  add 0x4,sp
ram:00077fca  jmp [lp]
*/
