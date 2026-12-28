// FUN_ram_000c0bf4 @ ram:000c0bf4  (36 bytes)

void FUN_ram_000c0bf4(undefined4 param_1)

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
ram:000c0bf4  addi -0x1c,sp,sp
ram:000c0bf8  st.w lp,0x18[sp]
ram:000c0bfc  st.w r28,0x14[sp]
ram:000c0c00  addi 0x14,sp,r28
ram:000c0c04  st.w r25,0x10[sp]
ram:000c0c08  st.w r26,0xc[sp]
ram:000c0c0c  st.w r27,0x8[sp]
ram:000c0c10  st.w r29,0x4[sp]
ram:000c0c14  jarl 0x000c0c18,r29
*/
