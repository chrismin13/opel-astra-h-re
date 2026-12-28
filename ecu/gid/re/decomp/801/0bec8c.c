// FUN_ram_000bec8c @ ram:000bec8c  (80 bytes)

void FUN_ram_000bec8c(void)

{
  int unaff_gp;
  int iVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  int unaff_r29;
  int unaff_CTBP;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x10)))();
  FUN_ram_000c0950();
  iVar3 = 0x23;
  do {
    iVar1 = iVar3 * 4 + unaff_gp + 0x40000;
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + -0x2ae0);
    puVar2 = (undefined4 *)(iVar1 + -0x2ae0);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      *puVar2 = 0;
                    /* WARNING: Could not recover jumptable at 0x000becba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(puVar2,0);
      return;
    }
    iVar1 = iVar3 + -1;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar1);
  if (*(code **)(unaff_gp + 0x3e0d8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000becd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_gp + 0x3e0d8))();
    return;
  }
  FUN_ram_000c094e();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3c)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x10)))();
  FUN_ram_000c0950();
  if (*(int *)(unaff_gp + 0x3d5b0) == 0) {
    *(int *)(unaff_gp + 0x3d5b0) = unaff_r29 + -0x5a;
    FUN_ram_000c0cb4((int *)(unaff_gp + 0x3d5b0));
  }
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 4 + unaff_gp + 0x40000;
    if (*(int *)(iVar1 + -0x2ae0) == 0) {
      *(undefined4 **)(iVar1 + -0x2ae0) = puVar2;
      FUN_ram_000c094e();
      goto LAB_ram_000bed40;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x24);
  FUN_ram_000c094e();
LAB_ram_000bed40:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3c)))();
  FUN_ram_000c095c(6);
  return;
}


/* ---- disassembly ----
ram:000bec8c  callt 0x8
ram:000bec8e  jarl 0x000c0950,lp
ram:000bec92  movea 0x23,r0,r28
ram:000bec96  LAB_ram_000bec96: mov r28,r6
ram:000bec98  shl 0x2,r6
ram:000bec9a  movhi 0x4,gp,r10
ram:000bec9e  add r10,r6
ram:000beca0  ld.w -0x2ae0[r6],r27
ram:000beca4  movea -0x2ae0,r6,r6
ram:000beca8  cmp r0,r27
ram:000becaa  be 0x000becbc
ram:000becac  mov 0x0,r7
ram:000becae  st.w r0,0x0[r6]
ram:000becb2  movhi 0x0,r29,lp
ram:000becb6  movea 0x2e,lp,lp
ram:000becba  jmp [r27]
ram:000becbc  LAB_ram_000becbc: add -0x1,r28
ram:000becbe  bp 0x000bec96
ram:000becc0  movhi 0x4,gp,r28
ram:000becc4  ld.w -0x1f28[r28],r28
ram:000becc8  cmp r0,r28
ram:000becca  be 0x000becde
ram:000beccc  movhi 0x0,r29,lp
ram:000becd0  movea 0x48,lp,lp
ram:000becd4  jmp [r28]
ram:000becde  LAB_ram_000becde: jarl 0x000c094e,lp
ram:000bece2  callt 0x1e
*/
