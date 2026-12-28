// FUN_ram_0006a72c @ ram:0006a72c  (42 bytes)

void FUN_ram_0006a72c(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x19,0,uVar1);
  FUN_ram_0006b300();
  FUN_ram_0006b3c8();
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:0006a72c  add -0x4,sp
ram:0006a72e  st.w lp,0x0[sp]
ram:0006a732  jarl 0x000089ea,lp
ram:0006a736  mov r10,r8
ram:0006a738  movea 0x19,r0,r6
ram:0006a73c  mov 0x0,r7
ram:0006a73e  jarl 0x00039df2,lp
ram:0006a742  jarl 0x0006b300,lp
ram:0006a746  jarl 0x0006b3c8,lp
ram:0006a74a  jarl 0x0003ac42,lp
ram:0006a74e  ld.w 0x0[sp],lp
ram:0006a752  add 0x4,sp
ram:0006a754  jmp [lp]
*/
