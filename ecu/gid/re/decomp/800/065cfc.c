// FUN_ram_00065cfc @ ram:00065cfc  (82 bytes)

void FUN_ram_00065cfc(int param_1,short param_2,short param_3,undefined2 param_4)

{
  if (*(char *)(param_1 + 0x29) == '\0') {
    FUN_ram_00065c2e();
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1,(int)param_2,(int)param_3,
               param_4);
  }
  return;
}


/* ---- disassembly ----
ram:00065cfc  add -0x10,sp
ram:00065cfe  st.w lp,0xc[sp]
ram:00065d02  sxh r7
ram:00065d04  sxh r8
ram:00065d06  mov r6,r12
ram:00065d08  ld.bu 0x29[r12],r17
ram:00065d0c  zxh r9
ram:00065d0e  ld.hu 0x10[sp],r13
ram:00065d12  ld.bu 0x14[sp],r10
ram:00065d16  cmp r0,r17
ram:00065d18  bne 0x00065d2c
ram:00065d1a  st.w r13,0x0[sp]
ram:00065d1e  st.w r10,0x4[sp]
ram:00065d22  st.w r0,0x8[sp]
ram:00065d26  jarl 0x00065c2e,lp
ram:00065d2a  br 0x00065d44
ram:00065d2c  LAB_ram_00065d2c: ld.w 0x2c[r12],r11
ram:00065d30  ld.h 0x10[r11],r10
ram:00065d34  ld.w 0x14[r11],r17
ram:00065d38  mov 0x65d44,lp
ram:00065d3e  mov r10,r6
ram:00065d40  add r12,r6
ram:00065d42  jmp [r17]
ram:00065d44  LAB_ram_00065d44: ld.w 0xc[sp],lp
ram:00065d48  addi 0x10,sp,sp
ram:00065d4c  jmp [lp]
*/
