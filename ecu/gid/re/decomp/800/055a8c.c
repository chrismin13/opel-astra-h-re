// FUN_ram_00055a8c @ ram:00055a8c  (76 bytes)

void FUN_ram_00055a8c(int param_1)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_1 + 0xd6) != '\0') && (*(char *)(param_1 + 0x6fd) == '\0')) {
    if (*(char *)(param_1 + 0xde) != '\0') {
      FUN_ram_000558ba(param_1,0xc0);
    }
    uVar1 = FUN_ram_00055a44();
    FUN_ram_00038f84(&DAT_ram_01028904,uVar1,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00055a8c  add -0x8,sp
ram:00055a8e  st.w lp,0x4[sp]
ram:00055a92  st.w r29,0x0[sp]
ram:00055a96  mov r6,r29
ram:00055a98  ld.bu 0xd6[r29],r17
ram:00055a9c  cmp r0,r17
ram:00055a9e  be 0x00055acc
ram:00055aa0  ld.bu 0x6fd[r29],r16
ram:00055aa4  cmp r0,r16
ram:00055aa6  bne 0x00055acc
ram:00055aa8  ld.bu 0xde[r29],r15
ram:00055aac  cmp r0,r15
ram:00055aae  be 0x00055aba
ram:00055ab0  mov r29,r6
ram:00055ab2  movea 0xc0,r0,r7
ram:00055ab6  jarl 0x000558ba,lp
ram:00055aba  LAB_ram_00055aba: jarl 0x00055a44,lp
ram:00055abe  mov r10,r7
ram:00055ac0  mov r29,r8
ram:00055ac2  mov 0x1028904,r6
ram:00055ac8  jarl 0x00038f84,lp
ram:00055acc  LAB_ram_00055acc: ld.w 0x0[sp],r29
ram:00055ad0  ld.w 0x4[sp],lp
ram:00055ad4  add 0x8,sp
ram:00055ad6  jmp [lp]
*/
