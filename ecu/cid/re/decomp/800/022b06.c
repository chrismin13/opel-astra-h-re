// tp_send @ ram:00022b06  (42 bytes)

/* (channel, data, length) ISO-TP: starts sending */

void tp_send(int *param_1,int param_2)

{
  if (param_1[2] == 0) {
    param_1[1] = param_2;
    param_1[2] = 1;
    *(ushort *)(param_1 + 10) = *(ushort *)(*param_1 + 8) / 10;
  }
  return;
}


/* ---- disassembly ----
ram:00022b06  ld.w 0x8[r6],r17
ram:00022b0a  cmp r0,r17
ram:00022b0c  bne 0x00022b2e
ram:00022b0e  st.w r7,0x4[r6]
ram:00022b12  mov 0x1,r16
ram:00022b14  st.w r16,0x8[r6]
ram:00022b18  ld.w 0x0[r6],r15
ram:00022b1c  mov 0xa,r13
ram:00022b1e  ld.hu 0x8[r15],r12
ram:00022b22  mov r12,r14
ram:00022b24  divh r13,r14
ram:00022b26  mov r14,r11
ram:00022b28  zxh r11
ram:00022b2a  st.h r11,0x28[r6]
ram:00022b2e  LAB_ram_00022b2e: jmp [lp]
*/
