// CCounterFuel_dtor @ ram:0007ada0  (34 bytes)

/* Destructor */

void CCounterFuel_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ada0  add -0x4,sp
ram:0007ada2  st.w lp,0x0[sp]
ram:0007ada6  mov r6,r10
ram:0007ada8  cmp r0,r10
ram:0007adaa  be 0x0007adba
ram:0007adac  andi 0x1,r7,r17
ram:0007adb0  cmp r0,r17
ram:0007adb2  be 0x0007adba
ram:0007adb4  mov r10,r6
ram:0007adb6  jarl 0x000b0c1e,lp
ram:0007adba  LAB_ram_0007adba: ld.w 0x0[sp],lp
ram:0007adbe  add 0x4,sp
ram:0007adc0  jmp [lp]
*/
