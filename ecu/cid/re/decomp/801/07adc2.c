// CCounterFuel_Read @ ram:0007adc2  (44 bytes)

/* Accumulated count */

undefined2 CCounterFuel_Read(void)

{
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  CRollingCounter_Get(&uStack_7,fuel_counter,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:0007adc2  add -0x8,sp
ram:0007adc4  st.w lp,0x4[sp]
ram:0007adc8  movhi 0x10b,r0,r7
ram:0007adcc  ld.w 0x5738[r7],r7
ram:0007add0  movea 0x1,sp,r6
ram:0007add4  movea 0x2,sp,r8
ram:0007add8  jarl 0x00070000,lp
ram:0007addc  ld.hu 0x2[sp],r17
ram:0007ade0  mov r17,r11
ram:0007ade2  zxh r11
ram:0007ade4  mov r11,r10
ram:0007ade6  ld.w 0x4[sp],lp
ram:0007adea  add 0x8,sp
ram:0007adec  jmp [lp]
*/
