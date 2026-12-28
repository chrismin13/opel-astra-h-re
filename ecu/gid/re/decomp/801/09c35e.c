// FUN_ram_0009c35e @ ram:0009c35e  (36 bytes)

void FUN_ram_0009c35e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0009f62e();
  FUN_ram_0009f86a(uVar1,param_2);
  return;
}


/* ---- disassembly ----
ram:0009c35e  add -0x8,sp
ram:0009c360  st.w lp,0x4[sp]
ram:0009c364  st.w r29,0x0[sp]
ram:0009c368  mov r7,r29
ram:0009c36a  jarl 0x0009f62e,lp
ram:0009c36e  mov r10,r6
ram:0009c370  mov r29,r7
ram:0009c372  jarl 0x0009f86a,lp
ram:0009c376  ld.w 0x4[sp],lp
ram:0009c37a  ld.w 0x0[sp],r29
ram:0009c37e  add 0x8,sp
ram:0009c380  jmp [lp]
*/
