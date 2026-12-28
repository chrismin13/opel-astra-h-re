// FUN_ram_00080d22 @ ram:00080d22  (132 bytes)

void FUN_ram_00080d22(int param_1)

{
  *(undefined1 *)(param_1 + 0x540) = 1;
  *(undefined4 *)(param_1 + 0x4c0) = 0;
  *(undefined4 *)(param_1 + 0x4c4) = 0;
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  FUN_ram_0007be6e(param_1 + 0x4cc);
  FUN_ram_0007be6e(param_1 + 0x4e4);
  FUN_ram_0007be6e(param_1 + 0x4fc);
  *(undefined1 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x4b4) = 1;
  *(undefined4 *)(param_1 + 0x4bc) = 0;
  *(undefined1 *)(param_1 + 0x470) = 0;
  FUN_ram_000710d4(param_1,9);
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  *(undefined1 *)(param_1 + 0x557) = 0;
  *(undefined1 *)(param_1 + 0x556) = 0;
  return;
}


/* ---- disassembly ----
ram:00080d22  add -0x8,sp
ram:00080d24  st.w lp,0x4[sp]
ram:00080d28  st.w r29,0x0[sp]
ram:00080d2c  mov r6,r29
ram:00080d2e  mov 0x1,r17
ram:00080d30  st.b r17,0x540[r29]
ram:00080d34  st.w r0,0x4c0[r29]
ram:00080d38  movea 0x4c0,r29,r15
ram:00080d3c  addi 0x4,r15,r16
ram:00080d40  st.w r0,0x0[r16]
ram:00080d44  movea 0x4c0,r29,r13
ram:00080d48  addi 0x8,r13,r14
ram:00080d4c  st.w r0,0x0[r14]
ram:00080d50  movea 0x4cc,r29,r6
ram:00080d54  jarl 0x0007be6e,lp
ram:00080d58  movea 0x4cc,r29,r11
ram:00080d5c  addi 0x18,r11,r12
ram:00080d60  mov r12,r6
ram:00080d62  jarl 0x0007be6e,lp
ram:00080d66  movea 0x4cc,r29,r17
ram:00080d6a  addi 0x30,r17,r10
ram:00080d6e  mov r10,r6
ram:00080d70  jarl 0x0007be6e,lp
ram:00080d74  st.b r0,0x470[r29]
ram:00080d78  mov 0x1,r16
ram:00080d7a  st.w r16,0x4b4[r29]
ram:00080d7e  st.w r0,0x4bc[r29]
ram:00080d82  st.b r0,0x470[r29]
ram:00080d86  mov r29,r6
ram:00080d88  mov 0x9,r7
ram:00080d8a  jarl 0x000710d4,lp
ram:00080d8e  st.w r0,0x4b8[r29]
ram:00080d92  st.b r0,0x557[r29]
ram:00080d96  st.b r0,0x556[r29]
ram:00080d9a  ld.w 0x4[sp],lp
ram:00080d9e  ld.w 0x0[sp],r29
ram:00080da2  add 0x8,sp
ram:00080da4  jmp [lp]
*/
