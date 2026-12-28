// ClockDate_EngineOffTimer @ ram:000334ca  (232 bytes)

/* Engine stopped: stores the time and starts the 10 s "engine off time" timer; engine running:
   stops it */

void ClockDate_EngineOffTimer(int param_1)

{
  undefined4 uVar1;
  char acStack_f [3];
  undefined4 uStack_c;
  
  sig_ls_108_b0_4(acStack_f + 2,acStack_f);
  if (acStack_f[0] != *(char *)(param_1 + 0x11)) {
    if ((acStack_f[0] == '\0') && (*(char *)(param_1 + 0x11) == '\x01')) {
      uStack_c = clock_seconds_since_2000();
      rtc_ram_write(0x5b,&uStack_c,4);
      uVar1 = os_current_task();
      alarm_set(0xd3,10000,uVar1);
      acStack_f[1] = 0;
      rtc_ram_write(0x5f,acStack_f + 1,1);
      clock_engine_off_time(param_1);
      il_send(0x15);
      il_send(0x12);
      log_begin_module(clock_object,8);
      log_printf("Engine Off Time timer started");
    }
    if ((acStack_f[0] == '\x01') && (*(char *)(param_1 + 0x11) == '\0')) {
      uVar1 = os_current_task();
      alarm_cancel(0xd3,uVar1);
      log_begin_module(clock_object,8);
      log_printf("Engine Off Time timer stopped");
    }
    *(char *)(param_1 + 0x11) = acStack_f[0];
  }
  return;
}


/* ---- disassembly ----
ram:000334ca  add -0x10,sp
ram:000334cc  st.w lp,0xc[sp]
ram:000334d0  st.w r29,0x8[sp]
ram:000334d4  mov r6,r29
ram:000334d6  movea 0x3,sp,r6
ram:000334da  movea 0x1,sp,r7
ram:000334de  jarl 0x0002782e,lp
ram:000334e2  ld.bu 0x1[sp],r17
ram:000334e6  ld.bu 0x11[r29],r16
ram:000334ea  cmp r16,r17
ram:000334ec  be 0x000335a4
ram:000334ee  ld.bu 0x1[sp],r15
ram:000334f2  cmp r0,r15
ram:000334f4  bne 0x00033566
ram:000334f6  ld.bu 0x11[r29],r14
ram:000334fa  cmp 0x1,r14
ram:000334fc  bne 0x00033566
ram:000334fe  jarl 0x000a542c,lp
ram:00033502  st.w r10,0x4[sp]
ram:00033506  movea 0x4,sp,r7
ram:0003350a  movea 0x5b,r0,r6
ram:0003350e  mov 0x4,r8
ram:00033510  jarl 0x000a6244,lp
ram:00033514  jarl 0x00008a92,lp
ram:00033518  mov r10,r8
ram:0003351a  movea 0xd3,r0,r6
ram:0003351e  movea 0x2710,r0,r7
ram:00033522  jarl 0x0003a01e,lp
ram:00033526  st.b r0,0x2[sp]
ram:0003352a  movea 0x5f,r0,r6
ram:0003352e  movea 0x2,sp,r7
ram:00033532  mov 0x1,r8
ram:00033534  jarl 0x000a6244,lp
ram:00033538  mov r29,r6
ram:0003353a  jarl 0x00033ae0,lp
ram:0003353e  movea 0x15,r0,r6
ram:00033542  jarl 0x0001214c,lp
ram:00033546  movea 0x12,r0,r6
ram:0003354a  jarl 0x0001214c,lp
ram:0003354e  movhi 0x108,r0,r6
ram:00033552  ld.w 0x4758[r6],r6
ram:00033556  mov 0x8,r7
ram:00033558  jarl 0x0002e1c2,lp
ram:0003355c  mov 0xbfb4c,r6
ram:00033562  jarl 0x0002e21e,lp
ram:00033566  LAB_ram_00033566: ld.bu 0x1[sp],r13
ram:0003356a  cmp 0x1,r13
ram:0003356c  bne 0x0003359c
ram:0003356e  ld.bu 0x11[r29],r12
ram:00033572  cmp r0,r12
ram:00033574  bne 0x0003359c
ram:00033576  jarl 0x00008a92,lp
ram:0003357a  mov r10,r7
ram:0003357c  movea 0xd3,r0,r6
ram:00033580  jarl 0x0003a23e,lp
ram:00033584  movhi 0x108,r0,r6
ram:00033588  ld.w 0x4758[r6],r6
ram:0003358c  mov 0x8,r7
ram:0003358e  jarl 0x0002e1c2,lp
ram:00033592  mov 0xbfb6c,r6
ram:00033598  jarl 0x0002e21e,lp
ram:0003359c  LAB_ram_0003359c: ld.bu 0x1[sp],r11
ram:000335a0  st.b r11,0x11[r29]
ram:000335a4  LAB_ram_000335a4: ld.w 0xc[sp],lp
ram:000335a8  ld.w 0x8[sp],r29
ram:000335ac  addi 0x10,sp,sp
ram:000335b0  jmp [lp]
*/
