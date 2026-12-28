// FUN_ram_00061692 @ ram:00061692  (50 bytes)

void FUN_ram_00061692(int param_1)

{
  int iVar1;
  
  FUN_ram_00061d62();
  FUN_ram_000398da(param_1 + 0x9c);
  iVar1 = FUN_ram_0005073e();
  FUN_ram_0004dbe2(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00061692  add -0x8,sp
ram:00061694  st.w lp,0x4[sp]
ram:00061698  st.w r29,0x0[sp]
ram:0006169c  mov r6,r29
ram:0006169e  jarl 0x00061d62,lp
ram:000616a2  movea 0x9c,r29,r6
ram:000616a6  jarl 0x000398da,lp
ram:000616aa  jarl 0x0005073e,lp
ram:000616ae  movea 0x4,r10,r6
ram:000616b2  mov r29,r7
ram:000616b4  jarl 0x0004dbe2,lp
ram:000616b8  ld.w 0x0[sp],r29
ram:000616bc  ld.w 0x4[sp],lp
ram:000616c0  add 0x8,sp
ram:000616c2  jmp [lp]
*/
