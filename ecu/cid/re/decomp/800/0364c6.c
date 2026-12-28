// timers_init @ ram:000364c6  (196 bytes)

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
ram:000364c6  addi -0x1c,sp,sp
ram:000364ca  st.w lp,0x18[sp]
ram:000364ce  st.w r28,0x14[sp]
ram:000364d2  st.w r29,0x10[sp]
ram:000364d6  mov r6,r29
ram:000364d8  st.b r0,0x90[r29]
ram:000364dc  movea 0x94,r29,r6
ram:000364e0  mov 0x0,r7
ram:000364e2  movea 0x24,r0,r8
ram:000364e6  jarl 0x000a9e92,lp
ram:000364ea  jarl 0x000a555c,lp
ram:000364ee  cmp r0,r10
ram:000364f0  be 0x0003656c
ram:000364f2  mov 0x0,r28
ram:000364f4  LAB_ram_000364f4: mov r29,r6
ram:000364f6  mov r28,r17
ram:000364f8  mov r17,r7
ram:000364fa  jarl 0x000373d2,lp
ram:000364fe  mov r28,r15
ram:00036500  shl 0x4,r15
ram:00036502  mov r15,r16
ram:00036504  mov r16,r14
ram:00036506  add r29,r14
ram:00036508  mov r28,r13
ram:0003650a  addi 0x1,r13,r12
ram:0003650e  mov r12,r11
ram:00036510  zxb r11
ram:00036512  st.b r11,0x8[r14]
ram:00036516  add 0x1,r28
ram:00036518  zxb r28
ram:0003651a  mov r28,r10
ram:0003651c  cmp 0x9,r10
ram:0003651e  bc 0x000364f4
ram:00036520  mov r29,r6
ram:00036522  jarl 0x00036fbc,lp
ram:00036526  movea 0x0,sp,r6
ram:0003652a  movea 0x1,sp,r7
ram:0003652e  movea 0x2,sp,r8
ram:00036532  jarl 0x000a8e14,lp
ram:00036536  jarl 0x00008ac0,lp
ram:0003653a  movea 0x3,sp,r6
ram:0003653e  movea 0x4,sp,r7
ram:00036542  movea 0x5,sp,r8
ram:00036546  jarl 0x000a8a10,lp
ram:0003654a  st.w r0,0xe0[r29]
ram:0003654e  mov r29,r6
ram:00036550  movea 0x0,sp,r7
ram:00036554  jarl 0x00036c6e,lp
ram:00036558  st.w r10,0xe0[r29]
ram:0003655c  movea 0xe0,r29,r7
ram:00036560  movea 0x96,r0,r6
ram:00036564  mov 0x4,r8
ram:00036566  jarl 0x000a6244,lp
ram:0003656a  br 0x00036578
ram:0003656c  LAB_ram_0003656c: mov r29,r6
ram:0003656e  jarl 0x00036a5e,lp
ram:00036572  mov r29,r6
ram:00036574  jarl 0x0003699a,lp
ram:00036578  LAB_ram_00036578: ld.w 0x18[sp],lp
ram:0003657c  ld.w 0x10[sp],r29
ram:00036580  ld.w 0x14[sp],r28
ram:00036584  addi 0x1c,sp,sp
ram:00036588  jmp [lp]
*/
