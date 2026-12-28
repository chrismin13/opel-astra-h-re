// FUN_ram_00058b38 @ ram:00058b38  (54 bytes)

void FUN_ram_00058b38(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  FUN_ram_00068d26(param_1);
  return;
}


/* ---- disassembly ----
ram:00058b38  add -0x8,sp
ram:00058b3a  st.w lp,0x4[sp]
ram:00058b3e  st.w r29,0x0[sp]
ram:00058b42  mov r6,r29
ram:00058b44  ld.w 0x2c[r29],r10
ram:00058b48  ld.h 0x18[r10],r16
ram:00058b4c  ld.w 0x1c[r10],r15
ram:00058b50  mov 0x58b5c,lp
ram:00058b56  mov r16,r6
ram:00058b58  add r29,r6
ram:00058b5a  jmp [r15]
ram:00058b5c  mov r29,r6
ram:00058b5e  jarl 0x00068d26,lp
ram:00058b62  ld.w 0x0[sp],r29
ram:00058b66  ld.w 0x4[sp],lp
ram:00058b6a  add 0x8,sp
ram:00058b6c  jmp [lp]
*/
