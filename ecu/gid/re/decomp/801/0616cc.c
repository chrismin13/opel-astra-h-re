// FUN_ram_000616cc @ ram:000616cc  (50 bytes)

void FUN_ram_000616cc(int param_1)

{
  int iVar1;
  
  FUN_ram_00061d9c();
  FUN_ram_00039638(param_1 + 0x9c);
  iVar1 = FUN_ram_00050760();
  FUN_ram_0004dc04(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:000616cc  add -0x8,sp
ram:000616ce  st.w lp,0x4[sp]
ram:000616d2  st.w r29,0x0[sp]
ram:000616d6  mov r6,r29
ram:000616d8  jarl 0x00061d9c,lp
ram:000616dc  movea 0x9c,r29,r6
ram:000616e0  jarl 0x00039638,lp
ram:000616e4  jarl 0x00050760,lp
ram:000616e8  movea 0x4,r10,r6
ram:000616ec  mov r29,r7
ram:000616ee  jarl 0x0004dc04,lp
ram:000616f2  ld.w 0x0[sp],r29
ram:000616f6  ld.w 0x4[sp],lp
ram:000616fa  add 0x8,sp
ram:000616fc  jmp [lp]
*/
