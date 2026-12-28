// FUN_ram_00082a8c @ ram:00082a8c  (84 bytes)

void FUN_ram_00082a8c(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 2) {
    if (*(char *)(param_1 + 0x551) != '\0') {
      FUN_ram_00082bae(param_1);
    }
    if ((*(char *)(param_1 + 0x549) != '\0') && (*(int *)(param_1 + 0x54c) == 0)) {
      FUN_ram_00082ae0(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00082a8c  add -0x8,sp
ram:00082a8e  st.w lp,0x4[sp]
ram:00082a92  st.w r29,0x0[sp]
ram:00082a96  mov r6,r29
ram:00082a98  ld.w 0x30[r29],r17
ram:00082a9c  cmp 0x2,r17
ram:00082a9e  bne 0x00082ad4
ram:00082aa0  movea 0x544,r29,r15
ram:00082aa4  addi 0x8,r15,r16
ram:00082aa8  ld.bu 0x5[r16],r14
ram:00082aac  cmp r0,r14
ram:00082aae  be 0x00082ab6
ram:00082ab0  mov r29,r6
ram:00082ab2  jarl 0x00082bae,lp
ram:00082ab6  LAB_ram_00082ab6: ld.bu 0x549[r29],r13
ram:00082aba  cmp r0,r13
ram:00082abc  be 0x00082ad4
ram:00082abe  movea 0x544,r29,r11
ram:00082ac2  addi 0x8,r11,r12
ram:00082ac6  ld.w 0x0[r12],r10
ram:00082aca  cmp r0,r10
ram:00082acc  bne 0x00082ad4
ram:00082ace  mov r29,r6
ram:00082ad0  jarl 0x00082ae0,lp
ram:00082ad4  LAB_ram_00082ad4: ld.w 0x4[sp],lp
ram:00082ad8  ld.w 0x0[sp],r29
ram:00082adc  add 0x8,sp
ram:00082ade  jmp [lp]
*/
