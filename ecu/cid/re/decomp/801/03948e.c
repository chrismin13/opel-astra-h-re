// radio_type_set @ ram:0003948e  (12 bytes)

/* 0x10040DC */

void radio_type_set(undefined1 param_1)

{
  DAT_ram_010848b8 = param_1;
  return;
}


/* ---- disassembly ----
ram:0003948e  zxb r6
ram:00039490  movhi 0x108,r0,r1
ram:00039494  st.b r6,0x48b8[r1]
ram:00039498  jmp [lp]
*/
