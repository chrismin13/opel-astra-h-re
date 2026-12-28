// FUN_ram_000a57de @ ram:000a57de  (34 bytes)

void FUN_ram_000a57de(void)

{
  FUN_ram_000a56e2(&DAT_ram_010421d8);
  FUN_ram_000b57d8(&DAT_ram_01002548);
  return;
}


/* ---- disassembly ----
ram:000a57de  add -0x4,sp
ram:000a57e0  st.w lp,0x0[sp]
ram:000a57e4  mov 0x10421d8,r6
ram:000a57ea  jarl 0x000a56e2,lp
ram:000a57ee  mov 0x1002548,r6
ram:000a57f4  jarl 0x000b57d8,lp
ram:000a57f8  ld.w 0x0[sp],lp
ram:000a57fc  add 0x4,sp
ram:000a57fe  jmp [lp]
*/
