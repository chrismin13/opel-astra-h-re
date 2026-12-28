// timers_check @ ram:0003659c  (126 bytes)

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
ram:0003659c  add -0x10,sp
ram:0003659e  st.w lp,0xc[sp]
ram:000365a2  st.w r29,0x8[sp]
ram:000365a6  mov r6,r29
ram:000365a8  mov r29,r6
ram:000365aa  jarl 0x00036bd0,lp
ram:000365ae  cmp r0,r10
ram:000365b0  be 0x0003660c
ram:000365b2  mov r29,r6
ram:000365b4  jarl 0x00036a82,lp
ram:000365b8  cmp r0,r10
ram:000365ba  be 0x000365ce
ram:000365bc  mov 0xc120c,r6
ram:000365c2  jarl 0x0002e40e,lp
ram:000365c6  mov r29,r6
ram:000365c8  jarl 0x00036ace,lp
ram:000365cc  br 0x0003660c
ram:000365ce  LAB_ram_000365ce: movea 0x1a,r0,r6
ram:000365d2  mov 0x6,r7
ram:000365d4  movea 0x4,sp,r8
ram:000365d8  jarl 0x0003a40c,lp
ram:000365dc  cmp r0,r10
ram:000365de  bne 0x0003660c
ram:000365e0  mov 0x1,r17
ram:000365e2  st.b r17,0x3[sp]
ram:000365e6  mov 0xc1220,r6
ram:000365ec  jarl 0x0002e40e,lp
ram:000365f0  movea 0x1a,r0,r6
ram:000365f4  movea 0x2710,r0,r7
ram:000365f8  mov 0x6,r8
ram:000365fa  jarl 0x0003a03c,lp
ram:000365fe  movea 0x3,sp,r7
ram:00036602  movea 0x9c,r0,r6
ram:00036606  mov 0x1,r8
ram:00036608  jarl 0x00039c00,lp
ram:0003660c  LAB_ram_0003660c: ld.w 0xc[sp],lp
ram:00036610  ld.w 0x8[sp],r29
ram:00036614  addi 0x10,sp,sp
ram:00036618  jmp [lp]
*/
