// FUN_ram_0006a70c @ ram:0006a70c  (42 bytes)

void FUN_ram_0006a70c(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0x19,0,uVar1);
  FUN_ram_0006b280();
  FUN_ram_0006b348();
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:0006a70c  add -0x4,sp
ram:0006a70e  st.w lp,0x0[sp]
ram:0006a712  jarl 0x000089ea,lp
ram:0006a716  mov r10,r8
ram:0006a718  movea 0x19,r0,r6
ram:0006a71c  mov 0x0,r7
ram:0006a71e  jarl 0x0003a088,lp
ram:0006a722  jarl 0x0006b280,lp
ram:0006a726  jarl 0x0006b348,lp
ram:0006a72a  jarl 0x0003aed8,lp
ram:0006a72e  ld.w 0x0[sp],lp
ram:0006a732  add 0x4,sp
ram:0006a734  jmp [lp]
*/
