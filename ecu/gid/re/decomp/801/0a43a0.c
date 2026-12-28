// FUN_ram_000a43a0 @ ram:000a43a0  (54 bytes)

void FUN_ram_000a43a0(int param_1)

{
  if (*(int *)(param_1 + 4) == 6) {
    FUN_ram_000a4428(param_1,*(undefined4 *)(param_1 + 0x1c),0x91);
  }
  else {
    FUN_ram_000a4428(param_1,*(undefined4 *)(param_1 + 8),0x91);
  }
  return;
}


/* ---- disassembly ----
ram:000a43a0  add -0x4,sp
ram:000a43a2  st.w lp,0x0[sp]
ram:000a43a6  mov r6,r10
ram:000a43a8  ld.w 0x4[r10],r17
ram:000a43ac  cmp 0x6,r17
ram:000a43ae  bne 0x000a43c0
ram:000a43b0  mov r10,r6
ram:000a43b2  ld.w 0x1c[r10],r7
ram:000a43b6  movea 0x91,r0,r8
ram:000a43ba  jarl 0x000a4428,lp
ram:000a43be  br 0x000a43ce
ram:000a43c0  LAB_ram_000a43c0: mov r10,r6
ram:000a43c2  ld.w 0x8[r10],r7
ram:000a43c6  movea 0x91,r0,r8
ram:000a43ca  jarl 0x000a4428,lp
ram:000a43ce  LAB_ram_000a43ce: ld.w 0x0[sp],lp
ram:000a43d2  add 0x4,sp
ram:000a43d4  jmp [lp]
*/
