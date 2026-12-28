// FUN_ram_0003871e @ ram:0003871e  (38 bytes)

void FUN_ram_0003871e(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000089ea();
  FUN_ram_000389a4(uVar1,param_1 + 8);
  return;
}


/* ---- disassembly ----
ram:0003871e  add -0x8,sp
ram:00038720  st.w lp,0x4[sp]
ram:00038724  st.w r29,0x0[sp]
ram:00038728  mov r6,r29
ram:0003872a  jarl 0x000089ea,lp
ram:0003872e  mov r10,r6
ram:00038730  movea 0x8,r29,r7
ram:00038734  jarl 0x000389a4,lp
ram:00038738  ld.w 0x4[sp],lp
ram:0003873c  ld.w 0x0[sp],r29
ram:00038740  add 0x8,sp
ram:00038742  jmp [lp]
*/
