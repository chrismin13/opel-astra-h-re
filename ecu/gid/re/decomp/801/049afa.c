// FUN_ram_00049afa @ ram:00049afa  (30 bytes)

int FUN_ram_00049afa(void)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_00048df8();
  sVar1 = FUN_ram_00043c2e(uVar2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:00049afa  add -0x4,sp
ram:00049afc  st.w lp,0x0[sp]
ram:00049b00  jarl 0x00048df8,lp
ram:00049b04  mov r10,r6
ram:00049b06  jarl 0x00043c2e,lp
ram:00049b0a  mov r10,r11
ram:00049b0c  sxh r11
ram:00049b0e  mov r11,r10
ram:00049b10  ld.w 0x0[sp],lp
ram:00049b14  add 0x4,sp
ram:00049b16  jmp [lp]
*/
