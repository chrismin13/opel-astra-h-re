// FUN_ram_000b766e @ ram:000b766e  (32 bytes)

bool FUN_ram_000b766e(int param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_000b7644(*(undefined4 *)(param_1 + 0x18),param_2);
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:000b766e  add -0x4,sp
ram:000b7670  st.w lp,0x0[sp]
ram:000b7674  ld.w 0x18[r6],r6
ram:000b7678  andi 0xffff,r7,r7
ram:000b767c  jarl 0x000b7644,lp
ram:000b7680  ld.w 0x0[sp],lp
ram:000b7684  cmp r0,r10
ram:000b7686  setfne r10
ram:000b768a  add 0x4,sp
ram:000b768c  jmp [lp]
*/
