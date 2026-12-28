// FUN_ram_000c0c18 @ ram:000c0c18  (62 bytes)

void FUN_ram_000c0c18(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  undefined4 uStack00000000;
  
  uStack00000000 = param_1;
  FUN_ram_000c0950();
  if (*(undefined4 **)(unaff_gp + 0x3d5bc) == (undefined4 *)0x0) {
    if (*(int *)(unaff_gp + -0x5580) != 0) {
      iVar1 = FUN_ram_000c0952();
      FUN_ram_000c0c5a(iVar1 + 0xdc);
    }
    FUN_ram_000c0db2(2,uStack00000000);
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
ram:000c0c18  st.w r6,0x0[sp]
ram:000c0c1c  mov 0x0,r25
ram:000c0c1e  jarl 0x000c0950,lp
ram:000c0c22  movhi 0x4,gp,r27
ram:000c0c26  ld.w -0x2a44[r27],r27
ram:000c0c2a  br 0x000c0c3e
ram:000c0c2c  LAB_ram_000c0c2c: ld.w 0x0[r27],r26
ram:000c0c30  movhi 0x0,r29,lp
ram:000c0c34  movea 0x22,lp,lp
ram:000c0c38  jmp [r26]
ram:000c0c3e  LAB_ram_000c0c3e: cmp r0,r27
ram:000c0c40  bne 0x000c0c2c
ram:000c0c42  movhi 0x0,gp,r14
ram:000c0c46  ld.w -0x5580[r14],r14
ram:000c0c4a  cmp r0,r14
ram:000c0c4c  be 0x000c0c5a
ram:000c0c4e  jarl 0x000c0952,lp
ram:000c0c52  movea 0xdc,r10,r6
ram:000c0c56  jarl 0x000c0c5a,lp
*/
