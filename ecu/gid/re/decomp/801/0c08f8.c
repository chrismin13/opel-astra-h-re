// FUN_ram_000c08f8 @ ram:000c08f8  (44 bytes)

void FUN_ram_000c08f8(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  FUN_ram_000c08ac(param_1,param_2,param_3 | -(uint)(param_4 != 0));
  return;
}


/* ---- disassembly ----
ram:000c08f8  add -0xc,sp
ram:000c08fa  st.w lp,0x8[sp]
ram:000c08fe  st.w r28,0x4[sp]
ram:000c0902  st.w r29,0x0[sp]
ram:000c0906  cmp r0,r9
ram:000c0908  setfne r9
ram:000c090c  subr r0,r9
ram:000c090e  or r9,r8
ram:000c0910  jarl 0x000c08ac,lp
ram:000c0914  ld.w 0x4[sp],r28
ram:000c0918  ld.w 0x0[sp],r29
ram:000c091c  ld.w 0x8[sp],lp
ram:000c0920  add 0xc,sp
ram:000c0922  jmp [lp]
*/
