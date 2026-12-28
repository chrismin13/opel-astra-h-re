// FUN_ram_0003847c @ ram:0003847c  (38 bytes)

void FUN_ram_0003847c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00038702(uVar1,param_1 + 8);
  return;
}


/* ---- disassembly ----
ram:0003847c  add -0x8,sp
ram:0003847e  st.w lp,0x4[sp]
ram:00038482  st.w r29,0x0[sp]
ram:00038486  mov r6,r29
ram:00038488  jarl 0x000089ea,lp
ram:0003848c  mov r10,r6
ram:0003848e  movea 0x8,r29,r7
ram:00038492  jarl 0x00038702,lp
ram:00038496  ld.w 0x4[sp],lp
ram:0003849a  ld.w 0x0[sp],r29
ram:0003849e  add 0x8,sp
ram:000384a0  jmp [lp]
*/
