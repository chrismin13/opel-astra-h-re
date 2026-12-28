// FUN_ram_000676b4 @ ram:000676b4  (38 bytes)

void FUN_ram_000676b4(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0005073e();
  FUN_ram_0004d8de(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:000676b4  add -0x8,sp
ram:000676b6  st.w lp,0x4[sp]
ram:000676ba  st.w r29,0x0[sp]
ram:000676be  mov r6,r29
ram:000676c0  jarl 0x0005073e,lp
ram:000676c4  movea 0x4,r10,r6
ram:000676c8  mov r29,r7
ram:000676ca  jarl 0x0004d8de,lp
ram:000676ce  ld.w 0x0[sp],r29
ram:000676d2  ld.w 0x4[sp],lp
ram:000676d6  add 0x8,sp
ram:000676d8  jmp [lp]
*/
