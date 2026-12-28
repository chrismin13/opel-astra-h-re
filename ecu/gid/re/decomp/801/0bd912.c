// FUN_ram_000bd912 @ ram:000bd912  (32 bytes)

void FUN_ram_000bd912(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puStack_20;
  
  FUN_ram_000bd932();
  puStack_20 = param_1;
  FUN_ram_000bdd78(&puStack_20,FUN_ram_000bd8e6,param_2,param_3,param_4);
  *puStack_20 = 0;
  return;
}


/* ---- disassembly ----
ram:000bd912  addi -0x24,sp,sp
ram:000bd916  st.w r9,0x20[sp]
ram:000bd91a  st.w r8,0x1c[sp]
ram:000bd91e  st.w lp,0x10[sp]
ram:000bd922  st.w r28,0xc[sp]
ram:000bd926  addi 0xc,sp,r28
ram:000bd92a  st.w r29,0x8[sp]
ram:000bd92e  jarl 0x000bd932,r29
*/
