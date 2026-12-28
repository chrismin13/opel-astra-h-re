// FUN_ram_000bddcc @ ram:000bddcc  (80 bytes)

void FUN_ram_000bddcc(void)

{
  int unaff_gp;
  int iVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  int unaff_r29;
  int unaff_CTBP;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x10)))();
  FUN_ram_000bfa90();
  iVar3 = 0x23;
  do {
    iVar1 = iVar3 * 4 + unaff_gp + 0x40000;
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + -0x3408);
    puVar2 = (undefined4 *)(iVar1 + -0x3408);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      *puVar2 = 0;
                    /* WARNING: Could not recover jumptable at 0x000bddfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(puVar2,0);
      return;
    }
    iVar1 = iVar3 + -1;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar1);
  if (*(code **)(unaff_gp + 0x3d7ac) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000bde14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_gp + 0x3d7ac))();
    return;
  }
  FUN_ram_000bfa8e();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3c)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x10)))();
  FUN_ram_000bfa90();
  if (*(int *)(unaff_gp + 0x3cc88) == 0) {
    *(int *)(unaff_gp + 0x3cc88) = unaff_r29 + -0x5a;
    FUN_ram_000bfdf4((int *)(unaff_gp + 0x3cc88));
  }
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 4 + unaff_gp + 0x40000;
    if (*(int *)(iVar1 + -0x3408) == 0) {
      *(undefined4 **)(iVar1 + -0x3408) = puVar2;
      FUN_ram_000bfa8e();
      goto LAB_ram_000bde80;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x24);
  FUN_ram_000bfa8e();
LAB_ram_000bde80:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3c)))();
  FUN_ram_000bfa9c(6);
  return;
}


/* ---- disassembly ----
ram:000bddcc  callt 0x8
ram:000bddce  jarl 0x000bfa90,lp
ram:000bddd2  movea 0x23,r0,r28
ram:000bddd6  LAB_ram_000bddd6: mov r28,r6
ram:000bddd8  shl 0x2,r6
ram:000bddda  movhi 0x4,gp,r10
ram:000bddde  add r10,r6
ram:000bdde0  ld.w -0x3408[r6],r27
ram:000bdde4  movea -0x3408,r6,r6
ram:000bdde8  cmp r0,r27
ram:000bddea  be 0x000bddfc
ram:000bddec  mov 0x0,r7
ram:000bddee  st.w r0,0x0[r6]
ram:000bddf2  movhi 0x0,r29,lp
ram:000bddf6  movea 0x2e,lp,lp
ram:000bddfa  jmp [r27]
ram:000bddfc  LAB_ram_000bddfc: add -0x1,r28
ram:000bddfe  bp 0x000bddd6
ram:000bde00  movhi 0x4,gp,r28
ram:000bde04  ld.w -0x2854[r28],r28
ram:000bde08  cmp r0,r28
ram:000bde0a  be 0x000bde1e
ram:000bde0c  movhi 0x0,r29,lp
ram:000bde10  movea 0x48,lp,lp
ram:000bde14  jmp [r28]
ram:000bde1e  LAB_ram_000bde1e: jarl 0x000bfa8e,lp
ram:000bde22  callt 0x1e
*/
