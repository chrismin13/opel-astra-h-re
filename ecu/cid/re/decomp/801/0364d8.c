// timers_init @ ram:000364d8  (196 bytes)

/* After a clock reset: 9 empty timers and the time base in clock RAM 0x96; else reads them back */

void timers_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 auStack_17 [11];
  
  *(undefined1 *)(param_1 + 0x90) = 0;
  memset(param_1 + 0x94,0,0x24);
  iVar1 = rtc_was_reset();
  if (iVar1 == 0) {
    timers_clear_alarm(param_1);
    timers_restore(param_1);
  }
  else {
    uVar3 = 0;
    do {
      timers_clear(param_1,uVar3);
      *(char *)(uVar3 * 0x10 + param_1 + 8) = (char)uVar3 + '\x01';
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 9);
    timers_save(param_1);
    clock_get_date(&uStack_1c,&uStack_1b,&uStack_1a);
    os_schedule();
    clock_get_time(&uStack_19,&uStack_18,auStack_17);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    uVar2 = timers_seconds(param_1,&uStack_1c);
    *(undefined4 *)(param_1 + 0xe0) = uVar2;
    rtc_ram_write(0x96,param_1 + 0xe0,4);
  }
  return;
}


/* ---- disassembly ----
ram:000364d8  addi -0x1c,sp,sp
ram:000364dc  st.w lp,0x18[sp]
ram:000364e0  st.w r28,0x14[sp]
ram:000364e4  st.w r29,0x10[sp]
ram:000364e8  mov r6,r29
ram:000364ea  st.b r0,0x90[r29]
ram:000364ee  movea 0x94,r29,r6
ram:000364f2  mov 0x0,r7
ram:000364f4  movea 0x24,r0,r8
ram:000364f8  jarl 0x000aad42,lp
ram:000364fc  jarl 0x000a640e,lp
ram:00036500  cmp r0,r10
ram:00036502  be 0x0003657e
ram:00036504  mov 0x0,r28
ram:00036506  LAB_ram_00036506: mov r29,r6
ram:00036508  mov r28,r17
ram:0003650a  mov r17,r7
ram:0003650c  jarl 0x000373e4,lp
ram:00036510  mov r28,r15
ram:00036512  shl 0x4,r15
ram:00036514  mov r15,r16
ram:00036516  mov r16,r14
ram:00036518  add r29,r14
ram:0003651a  mov r28,r13
ram:0003651c  addi 0x1,r13,r12
ram:00036520  mov r12,r11
ram:00036522  zxb r11
ram:00036524  st.b r11,0x8[r14]
ram:00036528  add 0x1,r28
ram:0003652a  zxb r28
ram:0003652c  mov r28,r10
ram:0003652e  cmp 0x9,r10
ram:00036530  bc 0x00036506
ram:00036532  mov r29,r6
ram:00036534  jarl 0x00036fce,lp
ram:00036538  movea 0x0,sp,r6
ram:0003653c  movea 0x1,sp,r7
ram:00036540  movea 0x2,sp,r8
ram:00036544  jarl 0x000a9cc6,lp
ram:00036548  jarl 0x00008ac0,lp
ram:0003654c  movea 0x3,sp,r6
ram:00036550  movea 0x4,sp,r7
ram:00036554  movea 0x5,sp,r8
ram:00036558  jarl 0x000a98c2,lp
ram:0003655c  st.w r0,0xe0[r29]
ram:00036560  mov r29,r6
ram:00036562  movea 0x0,sp,r7
ram:00036566  jarl 0x00036c80,lp
ram:0003656a  st.w r10,0xe0[r29]
ram:0003656e  movea 0xe0,r29,r7
ram:00036572  movea 0x96,r0,r6
ram:00036576  mov 0x4,r8
ram:00036578  jarl 0x000a70f6,lp
ram:0003657c  br 0x0003658a
ram:0003657e  LAB_ram_0003657e: mov r29,r6
ram:00036580  jarl 0x00036a70,lp
ram:00036584  mov r29,r6
ram:00036586  jarl 0x000369ac,lp
ram:0003658a  LAB_ram_0003658a: ld.w 0x18[sp],lp
ram:0003658e  ld.w 0x10[sp],r29
ram:00036592  ld.w 0x14[sp],r28
ram:00036596  addi 0x1c,sp,sp
ram:0003659a  jmp [lp]
*/
