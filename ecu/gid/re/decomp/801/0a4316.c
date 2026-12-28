// FUN_ram_000a4316 @ ram:000a4316  (54 bytes)

void FUN_ram_000a4316(int param_1)

{
  if (*(int *)(param_1 + 4) == 6) {
    FUN_ram_000a4428(param_1,*(undefined4 *)(param_1 + 8),0x90);
  }
  else {
    FUN_ram_000a4428(param_1,*(undefined4 *)(param_1 + 0x18),0x90);
  }
  return;
}


/* ---- disassembly ----
ram:000a4316  add -0x4,sp
ram:000a4318  st.w lp,0x0[sp]
ram:000a431c  mov r6,r10
ram:000a431e  ld.w 0x4[r10],r17
ram:000a4322  cmp 0x6,r17
ram:000a4324  bne 0x000a4336
ram:000a4326  mov r10,r6
ram:000a4328  ld.w 0x8[r10],r7
ram:000a432c  movea 0x90,r0,r8
ram:000a4330  jarl 0x000a4428,lp
ram:000a4334  br 0x000a4344
ram:000a4336  LAB_ram_000a4336: mov r10,r6
ram:000a4338  ld.w 0x18[r10],r7
ram:000a433c  movea 0x90,r0,r8
ram:000a4340  jarl 0x000a4428,lp
ram:000a4344  LAB_ram_000a4344: ld.w 0x0[sp],lp
ram:000a4348  add 0x4,sp
ram:000a434a  jmp [lp]
*/
