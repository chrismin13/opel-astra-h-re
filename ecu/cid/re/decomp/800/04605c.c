// TempSensor_ctor @ ram:0004605c  (42 bytes)

/* Not initialised yet */

int TempSensor_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x30), param_1 != 0)) {
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004605c  add -0x4,sp
ram:0004605e  st.w lp,0x0[sp]
ram:00046062  cmp r0,r6
ram:00046064  bne 0x00046076
ram:00046066  movea 0x30,r0,r6
ram:0004606a  jarl 0x000afbec,lp
ram:0004606e  mov r10,r11
ram:00046070  mov r11,r6
ram:00046072  cmp r0,r6
ram:00046074  be 0x0004607a
ram:00046076  LAB_ram_00046076: st.b r0,0x28[r6]
ram:0004607a  LAB_ram_0004607a: mov r6,r11
ram:0004607c  mov r11,r10
ram:0004607e  ld.w 0x0[sp],lp
ram:00046082  add 0x4,sp
ram:00046084  jmp [lp]
*/
