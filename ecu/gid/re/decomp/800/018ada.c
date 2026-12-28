// FUN_ram_00018ada @ ram:00018ada  (40 bytes)

void FUN_ram_00018ada(void)

{
  FUN_ram_0000a558();
  DAT_ram_01045034 = DAT_ram_01045034 & 0xf7;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00018ada  add -0x4,sp
ram:00018adc  st.w lp,0x0[sp]
ram:00018ae0  jarl 0x0000a558,lp
ram:00018ae4  mov 0x1045034,r17
ram:00018aea  ld.bu 0x0[r17],r16
ram:00018aee  andi 0xf7,r16,r16
ram:00018af2  st.b r16,0x0[r17]
ram:00018af6  jarl 0x0000a526,lp
ram:00018afa  ld.w 0x0[sp],lp
ram:00018afe  add 0x4,sp
ram:00018b00  jmp [lp]
*/
