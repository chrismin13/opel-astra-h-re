// CFuCC_OnPowerState @ ram:000888a2  (200 bytes)

/* State 5: load healing counters; state 4: end of cycle */

void CFuCC_OnPowerState(int param_1,char *param_2)

{
  if (param_2 == (char *)0x0) {
    log_begin(0x10,2);
    log_printf("Power manager sent NULL pointer!");
  }
  else if (*param_2 == '\x05') {
    if (*(char *)(param_1 + 0xa08) == '\0') {
      *(undefined1 *)(param_1 + 0xa08) = 1;
      CFuCC_LoadHealCounters(param_1,param_1 + 0x5b0,0x2e);
    }
  }
  else if ((*param_2 == '\x04') && (*(char *)(param_1 + 0xa08) != '\0')) {
    *(undefined1 *)(param_1 + 0xa08) = 0;
    if (*(char *)(param_1 + 0x1060) != '\0') {
      log_begin(0x10,8);
      log_printf("Calling ProcessSelfRestoring(false)");
      CFuCC_ProcessSelfRestoring(param_1,0);
      log_begin(0x10,8);
      log_printf("Leaving ProcessSelfRestoring(false)");
    }
    *(undefined1 *)(param_1 + 0x1060) = 0;
    CFuCC_StoreHealCounters(param_1,param_1 + 0x5b0,0x2e);
    CFuCC_ClearAcknowledged(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000888a2  add -0xc,sp
ram:000888a4  st.w lp,0x8[sp]
ram:000888a8  st.w r29,0x4[sp]
ram:000888ac  mov r6,r29
ram:000888ae  cmp r0,r7
ram:000888b0  be 0x0008894a
ram:000888b2  ld.bu 0x0[r7],r17
ram:000888b6  st.w r17,0x0[sp]
ram:000888ba  movea 0x0,sp,r10
ram:000888be  ld.w 0x0[r10],r16
ram:000888c2  cmp 0x5,r16
ram:000888c4  bne 0x000888e4
ram:000888c6  ld.bu 0xa08[r29],r15
ram:000888ca  cmp r0,r15
ram:000888cc  bne 0x0008895e
ram:000888ce  mov 0x1,r14
ram:000888d0  st.b r14,0xa08[r29]
ram:000888d4  mov r29,r6
ram:000888d6  movea 0x5b0,r29,r7
ram:000888da  movea 0x2e,r0,r8
ram:000888de  jarl 0x0008896a,lp
ram:000888e2  br 0x0008895e
ram:000888e4  LAB_ram_000888e4: ld.w 0x0[r10],r13
ram:000888e8  cmp 0x4,r13
ram:000888ea  bne 0x0008895e
ram:000888ec  ld.bu 0xa08[r29],r12
ram:000888f0  cmp r0,r12
ram:000888f2  be 0x0008895e
ram:000888f4  st.b r0,0xa08[r29]
ram:000888f8  ld.bu 0x1060[r29],r11
ram:000888fc  cmp r0,r11
ram:000888fe  be 0x00088930
ram:00088900  movea 0x10,r0,r6
ram:00088904  mov 0x8,r7
ram:00088906  jarl 0x0002e1d6,lp
ram:0008890a  mov 0xd4100,r6
ram:00088910  jarl 0x0002e21e,lp
ram:00088914  mov r29,r6
ram:00088916  mov 0x0,r7
ram:00088918  jarl 0x000886cc,lp
ram:0008891c  movea 0x10,r0,r6
ram:00088920  mov 0x8,r7
ram:00088922  jarl 0x0002e1d6,lp
ram:00088926  mov 0xd4124,r6
ram:0008892c  jarl 0x0002e21e,lp
ram:00088930  LAB_ram_00088930: st.b r0,0x1060[r29]
ram:00088934  mov r29,r6
ram:00088936  movea 0x5b0,r29,r7
ram:0008893a  movea 0x2e,r0,r8
ram:0008893e  jarl 0x00088b6e,lp
ram:00088942  mov r29,r6
ram:00088944  jarl 0x00088db8,lp
ram:00088948  br 0x0008895e
ram:0008894a  LAB_ram_0008894a: movea 0x10,r0,r6
ram:0008894e  mov 0x2,r7
ram:00088950  jarl 0x0002e1d6,lp
ram:00088954  mov 0xd4148,r6
ram:0008895a  jarl 0x0002e21e,lp
ram:0008895e  LAB_ram_0008895e: ld.w 0x8[sp],lp
ram:00088962  ld.w 0x4[sp],r29
ram:00088966  add 0xc,sp
ram:00088968  jmp [lp]
*/
