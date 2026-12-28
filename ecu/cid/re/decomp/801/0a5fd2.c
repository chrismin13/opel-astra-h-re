// pm_lowvolt_irq @ ram:000a5fd2  (58 bytes)

/* Voltage interrupt: message 0x95 once */

void pm_lowvolt_irq(void)

{
  if ((DAT_ram_010c2801 != '\0') && (DAT_ram_010c27fd == '\0')) {
    DAT_ram_010c2801 = '\0';
    cs_post_message(0x95,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:000a5fd2  add -0x4,sp
ram:000a5fd4  st.w lp,0x0[sp]
ram:000a5fd8  movhi 0x10c,r0,r17
ram:000a5fdc  ld.bu 0x2801[r17],r17
ram:000a5fe0  cmp r0,r17
ram:000a5fe2  be 0x000a6004
ram:000a5fe4  movhi 0x10c,r0,r16
ram:000a5fe8  ld.bu 0x27fd[r16],r16
ram:000a5fec  cmp r0,r16
ram:000a5fee  bne 0x000a6004
ram:000a5ff0  movhi 0x10c,r0,r1
ram:000a5ff4  st.b r0,0x2801[r1]
ram:000a5ff8  movea 0x95,r0,r6
ram:000a5ffc  mov 0x0,r7
ram:000a5ffe  mov 0x0,r8
ram:000a6000  jarl 0x00039c00,lp
ram:000a6004  LAB_ram_000a6004: ld.w 0x0[sp],lp
ram:000a6008  add 0x4,sp
ram:000a600a  jmp [lp]
*/
