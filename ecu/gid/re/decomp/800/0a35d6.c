// FUN_ram_000a35d6 @ ram:000a35d6  (54 bytes)

void FUN_ram_000a35d6(int param_1)

{
  if (*(int *)(param_1 + 4) == 6) {
    FUN_ram_000a365e(param_1,*(undefined4 *)(param_1 + 0x1c),0x91);
  }
  else {
    FUN_ram_000a365e(param_1,*(undefined4 *)(param_1 + 8),0x91);
  }
  return;
}


/* ---- disassembly ----
ram:000a35d6  add -0x4,sp
ram:000a35d8  st.w lp,0x0[sp]
ram:000a35dc  mov r6,r10
ram:000a35de  ld.w 0x4[r10],r17
ram:000a35e2  cmp 0x6,r17
ram:000a35e4  bne 0x000a35f6
ram:000a35e6  mov r10,r6
ram:000a35e8  ld.w 0x1c[r10],r7
ram:000a35ec  movea 0x91,r0,r8
ram:000a35f0  jarl 0x000a365e,lp
ram:000a35f4  br 0x000a3604
ram:000a35f6  LAB_ram_000a35f6: mov r10,r6
ram:000a35f8  ld.w 0x8[r10],r7
ram:000a35fc  movea 0x91,r0,r8
ram:000a3600  jarl 0x000a365e,lp
ram:000a3604  LAB_ram_000a3604: ld.w 0x0[sp],lp
ram:000a3608  add 0x4,sp
ram:000a360a  jmp [lp]
*/
