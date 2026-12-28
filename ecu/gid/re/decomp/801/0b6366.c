// FUN_ram_000b6366 @ ram:000b6366  (76 bytes)

void FUN_ram_000b6366(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = DAT_ram_01045e10 + param_2;
  param_1 = DAT_ram_01045e0c + param_1;
  iVar1 = FUN_ram_000ba4ca(0);
  while (iVar1 != 0) {
    FUN_ram_000b6342(param_1,param_2);
    iVar1 = FUN_ram_000ba470();
  }
  return;
}


/* ---- disassembly ----
ram:000b6366  add -0xc,sp
ram:000b6368  st.w lp,0x8[sp]
ram:000b636c  st.w r28,0x4[sp]
ram:000b6370  movhi 0x104,r0,r28
ram:000b6374  st.w r29,0x0[sp]
ram:000b6378  ld.w 0x5e10[r28],r28
ram:000b637c  movhi 0x104,r0,r29
ram:000b6380  ld.w 0x5e0c[r29],r29
ram:000b6384  add r7,r28
ram:000b6386  add r6,r29
ram:000b6388  mov 0x0,r6
ram:000b638a  jarl 0x000ba4ca,lp
ram:000b638e  cmp r0,r10
ram:000b6390  be 0x000b63a2
ram:000b6392  LAB_ram_000b6392: mov r29,r6
ram:000b6394  mov r28,r7
ram:000b6396  jarl 0x000b6342,lp
ram:000b639a  jarl 0x000ba470,lp
ram:000b639e  cmp r0,r10
ram:000b63a0  bne 0x000b6392
ram:000b63a2  LAB_ram_000b63a2: ld.w 0x4[sp],r28
ram:000b63a6  ld.w 0x0[sp],r29
ram:000b63aa  ld.w 0x8[sp],lp
ram:000b63ae  add 0xc,sp
ram:000b63b0  jmp [lp]
*/
