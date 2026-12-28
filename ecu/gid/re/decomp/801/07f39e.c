// FUN_ram_0007f39e @ ram:0007f39e  (44 bytes)

void FUN_ram_0007f39e(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0007f1ac(param_1,param_2,&DAT_ram_000d6c60,FUN_ram_0008a926,3);
  return;
}


/* ---- disassembly ----
ram:0007f39e  add -0x8,sp
ram:0007f3a0  st.w lp,0x4[sp]
ram:0007f3a4  mov r6,r10
ram:0007f3a6  mov r7,r11
ram:0007f3a8  mov r10,r6
ram:0007f3aa  mov r11,r7
ram:0007f3ac  mov 0x8a926,r9
ram:0007f3b2  mov 0x3,r17
ram:0007f3b4  st.w r17,0x0[sp]
ram:0007f3b8  mov 0xd6c60,r8
ram:0007f3be  jarl 0x0007f1ac,lp
ram:0007f3c2  ld.w 0x4[sp],lp
ram:0007f3c6  add 0x8,sp
ram:0007f3c8  jmp [lp]
*/
