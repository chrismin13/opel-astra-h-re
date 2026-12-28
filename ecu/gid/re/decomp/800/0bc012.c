// FUN_ram_000bc012 @ ram:000bc012  (42 bytes)

bool FUN_ram_000bc012(short param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000baa34((int)param_1);
  return (*(byte *)(iVar1 + 0x1c) & 0x10) == 0;
}


/* ---- disassembly ----
ram:000bc012  add -0x8,sp
ram:000bc014  st.w lp,0x4[sp]
ram:000bc018  shl 0x10,r6
ram:000bc01a  sar 0x10,r6
ram:000bc01c  st.w r29,0x0[sp]
ram:000bc020  mov 0x1,r29
ram:000bc022  jarl 0x000baa34,lp
ram:000bc026  tst1 0x4,0x1c[r10]
ram:000bc02a  be 0x000bc02e
ram:000bc02c  mov 0x0,r29
ram:000bc02e  LAB_ram_000bc02e: mov r29,r10
ram:000bc030  ld.w 0x0[sp],r29
ram:000bc034  ld.w 0x4[sp],lp
ram:000bc038  add 0x8,sp
ram:000bc03a  jmp [lp]
*/
