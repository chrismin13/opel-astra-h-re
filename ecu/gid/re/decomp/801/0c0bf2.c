// FUN_ram_000c0bf2 @ ram:000c0bf2  (2 bytes)

void FUN_ram_000c0bf2(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  
  FUN_ram_000c0c18();
  FUN_ram_000c0950();
  if (*(undefined4 **)(unaff_gp + 0x3d5bc) == (undefined4 *)0x0) {
    if (*(int *)(unaff_gp + -0x5580) != 0) {
      iVar1 = FUN_ram_000c0952();
      FUN_ram_000c0c5a(iVar1 + 0xdc);
    }
    FUN_ram_000c0db2(2,param_1);
    do {
    } while ((2 / 0 & 1) < 2);
    FUN_ram_000c094e();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000c0c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(unaff_gp + 0x3d5bc))();
  return;
}


/* ---- disassembly ----
ram:000c0bf2  mov gp,r0
*/
