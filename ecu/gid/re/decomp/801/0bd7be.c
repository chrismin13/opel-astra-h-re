// FUN_ram_000bd7be @ ram:000bd7be  (32 bytes)

void FUN_ram_000bd7be(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_34;
  undefined1 *apuStack_30 [2];
  code *pcStack_28;
  code *pcStack_24;
  
  FUN_ram_000bd7de();
  pcStack_28 = FUN_ram_000bd760;
  pcStack_24 = FUN_ram_000bd792;
  uStack_34 = param_1;
  apuStack_30[0] = (undefined1 *)&uStack_34;
  FUN_ram_000bd026(apuStack_30,param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:000bd7be  addi -0x34,sp,sp
ram:000bd7c2  st.w r9,0x30[sp]
ram:000bd7c6  st.w r8,0x2c[sp]
ram:000bd7ca  st.w lp,0x20[sp]
ram:000bd7ce  st.w r28,0x1c[sp]
ram:000bd7d2  addi 0x1c,sp,r28
ram:000bd7d6  st.w r29,0x18[sp]
ram:000bd7da  jarl 0x000bd7de,r29
*/
