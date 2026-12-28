// FUN_ram_0009acf0 @ ram:0009acf0  (28 bytes)

void FUN_ram_0009acf0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00098400();
  FUN_ram_0009ad0c(uVar1);
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:0009acf0  add -0x4,sp
ram:0009acf2  st.w lp,0x0[sp]
ram:0009acf6  jarl 0x00098400,lp
ram:0009acfa  mov r10,r6
ram:0009acfc  jarl 0x0009ad0c,lp
ram:0009ad00  jarl 0x0003ac42,lp
ram:0009ad04  ld.w 0x0[sp],lp
ram:0009ad08  add 0x4,sp
ram:0009ad0a  jmp [lp]
*/
