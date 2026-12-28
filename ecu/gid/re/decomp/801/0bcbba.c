// FUN_ram_000bcbba @ ram:000bcbba  (54 bytes)

void FUN_ram_000bcbba(short param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_000bced2();
  if (iVar1 != 0) {
    FUN_ram_000bcefc((int)param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000bcbba  add -0xc,sp
ram:000bcbbc  st.w lp,0x8[sp]
ram:000bcbc0  st.w r28,0x4[sp]
ram:000bcbc4  st.w r29,0x0[sp]
ram:000bcbc8  shl 0x10,r6
ram:000bcbca  sar 0x10,r6
ram:000bcbcc  mov r7,r28
ram:000bcbce  mov r6,r29
ram:000bcbd0  jarl 0x000bced2,lp
ram:000bcbd4  cmp r0,r10
ram:000bcbd6  be 0x000bcbe0
ram:000bcbd8  mov r29,r6
ram:000bcbda  mov r28,r7
ram:000bcbdc  jarl 0x000bcefc,lp
ram:000bcbe0  LAB_ram_000bcbe0: ld.w 0x4[sp],r28
ram:000bcbe4  ld.w 0x0[sp],r29
ram:000bcbe8  ld.w 0x8[sp],lp
ram:000bcbec  add 0xc,sp
ram:000bcbee  jmp [lp]
*/
