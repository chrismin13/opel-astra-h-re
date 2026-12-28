// FUN_ram_00083c60 @ ram:00083c60  (68 bytes)

void FUN_ram_00083c60(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  FUN_ram_00038180(param_1 + 0x90);
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  return;
}


/* ---- disassembly ----
ram:00083c60  add -0x8,sp
ram:00083c62  st.w lp,0x4[sp]
ram:00083c66  st.w r29,0x0[sp]
ram:00083c6a  mov r6,r29
ram:00083c6c  mov 0x1,r17
ram:00083c6e  st.b r17,0x38[r29]
ram:00083c72  movea 0x90,r29,r6
ram:00083c76  jarl 0x00038180,lp
ram:00083c7a  ld.w 0x64[r29],r10
ram:00083c7e  addi 0x78,r10,r10
ram:00083c82  ld.h 0x0[r10],r15
ram:00083c86  mov r15,r16
ram:00083c88  add r29,r16
ram:00083c8a  mov r16,r6
ram:00083c8c  ld.w 0x4[r10],r14
ram:00083c90  mov 0x83c98,lp
ram:00083c96  jmp [r14]
ram:00083c98  ld.w 0x4[sp],lp
ram:00083c9c  ld.w 0x0[sp],r29
ram:00083ca0  add 0x8,sp
ram:00083ca2  jmp [lp]
*/
