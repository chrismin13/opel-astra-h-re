// CBcFunction_GetUnits @ ram:0006f63c  (28 bytes)

/* Unit setting from the settings database */

undefined4 CBcFunction_GetUnits(void)

{
  undefined4 uVar1;
  
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetUnits(uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:0006f63c  add -0x4,sp
ram:0006f63e  st.w lp,0x0[sp]
ram:0006f642  jarl 0x00071a1c,lp
ram:0006f646  mov r10,r6
ram:0006f648  jarl 0x00072fd8,lp
ram:0006f64c  mov r10,r11
ram:0006f64e  mov r11,r10
ram:0006f650  ld.w 0x0[sp],lp
ram:0006f654  add 0x4,sp
ram:0006f656  jmp [lp]
*/
