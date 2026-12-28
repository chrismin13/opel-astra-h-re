// FUN_ram_00065d36 @ ram:00065d36  (82 bytes)

void FUN_ram_00065d36(int param_1,short param_2,short param_3,undefined2 param_4)

{
  if (*(char *)(param_1 + 0x29) == '\0') {
    FUN_ram_00065c68();
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1,(int)param_2,(int)param_3,
               param_4);
  }
  return;
}


/* ---- disassembly ----
ram:00065d36  add -0x10,sp
ram:00065d38  st.w lp,0xc[sp]
ram:00065d3c  sxh r7
ram:00065d3e  sxh r8
ram:00065d40  mov r6,r12
ram:00065d42  ld.bu 0x29[r12],r17
ram:00065d46  zxh r9
ram:00065d48  ld.hu 0x10[sp],r13
ram:00065d4c  ld.bu 0x14[sp],r10
ram:00065d50  cmp r0,r17
ram:00065d52  bne 0x00065d66
ram:00065d54  st.w r13,0x0[sp]
ram:00065d58  st.w r10,0x4[sp]
ram:00065d5c  st.w r0,0x8[sp]
ram:00065d60  jarl 0x00065c68,lp
ram:00065d64  br 0x00065d7e
ram:00065d66  LAB_ram_00065d66: ld.w 0x2c[r12],r11
ram:00065d6a  ld.h 0x10[r11],r10
ram:00065d6e  ld.w 0x14[r11],r17
ram:00065d72  mov 0x65d7e,lp
ram:00065d78  mov r10,r6
ram:00065d7a  add r12,r6
ram:00065d7c  jmp [r17]
ram:00065d7e  LAB_ram_00065d7e: ld.w 0xc[sp],lp
ram:00065d82  addi 0x10,sp,sp
ram:00065d86  jmp [lp]
*/
