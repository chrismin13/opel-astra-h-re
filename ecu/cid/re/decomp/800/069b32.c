// eeprom_flush_done @ ram:00069b32  (102 bytes)

/* Messages 0x8E (for the shutdown) and 0xF2 (for the factory test) */

void eeprom_flush_done(void)

{
  if ((DAT_ram_010aa3f4 != '\0') && (DAT_ram_010aa400 == 0)) {
    DAT_ram_010aa3f4 = '\0';
    cs_post_message(0x8e,0,0);
  }
  if ((DAT_ram_010aa3f3 != '\0') && (DAT_ram_010aa400 == 0)) {
    DAT_ram_010aa3f3 = '\0';
    cs_post_message(0xf2,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:00069b32  add -0x4,sp
ram:00069b34  st.w lp,0x0[sp]
ram:00069b38  movhi 0x10b,r0,r17
ram:00069b3c  ld.bu -0x5c0c[r17],r17
ram:00069b40  cmp r0,r17
ram:00069b42  be 0x00069b64
ram:00069b44  movhi 0x10b,r0,r16
ram:00069b48  ld.w -0x5c00[r16],r16
ram:00069b4c  cmp r0,r16
ram:00069b4e  bne 0x00069b64
ram:00069b50  movhi 0x10b,r0,r1
ram:00069b54  st.b r0,-0x5c0c[r1]
ram:00069b58  movea 0x8e,r0,r6
ram:00069b5c  mov 0x0,r7
ram:00069b5e  mov 0x0,r8
ram:00069b60  jarl 0x00039be2,lp
ram:00069b64  LAB_ram_00069b64: movhi 0x10b,r0,r15
ram:00069b68  ld.bu -0x5c0d[r15],r15
ram:00069b6c  cmp r0,r15
ram:00069b6e  be 0x00069b90
ram:00069b70  movhi 0x10b,r0,r14
ram:00069b74  ld.w -0x5c00[r14],r14
ram:00069b78  cmp r0,r14
ram:00069b7a  bne 0x00069b90
ram:00069b7c  movhi 0x10b,r0,r1
ram:00069b80  st.b r0,-0x5c0d[r1]
ram:00069b84  movea 0xf2,r0,r6
ram:00069b88  mov 0x0,r7
ram:00069b8a  mov 0x0,r8
ram:00069b8c  jarl 0x00039be2,lp
ram:00069b90  LAB_ram_00069b90: ld.w 0x0[sp],lp
ram:00069b94  add 0x4,sp
ram:00069b96  jmp [lp]
*/
