// Isf_CancelAlarm @ ram:000a05a2  (98 bytes)

/* Stops it */

void Isf_CancelAlarm(char param_1)

{
  if (param_1 == 'A') {
    alarm_cancel(0x10a,3);
  }
  else if (param_1 == 'H') {
    alarm_cancel(0x10b,3);
  }
  else {
    log_begin_module(DAT_ram_010c23dc,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in CancelAlarm",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a05a2  add -0x8,sp
ram:000a05a4  st.w lp,0x4[sp]
ram:000a05a8  st.w r29,0x0[sp]
ram:000a05ac  mov r6,r29
ram:000a05ae  zxb r29
ram:000a05b0  mov r29,r10
ram:000a05b2  movea 0x41,r0,r18
ram:000a05b6  cmp r18,r10
ram:000a05b8  be 0x000a05c4
ram:000a05ba  movea 0x48,r0,r18
ram:000a05be  cmp r18,r10
ram:000a05c0  be 0x000a05d0
ram:000a05c2  br 0x000a05dc
ram:000a05c4  LAB_ram_000a05c4: movea 0x10a,r0,r6
ram:000a05c8  mov 0x3,r7
ram:000a05ca  jarl 0x0003a25c,lp
ram:000a05ce  br 0x000a05f8
ram:000a05d0  LAB_ram_000a05d0: movea 0x10b,r0,r6
ram:000a05d4  mov 0x3,r7
ram:000a05d6  jarl 0x0003a25c,lp
ram:000a05da  br 0x000a05f8
ram:000a05dc  LAB_ram_000a05dc: movhi 0x10c,r0,r6
ram:000a05e0  ld.w 0x23dc[r6],r6
ram:000a05e4  mov 0x1,r7
ram:000a05e6  jarl 0x0002e1d4,lp
ram:000a05ea  mov r29,r17
ram:000a05ec  mov r17,r7
ram:000a05ee  mov 0xd7268,r6
ram:000a05f4  jarl 0x0002e230,lp
ram:000a05f8  LAB_ram_000a05f8: ld.w 0x4[sp],lp
ram:000a05fc  ld.w 0x0[sp],r29
ram:000a0600  add 0x8,sp
ram:000a0602  jmp [lp]
*/
