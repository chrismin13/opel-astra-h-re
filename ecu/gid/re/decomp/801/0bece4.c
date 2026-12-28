// FUN_ram_000bece4 @ ram:000bece4  (94 bytes)

void FUN_ram_000bece4(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  int iVar2;
  int unaff_r29;
  int unaff_CTBP;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x10)))();
  FUN_ram_000c0950();
  if (*(int *)(unaff_gp + 0x3d5b0) == 0) {
    *(int *)(unaff_gp + 0x3d5b0) = unaff_r29 + -0x5a;
    FUN_ram_000c0cb4((int *)(unaff_gp + 0x3d5b0));
  }
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 4 + unaff_gp + 0x40000;
    if (*(int *)(iVar1 + -0x2ae0) == 0) {
      *(undefined4 *)(iVar1 + -0x2ae0) = param_1;
      FUN_ram_000c094e();
      goto LAB_ram_000bed40;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  FUN_ram_000c094e();
LAB_ram_000bed40:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3c)))();
  FUN_ram_000c095c(6);
  return;
}


/* ---- disassembly ----
ram:000bece4  callt 0x8
ram:000bece6  mov r6,r27
ram:000bece8  movhi 0x4,gp,r28
ram:000becec  jarl 0x000c0950,lp
ram:000becf0  ld.w -0x2a50[r28],r12
ram:000becf4  movea -0x2a50,r28,r28
ram:000becf8  cmp r0,r12
ram:000becfa  bne 0x000bed0e
ram:000becfc  movhi 0x0,r29,r11
ram:000bed00  movea -0x5a,r11,r11
ram:000bed04  st.w r11,0x0[r28]
ram:000bed08  mov r28,r6
ram:000bed0a  jarl 0x000c0cb4,lp
ram:000bed0e  LAB_ram_000bed0e: mov 0x0,r9
ram:000bed10  LAB_ram_000bed10: mov r9,r6
ram:000bed12  shl 0x2,r6
ram:000bed14  movhi 0x4,gp,r8
ram:000bed18  add r8,r6
ram:000bed1a  ld.w -0x2ae0[r6],r7
ram:000bed1e  movea -0x2ae0,r6,r6
ram:000bed22  cmp r0,r7
ram:000bed24  bne 0x000bed32
ram:000bed26  st.w r27,0x0[r6]
ram:000bed2a  jarl 0x000c094e,lp
ram:000bed2e  mov 0x0,r10
ram:000bed30  br 0x000bed40
ram:000bed32  LAB_ram_000bed32: add 0x1,r9
ram:000bed34  addi -0x24,r9,r0
ram:000bed38  blt 0x000bed10
ram:000bed3a  jarl 0x000c094e,lp
ram:000bed3e  mov -0x1,r10
ram:000bed40  LAB_ram_000bed40: callt 0x1e
*/
