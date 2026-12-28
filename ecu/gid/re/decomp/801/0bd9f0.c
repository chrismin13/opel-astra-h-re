// FUN_ram_000bd9f0 @ ram:000bd9f0  (36 bytes)

undefined4
FUN_ram_000bd9f0(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 *puStack_2c;
  int iStack_28;
  
  FUN_ram_000bda14();
  puStack_2c = param_1;
  iStack_28 = param_2;
  uVar1 = FUN_ram_000bdd78(&puStack_2c,FUN_ram_000bd9b4,param_3,param_4,param_5);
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
ram:000bd9f0  addi -0x30,sp,sp
ram:000bd9f4  st.w r9,0x2c[sp]
ram:000bd9f8  st.w lp,0x1c[sp]
ram:000bd9fc  st.w r28,0x18[sp]
ram:000bda00  addi 0x18,sp,r28
ram:000bda04  st.w r26,0x14[sp]
ram:000bda08  st.w r27,0x10[sp]
ram:000bda0c  st.w r29,0xc[sp]
ram:000bda10  jarl 0x000bda14,r29
*/
