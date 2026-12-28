// FUN_ram_00096a6c @ ram:00096a6c  (64 bytes)

void FUN_ram_00096a6c(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0xc) == -0x70) {
    if (param_2 == '\0') {
      FUN_ram_0008b536(param_1 + 0xec,0xc,0x21);
    }
    else {
      FUN_ram_0008b536(param_1 + 0xec,3,0x10);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00096a6c  add -0x4,sp
ram:00096a6e  st.w lp,0x0[sp]
ram:00096a72  mov r6,r10
ram:00096a74  zxb r7
ram:00096a76  ld.bu 0xc[r10],r17
ram:00096a7a  addi -0x90,r17,r0
ram:00096a7e  bne 0x00096aa4
ram:00096a80  mov r7,r16
ram:00096a82  cmp r0,r16
ram:00096a84  be 0x00096a96
ram:00096a86  movea 0xec,r10,r6
ram:00096a8a  mov 0x3,r7
ram:00096a8c  movea 0x10,r0,r8
ram:00096a90  jarl 0x0008b536,lp
ram:00096a94  br 0x00096aa4
ram:00096a96  LAB_ram_00096a96: movea 0xec,r10,r6
ram:00096a9a  mov 0xc,r7
ram:00096a9c  movea 0x21,r0,r8
ram:00096aa0  jarl 0x0008b536,lp
ram:00096aa4  LAB_ram_00096aa4: ld.w 0x0[sp],lp
ram:00096aa8  add 0x4,sp
ram:00096aaa  jmp [lp]
*/
