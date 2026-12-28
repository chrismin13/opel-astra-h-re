// timers_check @ ram:0003658a  (126 bytes)

/* Alarm 0x19: due timer; module 0x46 (own) at once, another module after 10 s (park heater),
   message 0x9C */

void timers_check(undefined4 param_1)

{
  int iVar1;
  undefined1 uStack_d;
  undefined1 auStack_c [4];
  
  iVar1 = timers_is_due(param_1);
  if (iVar1 != 0) {
    iVar1 = timers_next_is_own(param_1);
    if (iVar1 == 0) {
      iVar1 = alarm_running(0x1a,6,auStack_c);
      if (iVar1 == 0) {
        uStack_d = 1;
        log_info("ParkHeater timer wakeup\n");
        alarm_set(0x1a,10000,6);
        cs_post_message(0x9c,&uStack_d,1);
      }
    }
    else {
      log_info("OAT timer wakeup\n");
      timers_execute(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003658a  add -0x10,sp
ram:0003658c  st.w lp,0xc[sp]
ram:00036590  st.w r29,0x8[sp]
ram:00036594  mov r6,r29
ram:00036596  mov r29,r6
ram:00036598  jarl 0x00036bbe,lp
ram:0003659c  cmp r0,r10
ram:0003659e  be 0x000365fa
ram:000365a0  mov r29,r6
ram:000365a2  jarl 0x00036a70,lp
ram:000365a6  cmp r0,r10
ram:000365a8  be 0x000365bc
ram:000365aa  mov 0xc0340,r6
ram:000365b0  jarl 0x0002e3fc,lp
ram:000365b4  mov r29,r6
ram:000365b6  jarl 0x00036abc,lp
ram:000365ba  br 0x000365fa
ram:000365bc  LAB_ram_000365bc: movea 0x1a,r0,r6
ram:000365c0  mov 0x6,r7
ram:000365c2  movea 0x4,sp,r8
ram:000365c6  jarl 0x0003a3ee,lp
ram:000365ca  cmp r0,r10
ram:000365cc  bne 0x000365fa
ram:000365ce  mov 0x1,r17
ram:000365d0  st.b r17,0x3[sp]
ram:000365d4  mov 0xc0354,r6
ram:000365da  jarl 0x0002e3fc,lp
ram:000365de  movea 0x1a,r0,r6
ram:000365e2  movea 0x2710,r0,r7
ram:000365e6  mov 0x6,r8
ram:000365e8  jarl 0x0003a01e,lp
ram:000365ec  movea 0x3,sp,r7
ram:000365f0  movea 0x9c,r0,r6
ram:000365f4  mov 0x1,r8
ram:000365f6  jarl 0x00039be2,lp
ram:000365fa  LAB_ram_000365fa: ld.w 0xc[sp],lp
ram:000365fe  ld.w 0x8[sp],r29
ram:00036602  addi 0x10,sp,sp
ram:00036606  jmp [lp]
*/
