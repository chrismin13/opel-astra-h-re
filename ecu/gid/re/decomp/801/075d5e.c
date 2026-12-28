// FUN_ram_00075d5e @ ram:00075d5e  (58 bytes)

void FUN_ram_00075d5e(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0xa4) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  return;
}


/* ---- disassembly ----
ram:00075d5e  add -0x4,sp
ram:00075d60  st.w lp,0x0[sp]
ram:00075d64  mov r6,r11
ram:00075d66  mov 0x1,r17
ram:00075d68  st.b r17,0x38[r11]
ram:00075d6c  mov 0x1,r16
ram:00075d6e  st.b r16,0xa4[r11]
ram:00075d72  ld.w 0x64[r11],r10
ram:00075d76  addi 0x78,r10,r10
ram:00075d7a  ld.h 0x0[r10],r14
ram:00075d7e  mov r14,r15
ram:00075d80  add r11,r15
ram:00075d82  mov r15,r6
ram:00075d84  ld.w 0x4[r10],r13
ram:00075d88  mov 0x75d90,lp
ram:00075d8e  jmp [r13]
ram:00075d90  ld.w 0x0[sp],lp
ram:00075d94  add 0x4,sp
ram:00075d96  jmp [lp]
*/
