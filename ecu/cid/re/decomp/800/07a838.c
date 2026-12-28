// CCounterFuel_Read @ ram:0007a838  (44 bytes)

/* Accumulated count */

undefined2 CCounterFuel_Read(void)

{
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  CRollingCounter_Get(&uStack_7,fuel_counter,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:0007a838  add -0x8,sp
ram:0007a83a  st.w lp,0x4[sp]
ram:0007a83e  movhi 0x10b,r0,r7
ram:0007a842  ld.w 0x4e10[r7],r7
ram:0007a846  movea 0x1,sp,r6
ram:0007a84a  movea 0x2,sp,r8
ram:0007a84e  jarl 0x0006fe5c,lp
ram:0007a852  ld.hu 0x2[sp],r17
ram:0007a856  mov r17,r11
ram:0007a858  zxh r11
ram:0007a85a  mov r11,r10
ram:0007a85c  ld.w 0x4[sp],lp
ram:0007a860  add 0x8,sp
ram:0007a862  jmp [lp]
*/
