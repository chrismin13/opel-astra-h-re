// ring_skip @ ram:00037aca  (46 bytes)

/* Ring buffer: n bytes used */

void ring_skip(ushort *param_1,ushort param_2)

{
  if ((int)(uint)param_2 < (int)((uint)param_1[1] - (uint)*param_1)) {
    *param_1 = *param_1 + param_2;
  }
  else {
    *param_1 = param_1[1];
  }
  return;
}


/* ---- disassembly ----
ram:00037aca  zxh r7
ram:00037acc  mov r7,r17
ram:00037ace  ld.hu 0x2[r6],r16
ram:00037ad2  ld.hu 0x0[r6],r15
ram:00037ad6  mov r16,r14
ram:00037ad8  sub r15,r14
ram:00037ada  cmp r14,r17
ram:00037adc  bge 0x00037aee
ram:00037ade  mov r7,r13
ram:00037ae0  mov r13,r12
ram:00037ae2  ld.hu 0x0[r6],r11
ram:00037ae6  add r12,r11
ram:00037ae8  st.h r11,0x0[r6]
ram:00037aec  br 0x00037af6
ram:00037aee  LAB_ram_00037aee: ld.hu 0x2[r6],r10
ram:00037af2  st.h r10,0x0[r6]
ram:00037af6  LAB_ram_00037af6: jmp [lp]
*/
