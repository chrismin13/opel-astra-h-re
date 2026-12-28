// FUN_ram_000bf890 @ ram:000bf890  (24 bytes)

void FUN_ram_000bf890(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000bf862();
  FUN_ram_000c06e8(uVar1);
  return;
}


/* ---- disassembly ----
ram:000bf890  add -0x4,sp
ram:000bf892  st.w lp,0x0[sp]
ram:000bf896  jarl 0x000bf862,lp
ram:000bf89a  mov r10,r6
ram:000bf89c  jarl 0x000c06e8,lp
ram:000bf8a0  ld.w 0x0[sp],lp
ram:000bf8a4  add 0x4,sp
ram:000bf8a6  jmp [lp]
*/
