// CBcFunction_GetUnits @ ram:0006f7e0  (28 bytes)

/* Unit setting from the settings database */

undefined4 CBcFunction_GetUnits(void)

{
  undefined4 uVar1;
  
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetUnits(uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:0006f7e0  add -0x4,sp
ram:0006f7e2  st.w lp,0x0[sp]
ram:0006f7e6  jarl 0x00071dc2,lp
ram:0006f7ea  mov r10,r6
ram:0006f7ec  jarl 0x00073438,lp
ram:0006f7f0  mov r10,r11
ram:0006f7f2  mov r11,r10
ram:0006f7f4  ld.w 0x0[sp],lp
ram:0006f7f8  add 0x4,sp
ram:0006f7fa  jmp [lp]
*/
