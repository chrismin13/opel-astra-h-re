// Isf_CancelAlarm @ ram:0009f6f0  (98 bytes)

/* Stops it */

void Isf_CancelAlarm(char param_1)

{
  if (param_1 == 'A') {
    alarm_cancel(0x10a,3);
  }
  else if (param_1 == 'H') {
    alarm_cancel(0x10b,3);
  }
  else {
    log_begin_module(DAT_ram_010c1ab4,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in CancelAlarm",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009f6f0  add -0x8,sp
ram:0009f6f2  st.w lp,0x4[sp]
ram:0009f6f6  st.w r29,0x0[sp]
ram:0009f6fa  mov r6,r29
ram:0009f6fc  zxb r29
ram:0009f6fe  mov r29,r10
ram:0009f700  movea 0x41,r0,r18
ram:0009f704  cmp r18,r10
ram:0009f706  be 0x0009f712
ram:0009f708  movea 0x48,r0,r18
ram:0009f70c  cmp r18,r10
ram:0009f70e  be 0x0009f71e
ram:0009f710  br 0x0009f72a
ram:0009f712  LAB_ram_0009f712: movea 0x10a,r0,r6
ram:0009f716  mov 0x3,r7
ram:0009f718  jarl 0x0003a23e,lp
ram:0009f71c  br 0x0009f746
ram:0009f71e  LAB_ram_0009f71e: movea 0x10b,r0,r6
ram:0009f722  mov 0x3,r7
ram:0009f724  jarl 0x0003a23e,lp
ram:0009f728  br 0x0009f746
ram:0009f72a  LAB_ram_0009f72a: movhi 0x10c,r0,r6
ram:0009f72e  ld.w 0x1ab4[r6],r6
ram:0009f732  mov 0x1,r7
ram:0009f734  jarl 0x0002e1c2,lp
ram:0009f738  mov r29,r17
ram:0009f73a  mov r17,r7
ram:0009f73c  mov 0xd60d8,r6
ram:0009f742  jarl 0x0002e21e,lp
ram:0009f746  LAB_ram_0009f746: ld.w 0x4[sp],lp
ram:0009f74a  ld.w 0x0[sp],r29
ram:0009f74e  add 0x8,sp
ram:0009f750  jmp [lp]
*/
