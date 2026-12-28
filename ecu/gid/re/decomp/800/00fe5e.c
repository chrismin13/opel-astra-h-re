// FUN_ram_0000fe5e @ ram:0000fe5e  (36 bytes)

void FUN_ram_0000fe5e(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_ram_0000fe82(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0000fe5e  add -0x8,sp
ram:0000fe60  st.w lp,0x4[sp]
ram:0000fe64  st.w r29,0x0[sp]
ram:0000fe68  mov 0x0,r29
ram:0000fe6a  LAB_ram_0000fe6a: mov r29,r6
ram:0000fe6c  jarl 0x0000fe82,lp
ram:0000fe70  add 0x1,r29
ram:0000fe72  cmp 0x2,r29
ram:0000fe74  blt 0x0000fe6a
ram:0000fe76  ld.w 0x4[sp],lp
ram:0000fe7a  ld.w 0x0[sp],r29
ram:0000fe7e  add 0x8,sp
ram:0000fe80  jmp [lp]
*/
