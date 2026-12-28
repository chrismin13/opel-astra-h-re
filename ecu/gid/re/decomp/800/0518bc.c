// FUN_ram_000518bc @ ram:000518bc  (28 bytes)

void FUN_ram_000518bc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0005073e();
  FUN_ram_00050d80(uVar1);
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:000518bc  add -0x4,sp
ram:000518be  st.w lp,0x0[sp]
ram:000518c2  jarl 0x0005073e,lp
ram:000518c6  mov r10,r6
ram:000518c8  jarl 0x00050d80,lp
ram:000518cc  jarl 0x0003aed8,lp
ram:000518d0  ld.w 0x0[sp],lp
ram:000518d4  add 0x4,sp
ram:000518d6  jmp [lp]
*/
