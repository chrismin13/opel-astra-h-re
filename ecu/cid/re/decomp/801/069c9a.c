// eeprom_flush_done @ ram:00069c9a  (102 bytes)

/* Messages 0x8E (for the shutdown) and 0xF2 (for the factory test) */

void eeprom_flush_done(void)

{
  if ((DAT_ram_010aa520 != '\0') && (DAT_ram_010aa52c == 0)) {
    DAT_ram_010aa520 = '\0';
    cs_post_message(0x8e,0,0);
  }
  if ((DAT_ram_010aa51f != '\0') && (DAT_ram_010aa52c == 0)) {
    DAT_ram_010aa51f = '\0';
    cs_post_message(0xf2,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:00069c9a  add -0x4,sp
ram:00069c9c  st.w lp,0x0[sp]
ram:00069ca0  movhi 0x10b,r0,r17
ram:00069ca4  ld.bu -0x5ae0[r17],r17
ram:00069ca8  cmp r0,r17
ram:00069caa  be 0x00069ccc
ram:00069cac  movhi 0x10b,r0,r16
ram:00069cb0  ld.w -0x5ad4[r16],r16
ram:00069cb4  cmp r0,r16
ram:00069cb6  bne 0x00069ccc
ram:00069cb8  movhi 0x10b,r0,r1
ram:00069cbc  st.b r0,-0x5ae0[r1]
ram:00069cc0  movea 0x8e,r0,r6
ram:00069cc4  mov 0x0,r7
ram:00069cc6  mov 0x0,r8
ram:00069cc8  jarl 0x00039c00,lp
ram:00069ccc  LAB_ram_00069ccc: movhi 0x10b,r0,r15
ram:00069cd0  ld.bu -0x5ae1[r15],r15
ram:00069cd4  cmp r0,r15
ram:00069cd6  be 0x00069cf8
ram:00069cd8  movhi 0x10b,r0,r14
ram:00069cdc  ld.w -0x5ad4[r14],r14
ram:00069ce0  cmp r0,r14
ram:00069ce2  bne 0x00069cf8
ram:00069ce4  movhi 0x10b,r0,r1
ram:00069ce8  st.b r0,-0x5ae1[r1]
ram:00069cec  movea 0xf2,r0,r6
ram:00069cf0  mov 0x0,r7
ram:00069cf2  mov 0x0,r8
ram:00069cf4  jarl 0x00039c00,lp
ram:00069cf8  LAB_ram_00069cf8: ld.w 0x0[sp],lp
ram:00069cfc  add 0x4,sp
ram:00069cfe  jmp [lp]
*/
