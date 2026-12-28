// Swc_OnRepeatAlarm @ ram:000a28dc  (92 bytes)

/* Every 100 ms while pressed */

void Swc_OnRepeatAlarm(void)

{
  if ((((DAT_ram_010c1ae1 != '\0') && (DAT_ram_010c1adc != 0)) &&
      (Swc_Dispatch(DAT_ram_010c1adc), DAT_ram_010c1adc != 0x83)) && (DAT_ram_010c1adc != 0x93)) {
    alarm_set(0xbd,100,0xd);
  }
  return;
}


/* ---- disassembly ----
ram:000a28dc  add -0x4,sp
ram:000a28de  st.w lp,0x0[sp]
ram:000a28e2  movhi 0x10c,r0,r17
ram:000a28e6  ld.bu 0x1ae1[r17],r17
ram:000a28ea  cmp r0,r17
ram:000a28ec  be 0x000a2930
ram:000a28ee  movhi 0x10c,r0,r16
ram:000a28f2  ld.w 0x1adc[r16],r16
ram:000a28f6  cmp r0,r16
ram:000a28f8  be 0x000a2930
ram:000a28fa  movhi 0x10c,r0,r6
ram:000a28fe  ld.w 0x1adc[r6],r6
ram:000a2902  jarl 0x000a22f6,lp
ram:000a2906  movhi 0x10c,r0,r15
ram:000a290a  ld.w 0x1adc[r15],r15
ram:000a290e  addi -0x83,r15,r0
ram:000a2912  be 0x000a2930
ram:000a2914  movhi 0x10c,r0,r14
ram:000a2918  ld.w 0x1adc[r14],r14
ram:000a291c  addi -0x93,r14,r0
ram:000a2920  be 0x000a2930
ram:000a2922  movea 0xbd,r0,r6
ram:000a2926  movea 0x64,r0,r7
ram:000a292a  mov 0xd,r8
ram:000a292c  jarl 0x0003a01e,lp
ram:000a2930  LAB_ram_000a2930: ld.w 0x0[sp],lp
ram:000a2934  add 0x4,sp
ram:000a2936  jmp [lp]
*/
