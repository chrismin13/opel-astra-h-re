// FUN_ram_00067d3c @ ram:00067d3c  (74 bytes)

void FUN_ram_00067d3c(int param_1)

{
  if (*(char *)(param_1 + 0x69) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00067d3c  add -0x4,sp
ram:00067d3e  st.w lp,0x0[sp]
ram:00067d42  mov r6,r11
ram:00067d44  ld.bu 0x69[r11],r17
ram:00067d48  cmp r0,r17
ram:00067d4a  be 0x00067d66
ram:00067d4c  ld.w 0x2c[r11],r10
ram:00067d50  ld.h 0x18[r10],r15
ram:00067d54  ld.w 0x1c[r10],r14
ram:00067d58  mov 0x67d64,lp
ram:00067d5e  mov r15,r6
ram:00067d60  add r11,r6
ram:00067d62  jmp [r14]
ram:00067d64  br 0x00067d7e
ram:00067d66  LAB_ram_00067d66: ld.w 0x2c[r11],r10
ram:00067d6a  ld.h 0x10[r10],r12
ram:00067d6e  mov r12,r6
ram:00067d70  add r11,r6
ram:00067d72  ld.w 0x14[r10],r11
ram:00067d76  mov 0x67d7e,lp
ram:00067d7c  jmp [r11]
ram:00067d7e  LAB_ram_00067d7e: ld.w 0x0[sp],lp
ram:00067d82  add 0x4,sp
ram:00067d84  jmp [lp]
*/
