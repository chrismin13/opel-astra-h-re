// pm_lowvolt_irq @ ram:000a5120  (58 bytes)

/* Voltage interrupt: message 0x95 once */

void pm_lowvolt_irq(void)

{
  if ((DAT_ram_010c1ed9 != '\0') && (DAT_ram_010c1ed5 == '\0')) {
    DAT_ram_010c1ed9 = '\0';
    cs_post_message(0x95,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:000a5120  add -0x4,sp
ram:000a5122  st.w lp,0x0[sp]
ram:000a5126  movhi 0x10c,r0,r17
ram:000a512a  ld.bu 0x1ed9[r17],r17
ram:000a512e  cmp r0,r17
ram:000a5130  be 0x000a5152
ram:000a5132  movhi 0x10c,r0,r16
ram:000a5136  ld.bu 0x1ed5[r16],r16
ram:000a513a  cmp r0,r16
ram:000a513c  bne 0x000a5152
ram:000a513e  movhi 0x10c,r0,r1
ram:000a5142  st.b r0,0x1ed9[r1]
ram:000a5146  movea 0x95,r0,r6
ram:000a514a  mov 0x0,r7
ram:000a514c  mov 0x0,r8
ram:000a514e  jarl 0x00039be2,lp
ram:000a5152  LAB_ram_000a5152: ld.w 0x0[sp],lp
ram:000a5156  add 0x4,sp
ram:000a5158  jmp [lp]
*/
