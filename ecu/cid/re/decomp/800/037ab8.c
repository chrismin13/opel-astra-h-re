// ring_skip @ ram:00037ab8  (46 bytes)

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
ram:00037ab8  zxh r7
ram:00037aba  mov r7,r17
ram:00037abc  ld.hu 0x2[r6],r16
ram:00037ac0  ld.hu 0x0[r6],r15
ram:00037ac4  mov r16,r14
ram:00037ac6  sub r15,r14
ram:00037ac8  cmp r14,r17
ram:00037aca  bge 0x00037adc
ram:00037acc  mov r7,r13
ram:00037ace  mov r13,r12
ram:00037ad0  ld.hu 0x0[r6],r11
ram:00037ad4  add r12,r11
ram:00037ad6  st.h r11,0x0[r6]
ram:00037ada  br 0x00037ae4
ram:00037adc  LAB_ram_00037adc: ld.hu 0x2[r6],r10
ram:00037ae0  st.h r10,0x0[r6]
ram:00037ae4  LAB_ram_00037ae4: jmp [lp]
*/
