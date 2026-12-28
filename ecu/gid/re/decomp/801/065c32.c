// FUN_ram_00065c32 @ ram:00065c32  (54 bytes)

void FUN_ram_00065c32(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  FUN_ram_00068d60(param_1);
  return;
}


/* ---- disassembly ----
ram:00065c32  add -0x8,sp
ram:00065c34  st.w lp,0x4[sp]
ram:00065c38  st.w r29,0x0[sp]
ram:00065c3c  mov r6,r29
ram:00065c3e  ld.w 0x2c[r29],r10
ram:00065c42  ld.h 0x18[r10],r16
ram:00065c46  ld.w 0x1c[r10],r15
ram:00065c4a  mov 0x65c56,lp
ram:00065c50  mov r16,r6
ram:00065c52  add r29,r6
ram:00065c54  jmp [r15]
ram:00065c56  mov r29,r6
ram:00065c58  jarl 0x00068d60,lp
ram:00065c5c  ld.w 0x0[sp],r29
ram:00065c60  ld.w 0x4[sp],lp
ram:00065c64  add 0x8,sp
ram:00065c66  jmp [lp]
*/
