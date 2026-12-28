// CBcFunction_IsBcEnabled @ ram:0006f9a4  (30 bytes)

/* Board computer enabled in the EEPROM */

undefined1 CBcFunction_IsBcEnabled(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FuBC_get();
  uVar1 = FuBC_IsBcEnabled(uVar2);
  return uVar1;
}


/* ---- disassembly ----
ram:0006f9a4  add -0x4,sp
ram:0006f9a6  st.w lp,0x0[sp]
ram:0006f9aa  jarl 0x00071dc2,lp
ram:0006f9ae  mov r10,r6
ram:0006f9b0  jarl 0x00073454,lp
ram:0006f9b4  mov r10,r11
ram:0006f9b6  zxb r11
ram:0006f9b8  mov r11,r10
ram:0006f9ba  ld.w 0x0[sp],lp
ram:0006f9be  add 0x4,sp
ram:0006f9c0  jmp [lp]
*/
