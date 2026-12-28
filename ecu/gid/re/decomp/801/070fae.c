// FUN_ram_00070fae @ ram:00070fae  (28 bytes)

undefined4 FUN_ram_00070fae(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00073590();
  uVar1 = FUN_ram_00074c06(uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:00070fae  add -0x4,sp
ram:00070fb0  st.w lp,0x0[sp]
ram:00070fb4  jarl 0x00073590,lp
ram:00070fb8  mov r10,r6
ram:00070fba  jarl 0x00074c06,lp
ram:00070fbe  mov r10,r11
ram:00070fc0  mov r11,r10
ram:00070fc2  ld.w 0x0[sp],lp
ram:00070fc6  add 0x4,sp
ram:00070fc8  jmp [lp]
*/
