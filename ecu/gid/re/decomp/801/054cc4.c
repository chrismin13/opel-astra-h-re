// FUN_ram_00054cc4 @ ram:00054cc4  (54 bytes)

void FUN_ram_00054cc4(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00054cc4  add -0xc,sp
ram:00054cc6  st.w lp,0x8[sp]
ram:00054cca  st.w r28,0x4[sp]
ram:00054cce  st.w r29,0x0[sp]
ram:00054cd2  mov r6,r29
ram:00054cd4  mov r7,r28
ram:00054cd6  cmp r0,r29
ram:00054cd8  be 0x00054cea
ram:00054cda  mov 0x0,r7
ram:00054cdc  jarl 0x000690f8,lp
ram:00054ce0  shr 0x1,r28
ram:00054ce2  bnc 0x00054cea
ram:00054ce4  mov r29,r6
ram:00054ce6  jarl 0x000b62e8,lp
ram:00054cea  LAB_ram_00054cea: ld.w 0x4[sp],r28
ram:00054cee  ld.w 0x0[sp],r29
ram:00054cf2  ld.w 0x8[sp],lp
ram:00054cf6  add 0xc,sp
ram:00054cf8  jmp [lp]
*/
