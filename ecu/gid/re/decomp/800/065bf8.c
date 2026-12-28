// FUN_ram_00065bf8 @ ram:00065bf8  (54 bytes)

void FUN_ram_00065bf8(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  FUN_ram_00068d26(param_1);
  return;
}


/* ---- disassembly ----
ram:00065bf8  add -0x8,sp
ram:00065bfa  st.w lp,0x4[sp]
ram:00065bfe  st.w r29,0x0[sp]
ram:00065c02  mov r6,r29
ram:00065c04  ld.w 0x2c[r29],r10
ram:00065c08  ld.h 0x18[r10],r16
ram:00065c0c  ld.w 0x1c[r10],r15
ram:00065c10  mov 0x65c1c,lp
ram:00065c16  mov r16,r6
ram:00065c18  add r29,r6
ram:00065c1a  jmp [r15]
ram:00065c1c  mov r29,r6
ram:00065c1e  jarl 0x00068d26,lp
ram:00065c22  ld.w 0x0[sp],r29
ram:00065c26  ld.w 0x4[sp],lp
ram:00065c2a  add 0x8,sp
ram:00065c2c  jmp [lp]
*/
