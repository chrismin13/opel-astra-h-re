// FUN_ram_000bc8fe @ ram:000bc8fe  (32 bytes)

void FUN_ram_000bc8fe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_34;
  undefined1 *apuStack_30 [2];
  code *pcStack_28;
  code *pcStack_24;
  
  FUN_ram_000bc91e();
  pcStack_28 = FUN_ram_000bc8a0;
  pcStack_24 = FUN_ram_000bc8d2;
  uStack_34 = param_1;
  apuStack_30[0] = (undefined1 *)&uStack_34;
  FUN_ram_000bc166(apuStack_30,param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:000bc8fe  addi -0x34,sp,sp
ram:000bc902  st.w r9,0x30[sp]
ram:000bc906  st.w r8,0x2c[sp]
ram:000bc90a  st.w lp,0x20[sp]
ram:000bc90e  st.w r28,0x1c[sp]
ram:000bc912  addi 0x1c,sp,r28
ram:000bc916  st.w r29,0x18[sp]
ram:000bc91a  jarl 0x000bc91e,r29
*/
