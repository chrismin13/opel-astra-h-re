// CRange_IsColdStart @ ram:000801ac  (100 bytes)

/* Once per start: true when the clock RAM had lost its contents */

uint CRange_IsColdStart(void)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_ram_010827a8 == '\0') {
    DAT_ram_010827a8 = '\x01';
    uVar2 = rtc_was_reset();
  }
  log_begin(0xf,8);
  if (uVar2 == 0) {
    pcVar1 = "false";
  }
  else {
    pcVar1 = "true";
  }
  log_printf("Cold start = %s",pcVar1);
  return uVar2 & 0xff;
}


/* ---- disassembly ----
ram:000801ac  add -0x8,sp
ram:000801ae  st.w lp,0x4[sp]
ram:000801b2  st.w r29,0x0[sp]
ram:000801b6  mov 0x0,r29
ram:000801b8  movhi 0x108,r0,r17
ram:000801bc  ld.bu 0x27a8[r17],r17
ram:000801c0  cmp r0,r17
ram:000801c2  bne 0x000801d4
ram:000801c4  mov 0x1,r19
ram:000801c6  movhi 0x108,r0,r1
ram:000801ca  st.b r19,0x27a8[r1]
ram:000801ce  jarl 0x000a555c,lp
ram:000801d2  mov r10,r29
ram:000801d4  LAB_ram_000801d4: mov 0xf,r6
ram:000801d6  mov 0x8,r7
ram:000801d8  jarl 0x0002e1d6,lp
ram:000801dc  mov r29,r16
ram:000801de  cmp r0,r16
ram:000801e0  be 0x000801ea
ram:000801e2  mov 0xd1e74,r10
ram:000801e8  br 0x000801f0
ram:000801ea  LAB_ram_000801ea: mov 0xd1e6c,r10
ram:000801f0  LAB_ram_000801f0: mov r10,r7
ram:000801f2  mov 0xd1e7c,r6
ram:000801f8  jarl 0x0002e21e,lp
ram:000801fc  mov r29,r15
ram:000801fe  mov r15,r11
ram:00080200  zxb r11
ram:00080202  mov r11,r10
ram:00080204  ld.w 0x4[sp],lp
ram:00080208  ld.w 0x0[sp],r29
ram:0008020c  add 0x8,sp
ram:0008020e  jmp [lp]
*/
