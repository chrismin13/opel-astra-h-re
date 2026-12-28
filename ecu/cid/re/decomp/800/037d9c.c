// alarms_init @ ram:00037d9c  (58 bytes)

/* Empty alarm lists of the 20 tasks at 0x1045134 */

void alarms_init(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    list_init(&cs_alarms + uVar1 * 8);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:00037d9c  add -0x8,sp
ram:00037d9e  st.w lp,0x4[sp]
ram:00037da2  st.w r29,0x0[sp]
ram:00037da6  mov 0x0,r29
ram:00037da8  LAB_ram_00037da8: mov r29,r16
ram:00037daa  shl 0x3,r16
ram:00037dac  mov r16,r17
ram:00037dae  mov 0x10d4300,r14
ram:00037db4  mov r17,r15
ram:00037db6  add r14,r15
ram:00037db8  mov r15,r6
ram:00037dba  jarl 0x00037afc,lp
ram:00037dbe  add 0x1,r29
ram:00037dc0  zxb r29
ram:00037dc2  mov r29,r13
ram:00037dc4  addi -0x14,r13,r0
ram:00037dc8  bnc 0x00037da8
ram:00037dca  ld.w 0x4[sp],lp
ram:00037dce  ld.w 0x0[sp],r29
ram:00037dd2  add 0x8,sp
ram:00037dd4  jmp [lp]
*/
