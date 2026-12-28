// FUN_ram_0009fc3a @ ram:0009fc3a  (36 bytes)

void FUN_ram_0009fc3a(int param_1)

{
  if (*(char *)(param_1 + 0x2a) != '\0') {
    FUN_ram_0009fc5e(param_1,*(undefined1 *)(param_1 + 0x2a));
  }
  return;
}


/* ---- disassembly ----
ram:0009fc3a  add -0x4,sp
ram:0009fc3c  st.w lp,0x0[sp]
ram:0009fc40  mov r6,r10
ram:0009fc42  ld.bu 0x2a[r10],r17
ram:0009fc46  cmp r0,r17
ram:0009fc48  be 0x0009fc56
ram:0009fc4a  mov r10,r6
ram:0009fc4c  ld.bu 0x2a[r10],r16
ram:0009fc50  mov r16,r7
ram:0009fc52  jarl 0x0009fc5e,lp
ram:0009fc56  LAB_ram_0009fc56: ld.w 0x0[sp],lp
ram:0009fc5a  add 0x4,sp
ram:0009fc5c  jmp [lp]
*/
