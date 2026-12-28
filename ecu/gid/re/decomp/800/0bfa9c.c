// FUN_ram_000bfa9c @ ram:000bfa9c  (32 bytes)

undefined4 FUN_ram_000bfa9c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_ram_000bfabc();
  if (param_1 - 1U < 0x20) {
    iVar2 = FUN_ram_000bfa92();
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 * 4 + iVar2);
    if ((param_1 == 9) || (UNRECOVERED_JUMPTABLE == (code *)0x0)) {
      FUN_ram_000bfdd6(param_1);
    }
    else if (UNRECOVERED_JUMPTABLE != (code *)0x1) {
      *(undefined4 *)(param_1 * 4 + iVar2) = 0;
                    /* WARNING: Could not recover jumptable at 0x000bfb02. Too many branches */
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
ram:000bfa9c  addi -0x14,sp,sp
ram:000bfaa0  st.w lp,0x10[sp]
ram:000bfaa4  st.w r28,0xc[sp]
ram:000bfaa8  addi 0xc,sp,r28
ram:000bfaac  st.w r26,0x8[sp]
ram:000bfab0  st.w r27,0x4[sp]
ram:000bfab4  st.w r29,0x0[sp]
ram:000bfab8  jarl 0x000bfabc,r29
*/
