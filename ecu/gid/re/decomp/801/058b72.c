// FUN_ram_00058b72 @ ram:00058b72  (54 bytes)

void FUN_ram_00058b72(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  FUN_ram_00068d60(param_1);
  return;
}


/* ---- disassembly ----
ram:00058b72  add -0x8,sp
ram:00058b74  st.w lp,0x4[sp]
ram:00058b78  st.w r29,0x0[sp]
ram:00058b7c  mov r6,r29
ram:00058b7e  ld.w 0x2c[r29],r10
ram:00058b82  ld.h 0x18[r10],r16
ram:00058b86  ld.w 0x1c[r10],r15
ram:00058b8a  mov 0x58b96,lp
ram:00058b90  mov r16,r6
ram:00058b92  add r29,r6
ram:00058b94  jmp [r15]
ram:00058b96  mov r29,r6
ram:00058b98  jarl 0x00068d60,lp
ram:00058b9c  ld.w 0x0[sp],r29
ram:00058ba0  ld.w 0x4[sp],lp
ram:00058ba4  add 0x8,sp
ram:00058ba6  jmp [lp]
*/
