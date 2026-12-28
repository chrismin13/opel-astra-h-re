// FUN_ram_000c0db2 @ ram:000c0db2  (32 bytes)

undefined4 FUN_ram_000c0db2(void)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = '\x01';
  uVar1 = FUN_ram_000c1610();
  if (cVar2 != '\0') {
    FUN_ram_000c0d82(uVar1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000c0db2  add -0x4,sp
ram:000c0db4  st.w lp,0x0[sp]
ram:000c0db8  cmp 0x1,r0
ram:000c0dba  mov 0x0,r10
ram:000c0dbc  jarl 0x000c1610,lp
ram:000c0dc0  bnc 0x000c0dca
ram:000c0dc2  mov r10,r6
ram:000c0dc4  jarl 0x000c0d82,lp
ram:000c0dc8  mov -0x1,r10
ram:000c0dca  LAB_ram_000c0dca: ld.w 0x0[sp],lp
ram:000c0dce  add 0x4,sp
ram:000c0dd0  jmp [lp]
*/
