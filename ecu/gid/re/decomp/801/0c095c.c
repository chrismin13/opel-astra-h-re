// FUN_ram_000c095c @ ram:000c095c  (32 bytes)

undefined4 FUN_ram_000c095c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_ram_000c097c();
  if (param_1 - 1U < 0x20) {
    iVar2 = FUN_ram_000c0952();
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 * 4 + iVar2);
    if ((param_1 == 9) || (UNRECOVERED_JUMPTABLE == (code *)0x0)) {
      FUN_ram_000c0c96(param_1);
    }
    else if (UNRECOVERED_JUMPTABLE != (code *)0x1) {
      *(undefined4 *)(param_1 * 4 + iVar2) = 0;
                    /* WARNING: Could not recover jumptable at 0x000c09c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,iVar2);
      return uVar1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000c095c  addi -0x14,sp,sp
ram:000c0960  st.w lp,0x10[sp]
ram:000c0964  st.w r28,0xc[sp]
ram:000c0968  addi 0xc,sp,r28
ram:000c096c  st.w r26,0x8[sp]
ram:000c0970  st.w r27,0x4[sp]
ram:000c0974  st.w r29,0x0[sp]
ram:000c0978  jarl 0x000c097c,r29
*/
