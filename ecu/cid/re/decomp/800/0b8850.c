// run_exit_table @ ram:000b8850  (80 bytes)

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
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + -0x423c);
    puVar2 = (undefined4 *)(iVar1 + -0x423c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      *puVar2 = 0;
                    /* WARNING: Could not recover jumptable at 0x000b887e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(puVar2,0);
      return;
    }
    iVar1 = iVar3 + -1;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar1);
  if (*(code **)(unaff_gp + 0x4c9c0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000b8898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_gp + 0x4c9c0))();
    return;
  }
  lib_unlock();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3c)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x10)))();
  lib_lock();
  if (*(int *)(unaff_gp + 0x4be54) == 0) {
    *(int *)(unaff_gp + 0x4be54) = unaff_r29 + -0x5a;
    exit_list_add((int *)(unaff_gp + 0x4be54));
  }
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 4 + unaff_gp + 0x50000;
    if (*(int *)(iVar1 + -0x423c) == 0) {
      *(undefined4 **)(iVar1 + -0x423c) = puVar2;
      lib_unlock();
      goto LAB_ram_000b8904;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x24);
  lib_unlock();
LAB_ram_000b8904:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3c)))();
  raise(6);
  return;
}


/* ---- disassembly ----
ram:000b8850  callt 0x8
ram:000b8852  jarl 0x000ba124,lp
ram:000b8856  movea 0x23,r0,r28
ram:000b885a  LAB_ram_000b885a: mov r28,r6
ram:000b885c  shl 0x2,r6
ram:000b885e  movhi 0x5,gp,r10
ram:000b8862  add r10,r6
ram:000b8864  ld.w -0x423c[r6],r27
ram:000b8868  movea -0x423c,r6,r6
ram:000b886c  cmp r0,r27
ram:000b886e  be 0x000b8880
ram:000b8870  mov 0x0,r7
ram:000b8872  st.w r0,0x0[r6]
ram:000b8876  movhi 0x0,r29,lp
ram:000b887a  movea 0x2e,lp,lp
ram:000b887e  jmp [r27]
ram:000b8880  LAB_ram_000b8880: add -0x1,r28
ram:000b8882  bp 0x000b885a
ram:000b8884  movhi 0x5,gp,r28
ram:000b8888  ld.w -0x3640[r28],r28
ram:000b888c  cmp r0,r28
ram:000b888e  be 0x000b88a2
ram:000b8890  movhi 0x0,r29,lp
ram:000b8894  movea 0x48,lp,lp
ram:000b8898  jmp [r28]
ram:000b88a2  LAB_ram_000b88a2: jarl 0x000ba122,lp
ram:000b88a6  callt 0x1e
*/
