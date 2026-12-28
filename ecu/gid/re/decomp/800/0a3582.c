// FUN_ram_000a3582 @ ram:000a3582  (54 bytes)

void FUN_ram_000a3582(int param_1)

{
  if (*(int *)(param_1 + 4) == 6) {
    FUN_ram_000a365e(param_1,*(undefined4 *)(param_1 + 8),0x92);
  }
  else {
    FUN_ram_000a365e(param_1,*(undefined4 *)(param_1 + 8),0x92);
  }
  return;
}


/* ---- disassembly ----
ram:000a3582  add -0x4,sp
ram:000a3584  st.w lp,0x0[sp]
ram:000a3588  mov r6,r10
ram:000a358a  ld.w 0x4[r10],r17
ram:000a358e  cmp 0x6,r17
ram:000a3590  bne 0x000a35a2
ram:000a3592  mov r10,r6
ram:000a3594  ld.w 0x8[r10],r7
ram:000a3598  movea 0x92,r0,r8
ram:000a359c  jarl 0x000a365e,lp
ram:000a35a0  br 0x000a35b0
ram:000a35a2  LAB_ram_000a35a2: mov r10,r6
ram:000a35a4  ld.w 0x8[r10],r7
ram:000a35a8  movea 0x92,r0,r8
ram:000a35ac  jarl 0x000a365e,lp
ram:000a35b0  LAB_ram_000a35b0: ld.w 0x0[sp],lp
ram:000a35b4  add 0x4,sp
ram:000a35b6  jmp [lp]
*/
