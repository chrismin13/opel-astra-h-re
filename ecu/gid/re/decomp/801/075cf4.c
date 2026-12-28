// FUN_ram_00075cf4 @ ram:00075cf4  (106 bytes)

void FUN_ram_00075cf4(int param_1)

{
  FUN_ram_0007c310(param_1 + 0x68);
  FUN_ram_00075e88(param_1 + 0x84);
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  *(undefined1 *)(param_1 + 0xa4) = 1;
  return;
}


/* ---- disassembly ----
ram:00075cf4  add -0x8,sp
ram:00075cf6  st.w lp,0x4[sp]
ram:00075cfa  st.w r29,0x0[sp]
ram:00075cfe  mov r6,r29
ram:00075d00  movea 0x68,r29,r6
ram:00075d04  jarl 0x0007c310,lp
ram:00075d08  movea 0x84,r29,r6
ram:00075d0c  jarl 0x00075e88,lp
ram:00075d10  ld.w 0x64[r29],r10
ram:00075d14  addi 0xa0,r10,r10
ram:00075d18  ld.h 0x0[r10],r16
ram:00075d1c  mov r16,r17
ram:00075d1e  add r29,r17
ram:00075d20  mov r17,r6
ram:00075d22  ld.w 0x4[r10],r15
ram:00075d26  mov 0x75d2e,lp
ram:00075d2c  jmp [r15]
ram:00075d2e  ld.w 0x64[r29],r10
ram:00075d32  addi 0xb0,r10,r10
ram:00075d36  ld.h 0x0[r10],r13
ram:00075d3a  mov r13,r14
ram:00075d3c  add r29,r14
ram:00075d3e  mov r14,r6
ram:00075d40  ld.w 0x4[r10],r12
ram:00075d44  mov 0x75d4c,lp
ram:00075d4a  jmp [r12]
ram:00075d4c  mov 0x1,r11
ram:00075d4e  st.b r11,0xa4[r29]
ram:00075d52  ld.w 0x4[sp],lp
ram:00075d56  ld.w 0x0[sp],r29
ram:00075d5a  add 0x8,sp
ram:00075d5c  jmp [lp]
*/
