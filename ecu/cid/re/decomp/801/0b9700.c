// run_exit_table @ ram:000b9700  (80 bytes)

/* Runs 36 stored exit functions */

void run_exit_table(void)

{
  int unaff_gp;
  int iVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  int unaff_r29;
  int unaff_CTBP;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x10)))();
  lib_lock();
  iVar3 = 0x23;
  do {
    iVar1 = iVar3 * 4 + unaff_gp + 0x50000;
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + -0x3914);
    puVar2 = (undefined4 *)(iVar1 + -0x3914);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      *puVar2 = 0;
                    /* WARNING: Could not recover jumptable at 0x000b972e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(puVar2,0);
      return;
    }
    iVar1 = iVar3 + -1;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar1);
  if (*(code **)(unaff_gp + 0x4d2e8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000b9748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_gp + 0x4d2e8))();
    return;
  }
  lib_unlock();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3c)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x10)))();
  lib_lock();
  if (*(int *)(unaff_gp + 0x4c77c) == 0) {
    *(int *)(unaff_gp + 0x4c77c) = unaff_r29 + -0x5a;
    exit_list_add((int *)(unaff_gp + 0x4c77c));
  }
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 4 + unaff_gp + 0x50000;
    if (*(int *)(iVar1 + -0x3914) == 0) {
      *(undefined4 **)(iVar1 + -0x3914) = puVar2;
      lib_unlock();
      goto LAB_ram_000b97b4;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x24);
  lib_unlock();
LAB_ram_000b97b4:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3c)))();
  raise(6);
  return;
}


/* ---- disassembly ----
ram:000b9700  callt 0x8
ram:000b9702  jarl 0x000bafd4,lp
ram:000b9706  movea 0x23,r0,r28
ram:000b970a  LAB_ram_000b970a: mov r28,r6
ram:000b970c  shl 0x2,r6
ram:000b970e  movhi 0x5,gp,r10
ram:000b9712  add r10,r6
ram:000b9714  ld.w -0x3914[r6],r27
ram:000b9718  movea -0x3914,r6,r6
ram:000b971c  cmp r0,r27
ram:000b971e  be 0x000b9730
ram:000b9720  mov 0x0,r7
ram:000b9722  st.w r0,0x0[r6]
ram:000b9726  movhi 0x0,r29,lp
ram:000b972a  movea 0x2e,lp,lp
ram:000b972e  jmp [r27]
ram:000b9730  LAB_ram_000b9730: add -0x1,r28
ram:000b9732  bp 0x000b970a
ram:000b9734  movhi 0x5,gp,r28
ram:000b9738  ld.w -0x2d18[r28],r28
ram:000b973c  cmp r0,r28
ram:000b973e  be 0x000b9752
ram:000b9740  movhi 0x0,r29,lp
ram:000b9744  movea 0x48,lp,lp
ram:000b9748  jmp [r28]
ram:000b9752  LAB_ram_000b9752: jarl 0x000bafd2,lp
ram:000b9756  callt 0x1e
*/
