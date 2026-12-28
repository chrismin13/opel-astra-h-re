// FUN_ram_00082f2e @ ram:00082f2e  (84 bytes)

void FUN_ram_00082f2e(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 2) {
    if (*(char *)(param_1 + 0x551) != '\0') {
      FUN_ram_00083050(param_1);
    }
    if ((*(char *)(param_1 + 0x549) != '\0') && (*(int *)(param_1 + 0x54c) == 0)) {
      FUN_ram_00082f82(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00082f2e  add -0x8,sp
ram:00082f30  st.w lp,0x4[sp]
ram:00082f34  st.w r29,0x0[sp]
ram:00082f38  mov r6,r29
ram:00082f3a  ld.w 0x30[r29],r17
ram:00082f3e  cmp 0x2,r17
ram:00082f40  bne 0x00082f76
ram:00082f42  movea 0x544,r29,r15
ram:00082f46  addi 0x8,r15,r16
ram:00082f4a  ld.bu 0x5[r16],r14
ram:00082f4e  cmp r0,r14
ram:00082f50  be 0x00082f58
ram:00082f52  mov r29,r6
ram:00082f54  jarl 0x00083050,lp
ram:00082f58  LAB_ram_00082f58: ld.bu 0x549[r29],r13
ram:00082f5c  cmp r0,r13
ram:00082f5e  be 0x00082f76
ram:00082f60  movea 0x544,r29,r11
ram:00082f64  addi 0x8,r11,r12
ram:00082f68  ld.w 0x0[r12],r10
ram:00082f6c  cmp r0,r10
ram:00082f6e  bne 0x00082f76
ram:00082f70  mov r29,r6
ram:00082f72  jarl 0x00082f82,lp
ram:00082f76  LAB_ram_00082f76: ld.w 0x4[sp],lp
ram:00082f7a  ld.w 0x0[sp],r29
ram:00082f7e  add 0x8,sp
ram:00082f80  jmp [lp]
*/
