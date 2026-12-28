// FUN_ram_000a434c @ ram:000a434c  (54 bytes)

void FUN_ram_000a434c(int param_1)

{
  if (*(int *)(param_1 + 4) == 6) {
    FUN_ram_000a4428(param_1,*(undefined4 *)(param_1 + 8),0x92);
  }
  else {
    FUN_ram_000a4428(param_1,*(undefined4 *)(param_1 + 8),0x92);
  }
  return;
}


/* ---- disassembly ----
ram:000a434c  add -0x4,sp
ram:000a434e  st.w lp,0x0[sp]
ram:000a4352  mov r6,r10
ram:000a4354  ld.w 0x4[r10],r17
ram:000a4358  cmp 0x6,r17
ram:000a435a  bne 0x000a436c
ram:000a435c  mov r10,r6
ram:000a435e  ld.w 0x8[r10],r7
ram:000a4362  movea 0x92,r0,r8
ram:000a4366  jarl 0x000a4428,lp
ram:000a436a  br 0x000a437a
ram:000a436c  LAB_ram_000a436c: mov r10,r6
ram:000a436e  ld.w 0x8[r10],r7
ram:000a4372  movea 0x92,r0,r8
ram:000a4376  jarl 0x000a4428,lp
ram:000a437a  LAB_ram_000a437a: ld.w 0x0[sp],lp
ram:000a437e  add 0x4,sp
ram:000a4380  jmp [lp]
*/
