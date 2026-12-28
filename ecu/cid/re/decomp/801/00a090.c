// nm_set_status_request @ ram:0000a090  (28 bytes)

/* (byte) Status byte asked from the others */

void nm_set_status_request(undefined1 param_1)

{
  DAT_ram_010d48e0 = param_1;
  nm_event_app();
  return;
}


/* ---- disassembly ----
ram:0000a090  add -0x4,sp
ram:0000a092  st.w lp,0x0[sp]
ram:0000a096  zxb r6
ram:0000a098  movhi 0x10d,r0,r1
ram:0000a09c  st.b r6,0x48e0[r1]
ram:0000a0a0  jarl 0x00013e9c,lp
ram:0000a0a4  ld.w 0x0[sp],lp
ram:0000a0a8  add 0x4,sp
ram:0000a0aa  jmp [lp]
*/
