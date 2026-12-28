// alarms_init @ ram:00037dae  (58 bytes)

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
ram:00037dae  add -0x8,sp
ram:00037db0  st.w lp,0x4[sp]
ram:00037db4  st.w r29,0x0[sp]
ram:00037db8  mov 0x0,r29
ram:00037dba  LAB_ram_00037dba: mov r29,r16
ram:00037dbc  shl 0x3,r16
ram:00037dbe  mov r16,r17
ram:00037dc0  mov 0x10d4c28,r14
ram:00037dc6  mov r17,r15
ram:00037dc8  add r14,r15
ram:00037dca  mov r15,r6
ram:00037dcc  jarl 0x00037b0e,lp
ram:00037dd0  add 0x1,r29
ram:00037dd2  zxb r29
ram:00037dd4  mov r29,r13
ram:00037dd6  addi -0x14,r13,r0
ram:00037dda  bnc 0x00037dba
ram:00037ddc  ld.w 0x4[sp],lp
ram:00037de0  ld.w 0x0[sp],r29
ram:00037de4  add 0x8,sp
ram:00037de6  jmp [lp]
*/
