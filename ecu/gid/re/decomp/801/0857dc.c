// FUN_ram_000857dc @ ram:000857dc  (26 bytes)

void FUN_ram_000857dc(void)

{
  DAT_ram_010350f4 = DAT_ram_01045708 + 3000;
  return;
}


/* ---- disassembly ----
ram:000857dc  movea 0xbb8,r0,r11
ram:000857e0  movhi 0x104,r0,r10
ram:000857e4  ld.w 0x5708[r10],r10
ram:000857e8  mov r11,r17
ram:000857ea  add r10,r17
ram:000857ec  movhi 0x103,r0,r1
ram:000857f0  st.w r17,0x50f4[r1]
ram:000857f4  jmp [lp]
*/
