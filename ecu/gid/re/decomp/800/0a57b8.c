// FUN_ram_000a57b8 @ ram:000a57b8  (30 bytes)

bool FUN_ram_000a57b8(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_010418da != '\0';
  if (bVar1) {
    DAT_ram_010418da = '\0';
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000a57b8  movhi 0x104,r0,r17
ram:000a57bc  ld.bu 0x18da[r17],r17
ram:000a57c0  cmp r0,r17
ram:000a57c2  be 0x000a57d0
ram:000a57c4  movhi 0x104,r0,r1
ram:000a57c8  st.b r0,0x18da[r1]
ram:000a57cc  mov 0x1,r11
ram:000a57ce  br 0x000a57d2
ram:000a57d0  LAB_ram_000a57d0: mov 0x0,r11
ram:000a57d2  LAB_ram_000a57d2: mov r11,r10
ram:000a57d4  jmp [lp]
*/
