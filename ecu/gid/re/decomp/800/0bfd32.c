// FUN_ram_000bfd32 @ ram:000bfd32  (2 bytes)

void FUN_ram_000bfd32(undefined4 param_1)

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
ram:000bfd32  mov gp,r0
*/
