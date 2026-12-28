// FUN_ram_00022a5e @ ram:00022a5e  (42 bytes)

void FUN_ram_00022a5e(int *param_1,int param_2)

{
  if (param_1[2] == 0) {
    param_1[1] = param_2;
    param_1[2] = 1;
    *(ushort *)(param_1 + 10) = *(ushort *)(*param_1 + 8) / 10;
  }
  return;
}


/* ---- disassembly ----
ram:00022a5e  ld.w 0x8[r6],r17
ram:00022a62  cmp r0,r17
ram:00022a64  bne 0x00022a86
ram:00022a66  st.w r7,0x4[r6]
ram:00022a6a  mov 0x1,r16
ram:00022a6c  st.w r16,0x8[r6]
ram:00022a70  ld.w 0x0[r6],r15
ram:00022a74  mov 0xa,r13
ram:00022a76  ld.hu 0x8[r15],r12
ram:00022a7a  mov r12,r14
ram:00022a7c  divh r13,r14
ram:00022a7e  mov r14,r11
ram:00022a80  zxh r11
ram:00022a82  st.h r11,0x28[r6]
ram:00022a86  LAB_ram_00022a86: jmp [lp]
*/
