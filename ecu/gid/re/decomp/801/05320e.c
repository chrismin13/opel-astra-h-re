// FUN_ram_0005320e @ ram:0005320e  (26 bytes)

undefined1 FUN_ram_0005320e(void)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_00052cf6(&DAT_ram_010255b4);
  return uVar1;
}


/* ---- disassembly ----
ram:0005320e  add -0x4,sp
ram:00053210  st.w lp,0x0[sp]
ram:00053214  mov 0x10255b4,r6
ram:0005321a  jarl 0x00052cf6,lp
ram:0005321e  ld.w 0x0[sp],lp
ram:00053222  zxb r10
ram:00053224  add 0x4,sp
ram:00053226  jmp [lp]
*/
