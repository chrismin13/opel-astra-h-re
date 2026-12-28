// FUN_ram_0007f1f6 @ ram:0007f1f6  (52 bytes)

void FUN_ram_0007f1f6(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(int *)(param_1 + 0xc) = DAT_ram_01044de0 + 1000;
  }
  FUN_ram_0007f418(param_1);
  return;
}


/* ---- disassembly ----
ram:0007f1f6  add -0x4,sp
ram:0007f1f8  st.w lp,0x0[sp]
ram:0007f1fc  mov r6,r10
ram:0007f1fe  ld.w 0x10[r10],r17
ram:0007f202  cmp r0,r17
ram:0007f204  bne 0x0007f21c
ram:0007f206  mov 0x1,r16
ram:0007f208  st.w r16,0x10[r10]
ram:0007f20c  movhi 0x104,r0,r15
ram:0007f210  ld.w 0x4de0[r15],r15
ram:0007f214  addi 0x3e8,r15,r15
ram:0007f218  st.w r15,0xc[r10]
ram:0007f21c  LAB_ram_0007f21c: mov r10,r6
ram:0007f21e  jarl 0x0007f418,lp
ram:0007f222  ld.w 0x0[sp],lp
ram:0007f226  add 0x4,sp
ram:0007f228  jmp [lp]
*/
