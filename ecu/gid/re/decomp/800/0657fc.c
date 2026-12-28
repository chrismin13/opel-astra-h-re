// FUN_ram_000657fc @ ram:000657fc  (106 bytes)

void FUN_ram_000657fc(int param_1)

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
ram:000657fc  add -0x8,sp
ram:000657fe  st.w lp,0x4[sp]
ram:00065802  st.w r29,0x0[sp]
ram:00065806  mov r6,r29
ram:00065808  ld.bu 0x69[r29],r17
ram:0006580c  cmp r0,r17
ram:0006580e  be 0x0006582a
ram:00065810  ld.w 0x2c[r29],r10
ram:00065814  ld.h 0x18[r10],r15
ram:00065818  ld.w 0x1c[r10],r14
ram:0006581c  mov 0x65828,lp
ram:00065822  mov r15,r6
ram:00065824  add r29,r6
ram:00065826  jmp [r14]
ram:00065828  br 0x0006585a
ram:0006582a  LAB_ram_0006582a: ld.w 0x2c[r29],r10
ram:0006582e  ld.h 0x78[r10],r12
ram:00065832  ld.w 0x7c[r10],r11
ram:00065836  mov 0x65842,lp
ram:0006583c  mov r12,r6
ram:0006583e  add r29,r6
ram:00065840  jmp [r11]
ram:00065842  ld.w 0x2c[r29],r10
ram:00065846  ld.h 0x10[r10],r17
ram:0006584a  ld.w 0x14[r10],r16
ram:0006584e  mov 0x6585a,lp
ram:00065854  mov r17,r6
ram:00065856  add r29,r6
ram:00065858  jmp [r16]
ram:0006585a  LAB_ram_0006585a: ld.w 0x0[sp],r29
ram:0006585e  ld.w 0x4[sp],lp
ram:00065862  add 0x8,sp
ram:00065864  jmp [lp]
*/
