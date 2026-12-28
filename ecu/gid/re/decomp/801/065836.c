// FUN_ram_00065836 @ ram:00065836  (106 bytes)

void FUN_ram_00065836(int param_1)

{
  if (*(char *)(param_1 + 0x69) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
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
ram:00065836  add -0x8,sp
ram:00065838  st.w lp,0x4[sp]
ram:0006583c  st.w r29,0x0[sp]
ram:00065840  mov r6,r29
ram:00065842  ld.bu 0x69[r29],r17
ram:00065846  cmp r0,r17
ram:00065848  be 0x00065864
ram:0006584a  ld.w 0x2c[r29],r10
ram:0006584e  ld.h 0x18[r10],r15
ram:00065852  ld.w 0x1c[r10],r14
ram:00065856  mov 0x65862,lp
ram:0006585c  mov r15,r6
ram:0006585e  add r29,r6
ram:00065860  jmp [r14]
ram:00065862  br 0x00065894
ram:00065864  LAB_ram_00065864: ld.w 0x2c[r29],r10
ram:00065868  ld.h 0x78[r10],r12
ram:0006586c  ld.w 0x7c[r10],r11
ram:00065870  mov 0x6587c,lp
ram:00065876  mov r12,r6
ram:00065878  add r29,r6
ram:0006587a  jmp [r11]
ram:0006587c  ld.w 0x2c[r29],r10
ram:00065880  ld.h 0x10[r10],r17
ram:00065884  ld.w 0x14[r10],r16
ram:00065888  mov 0x65894,lp
ram:0006588e  mov r17,r6
ram:00065890  add r29,r6
ram:00065892  jmp [r16]
ram:00065894  LAB_ram_00065894: ld.w 0x0[sp],r29
ram:00065898  ld.w 0x4[sp],lp
ram:0006589c  add 0x8,sp
ram:0006589e  jmp [lp]
*/
