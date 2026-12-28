// FUN_ram_0007665e @ ram:0007665e  (44 bytes)

void FUN_ram_0007665e(int param_1)

{
  FUN_ram_00076b66(param_1);
  FUN_ram_000bd96e(param_1 + 0xc,&DAT_ram_000d4f94);
  return;
}


/* ---- disassembly ----
ram:0007665e  add -0x8,sp
ram:00076660  st.w lp,0x4[sp]
ram:00076664  st.w r29,0x0[sp]
ram:00076668  mov r6,r29
ram:0007666a  mov r29,r6
ram:0007666c  jarl 0x00076b66,lp
ram:00076670  movea 0xc,r29,r6
ram:00076674  mov 0xd4f94,r7
ram:0007667a  jarl 0x000bd96e,lp
ram:0007667e  ld.w 0x4[sp],lp
ram:00076682  ld.w 0x0[sp],r29
ram:00076686  add 0x8,sp
ram:00076688  jmp [lp]
*/
