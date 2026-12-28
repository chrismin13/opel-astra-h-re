// FUN_ram_000bfd34 @ ram:000bfd34  (36 bytes)

void FUN_ram_000bfd34(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  
  FUN_ram_000bfd58();
  FUN_ram_000bfa90();
  if (*(undefined4 **)(unaff_gp + 0x3cc94) == (undefined4 *)0x0) {
    if (*(int *)(unaff_gp + -0x5584) != 0) {
      iVar1 = FUN_ram_000bfa92();
      FUN_ram_000bfd9a(iVar1 + 0xdc);
    }
    FUN_ram_000bfef2(2,param_1);
    do {
    } while ((2 / 0 & 1) < 2);
    FUN_ram_000bfa8e();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000bfd78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(unaff_gp + 0x3cc94))();
  return;
}


/* ---- disassembly ----
ram:000bfd34  addi -0x1c,sp,sp
ram:000bfd38  st.w lp,0x18[sp]
ram:000bfd3c  st.w r28,0x14[sp]
ram:000bfd40  addi 0x14,sp,r28
ram:000bfd44  st.w r25,0x10[sp]
ram:000bfd48  st.w r26,0xc[sp]
ram:000bfd4c  st.w r27,0x8[sp]
ram:000bfd50  st.w r29,0x4[sp]
ram:000bfd54  jarl 0x000bfd58,r29
*/
