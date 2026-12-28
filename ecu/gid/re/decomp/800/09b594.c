// FUN_ram_0009b594 @ ram:0009b594  (36 bytes)

void FUN_ram_0009b594(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0009e864();
  FUN_ram_0009eaa0(uVar1,param_2);
  return;
}


/* ---- disassembly ----
ram:0009b594  add -0x8,sp
ram:0009b596  st.w lp,0x4[sp]
ram:0009b59a  st.w r29,0x0[sp]
ram:0009b59e  mov r7,r29
ram:0009b5a0  jarl 0x0009e864,lp
ram:0009b5a4  mov r10,r6
ram:0009b5a6  mov r29,r7
ram:0009b5a8  jarl 0x0009eaa0,lp
ram:0009b5ac  ld.w 0x4[sp],lp
ram:0009b5b0  ld.w 0x0[sp],r29
ram:0009b5b4  add 0x8,sp
ram:0009b5b6  jmp [lp]
*/
