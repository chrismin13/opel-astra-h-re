// Swc_OnRepeatAlarm @ ram:000a378e  (92 bytes)

/* Every 100 ms while pressed */

void Swc_OnRepeatAlarm(void)

{
  if ((((DAT_ram_010c2409 != '\0') && (DAT_ram_010c2404 != 0)) &&
      (Swc_Dispatch(DAT_ram_010c2404), DAT_ram_010c2404 != 0x83)) && (DAT_ram_010c2404 != 0x93)) {
    alarm_set(0xbd,100,0xd);
  }
  return;
}


/* ---- disassembly ----
ram:000a378e  add -0x4,sp
ram:000a3790  st.w lp,0x0[sp]
ram:000a3794  movhi 0x10c,r0,r17
ram:000a3798  ld.bu 0x2409[r17],r17
ram:000a379c  cmp r0,r17
ram:000a379e  be 0x000a37e2
ram:000a37a0  movhi 0x10c,r0,r16
ram:000a37a4  ld.w 0x2404[r16],r16
ram:000a37a8  cmp r0,r16
ram:000a37aa  be 0x000a37e2
ram:000a37ac  movhi 0x10c,r0,r6
ram:000a37b0  ld.w 0x2404[r6],r6
ram:000a37b4  jarl 0x000a31a8,lp
ram:000a37b8  movhi 0x10c,r0,r15
ram:000a37bc  ld.w 0x2404[r15],r15
ram:000a37c0  addi -0x83,r15,r0
ram:000a37c4  be 0x000a37e2
ram:000a37c6  movhi 0x10c,r0,r14
ram:000a37ca  ld.w 0x2404[r14],r14
ram:000a37ce  addi -0x93,r14,r0
ram:000a37d2  be 0x000a37e2
ram:000a37d4  movea 0xbd,r0,r6
ram:000a37d8  movea 0x64,r0,r7
ram:000a37dc  mov 0xd,r8
ram:000a37de  jarl 0x0003a03c,lp
ram:000a37e2  LAB_ram_000a37e2: ld.w 0x0[sp],lp
ram:000a37e6  add 0x4,sp
ram:000a37e8  jmp [lp]
*/
