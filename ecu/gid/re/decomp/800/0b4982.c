// FUN_ram_000b4982 @ ram:000b4982  (36 bytes)

void FUN_ram_000b4982(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_gp;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_ram_000b49a6();
  puVar2 = (undefined4 *)(unaff_gp + 0x39994);
  puVar1 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)*puVar2;
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    if ((param_1 == 0) || (((int *)puVar3[1] != (int *)0x0 && (param_1 == *(int *)puVar3[1]))))
    break;
    puVar1 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar1 == (undefined4 *)0x0) {
    *puVar2 = *puVar3;
  }
  else {
    *puVar1 = *puVar3;
  }
  if (puVar3[2] != 0) {
                    /* WARNING: Could not recover jumptable at 0x000b4a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar3[3])(puVar3[2],2,param_3,param_4,(code *)puVar3[3],*puVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000b4a22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)puVar3[3])();
  return;
}


/* ---- disassembly ----
ram:000b4982  addi -0x24,sp,sp
ram:000b4986  st.w lp,0x20[sp]
ram:000b498a  st.w r28,0x1c[sp]
ram:000b498e  addi 0x1c,sp,r28
ram:000b4992  st.w r25,0x18[sp]
ram:000b4996  st.w r26,0x14[sp]
ram:000b499a  st.w r27,0x10[sp]
ram:000b499e  st.w r29,0xc[sp]
ram:000b49a2  jarl 0x000b49a6,r29
*/
