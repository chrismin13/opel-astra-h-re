// CBcFunction_IsBcEnabled @ ram:0006f800  (30 bytes)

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
ram:0006f800  add -0x4,sp
ram:0006f802  st.w lp,0x0[sp]
ram:0006f806  jarl 0x00071a1c,lp
ram:0006f80a  mov r10,r6
ram:0006f80c  jarl 0x00072ff4,lp
ram:0006f810  mov r10,r11
ram:0006f812  zxb r11
ram:0006f814  mov r11,r10
ram:0006f816  ld.w 0x0[sp],lp
ram:0006f81a  add 0x4,sp
ram:0006f81c  jmp [lp]
*/
