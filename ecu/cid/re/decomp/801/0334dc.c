// ClockDate_EngineOffTimer @ ram:000334dc  (232 bytes)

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
ram:000334dc  add -0x10,sp
ram:000334de  st.w lp,0xc[sp]
ram:000334e2  st.w r29,0x8[sp]
ram:000334e6  mov r6,r29
ram:000334e8  movea 0x3,sp,r6
ram:000334ec  movea 0x1,sp,r7
ram:000334f0  jarl 0x00027840,lp
ram:000334f4  ld.bu 0x1[sp],r17
ram:000334f8  ld.bu 0x11[r29],r16
ram:000334fc  cmp r16,r17
ram:000334fe  be 0x000335b6
ram:00033500  ld.bu 0x1[sp],r15
ram:00033504  cmp r0,r15
ram:00033506  bne 0x00033578
ram:00033508  ld.bu 0x11[r29],r14
ram:0003350c  cmp 0x1,r14
ram:0003350e  bne 0x00033578
ram:00033510  jarl 0x000a62de,lp
ram:00033514  st.w r10,0x4[sp]
ram:00033518  movea 0x4,sp,r7
ram:0003351c  movea 0x5b,r0,r6
ram:00033520  mov 0x4,r8
ram:00033522  jarl 0x000a70f6,lp
ram:00033526  jarl 0x00008a92,lp
ram:0003352a  mov r10,r8
ram:0003352c  movea 0xd3,r0,r6
ram:00033530  movea 0x2710,r0,r7
ram:00033534  jarl 0x0003a03c,lp
ram:00033538  st.b r0,0x2[sp]
ram:0003353c  movea 0x5f,r0,r6
ram:00033540  movea 0x2,sp,r7
ram:00033544  mov 0x1,r8
ram:00033546  jarl 0x000a70f6,lp
ram:0003354a  mov r29,r6
ram:0003354c  jarl 0x00033af2,lp
ram:00033550  movea 0x15,r0,r6
ram:00033554  jarl 0x0001214c,lp
ram:00033558  movea 0x12,r0,r6
ram:0003355c  jarl 0x0001214c,lp
ram:00033560  movhi 0x108,r0,r6
ram:00033564  ld.w 0x4758[r6],r6
ram:00033568  mov 0x8,r7
ram:0003356a  jarl 0x0002e1d4,lp
ram:0003356e  mov 0xc0a18,r6
ram:00033574  jarl 0x0002e230,lp
ram:00033578  LAB_ram_00033578: ld.bu 0x1[sp],r13
ram:0003357c  cmp 0x1,r13
ram:0003357e  bne 0x000335ae
ram:00033580  ld.bu 0x11[r29],r12
ram:00033584  cmp r0,r12
ram:00033586  bne 0x000335ae
ram:00033588  jarl 0x00008a92,lp
ram:0003358c  mov r10,r7
ram:0003358e  movea 0xd3,r0,r6
ram:00033592  jarl 0x0003a25c,lp
ram:00033596  movhi 0x108,r0,r6
ram:0003359a  ld.w 0x4758[r6],r6
ram:0003359e  mov 0x8,r7
ram:000335a0  jarl 0x0002e1d4,lp
ram:000335a4  mov 0xc0a38,r6
ram:000335aa  jarl 0x0002e230,lp
ram:000335ae  LAB_ram_000335ae: ld.bu 0x1[sp],r11
ram:000335b2  st.b r11,0x11[r29]
ram:000335b6  LAB_ram_000335b6: ld.w 0xc[sp],lp
ram:000335ba  ld.w 0x8[sp],r29
ram:000335be  addi 0x10,sp,sp
ram:000335c2  jmp [lp]
*/
