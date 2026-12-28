// FUN_ram_000a354c @ ram:000a354c  (54 bytes)

void FUN_ram_000a354c(int param_1)

{
  if (*(int *)(param_1 + 4) == 6) {
    FUN_ram_000a365e(param_1,*(undefined4 *)(param_1 + 8),0x90);
  }
  else {
    FUN_ram_000a365e(param_1,*(undefined4 *)(param_1 + 0x18),0x90);
  }
  return;
}


/* ---- disassembly ----
ram:000a354c  add -0x4,sp
ram:000a354e  st.w lp,0x0[sp]
ram:000a3552  mov r6,r10
ram:000a3554  ld.w 0x4[r10],r17
ram:000a3558  cmp 0x6,r17
ram:000a355a  bne 0x000a356c
ram:000a355c  mov r10,r6
ram:000a355e  ld.w 0x8[r10],r7
ram:000a3562  movea 0x90,r0,r8
ram:000a3566  jarl 0x000a365e,lp
ram:000a356a  br 0x000a357a
ram:000a356c  LAB_ram_000a356c: mov r10,r6
ram:000a356e  ld.w 0x18[r10],r7
ram:000a3572  movea 0x90,r0,r8
ram:000a3576  jarl 0x000a365e,lp
ram:000a357a  LAB_ram_000a357a: ld.w 0x0[sp],lp
ram:000a357e  add 0x4,sp
ram:000a3580  jmp [lp]
*/
