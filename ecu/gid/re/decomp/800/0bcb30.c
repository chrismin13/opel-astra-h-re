// FUN_ram_000bcb30 @ ram:000bcb30  (36 bytes)

undefined4
FUN_ram_000bcb30(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 *puStack_2c;
  int iStack_28;
  
  FUN_ram_000bcb54();
  puStack_2c = param_1;
  iStack_28 = param_2;
  uVar1 = FUN_ram_000bceb8(&puStack_2c,FUN_ram_000bcaf4,param_3,param_4,param_5);
  if (iStack_28 < 1) {
    if (param_2 != 0) {
      param_1[param_2 + -1] = 0;
    }
  }
  else {
    *puStack_2c = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000bcb30  addi -0x30,sp,sp
ram:000bcb34  st.w r9,0x2c[sp]
ram:000bcb38  st.w lp,0x1c[sp]
ram:000bcb3c  st.w r28,0x18[sp]
ram:000bcb40  addi 0x18,sp,r28
ram:000bcb44  st.w r26,0x14[sp]
ram:000bcb48  st.w r27,0x10[sp]
ram:000bcb4c  st.w r29,0xc[sp]
ram:000bcb50  jarl 0x000bcb54,r29
*/
