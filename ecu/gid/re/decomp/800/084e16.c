// FUN_ram_00084e16 @ ram:00084e16  (26 bytes)

void FUN_ram_00084e16(void)

{
  DAT_ram_010347cc = DAT_ram_01044de0 + 3000;
  return;
}


/* ---- disassembly ----
ram:00084e16  movea 0xbb8,r0,r11
ram:00084e1a  movhi 0x104,r0,r10
ram:00084e1e  ld.w 0x4de0[r10],r10
ram:00084e22  mov r11,r17
ram:00084e24  add r10,r17
ram:00084e26  movhi 0x103,r0,r1
ram:00084e2a  st.w r17,0x47cc[r1]
ram:00084e2e  jmp [lp]
*/
