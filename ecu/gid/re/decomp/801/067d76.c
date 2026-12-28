// FUN_ram_00067d76 @ ram:00067d76  (74 bytes)

void FUN_ram_00067d76(int param_1)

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
ram:00067d76  add -0x4,sp
ram:00067d78  st.w lp,0x0[sp]
ram:00067d7c  mov r6,r11
ram:00067d7e  ld.bu 0x69[r11],r17
ram:00067d82  cmp r0,r17
ram:00067d84  be 0x00067da0
ram:00067d86  ld.w 0x2c[r11],r10
ram:00067d8a  ld.h 0x18[r10],r15
ram:00067d8e  ld.w 0x1c[r10],r14
ram:00067d92  mov 0x67d9e,lp
ram:00067d98  mov r15,r6
ram:00067d9a  add r11,r6
ram:00067d9c  jmp [r14]
ram:00067d9e  br 0x00067db8
ram:00067da0  LAB_ram_00067da0: ld.w 0x2c[r11],r10
ram:00067da4  ld.h 0x10[r10],r12
ram:00067da8  mov r12,r6
ram:00067daa  add r11,r6
ram:00067dac  ld.w 0x14[r10],r11
ram:00067db0  mov 0x67db8,lp
ram:00067db6  jmp [r11]
ram:00067db8  LAB_ram_00067db8: ld.w 0x0[sp],lp
ram:00067dbc  add 0x4,sp
ram:00067dbe  jmp [lp]
*/
