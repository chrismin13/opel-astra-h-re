// FUN_ram_0003850e @ ram:0003850e  (46 bytes)

void FUN_ram_0003850e(ushort *param_1,ushort param_2)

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
ram:0003850e  zxh r7
ram:00038510  mov r7,r17
ram:00038512  ld.hu 0x2[r6],r16
ram:00038516  ld.hu 0x0[r6],r15
ram:0003851a  mov r16,r14
ram:0003851c  sub r15,r14
ram:0003851e  cmp r14,r17
ram:00038520  bge 0x00038532
ram:00038522  mov r7,r13
ram:00038524  mov r13,r12
ram:00038526  ld.hu 0x0[r6],r11
ram:0003852a  add r12,r11
ram:0003852c  st.h r11,0x0[r6]
ram:00038530  br 0x0003853a
ram:00038532  LAB_ram_00038532: ld.hu 0x2[r6],r10
ram:00038536  st.h r10,0x0[r6]
ram:0003853a  LAB_ram_0003853a: jmp [lp]
*/
