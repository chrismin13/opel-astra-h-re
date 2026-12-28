// FUN_ram_000bca52 @ ram:000bca52  (32 bytes)

void FUN_ram_000bca52(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puStack_20;
  
  FUN_ram_000bca72();
  puStack_20 = param_1;
  FUN_ram_000bceb8(&puStack_20,FUN_ram_000bca26,param_2,param_3,param_4);
  *puStack_20 = 0;
  return;
}


/* ---- disassembly ----
ram:000bca52  addi -0x24,sp,sp
ram:000bca56  st.w r9,0x20[sp]
ram:000bca5a  st.w r8,0x1c[sp]
ram:000bca5e  st.w lp,0x10[sp]
ram:000bca62  st.w r28,0xc[sp]
ram:000bca66  addi 0xc,sp,r28
ram:000bca6a  st.w r29,0x8[sp]
ram:000bca6e  jarl 0x000bca72,r29
*/
