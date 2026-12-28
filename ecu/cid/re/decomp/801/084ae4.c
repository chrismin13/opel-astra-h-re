// CTyreData_Instance @ ram:00084ae4  (68 bytes)

/* Tyre data object (single instance) */

undefined4 * CTyreData_Instance(void)

{
  if (DAT_ram_010b5744 == 0) {
    DAT_ram_010b5744 = 1;
    DAT_ram_010b5740 = &DAT_ram_000d393c;
    cxx_register_static_dtor(&DAT_ram_010827ac);
  }
  return &DAT_ram_010b5740;
}


/* ---- disassembly ----
ram:00084ae4  add -0x4,sp
ram:00084ae6  st.w lp,0x0[sp]
ram:00084aea  movhi 0x10b,r0,r19
ram:00084aee  ld.w 0x5744[r19],r19
ram:00084af2  cmp r0,r19
ram:00084af4  bne 0x00084b18
ram:00084af6  mov 0x1,r19
ram:00084af8  movhi 0x10b,r0,r1
ram:00084afc  st.w r19,0x5744[r1]
ram:00084b00  mov 0xd393c,r17
ram:00084b06  movhi 0x10b,r0,r1
ram:00084b0a  st.w r17,0x5740[r1]
ram:00084b0e  mov 0x10827ac,r6
ram:00084b14  jarl 0x000b010e,lp
ram:00084b18  LAB_ram_00084b18: mov 0x10b5740,r11
ram:00084b1e  mov r11,r10
ram:00084b20  ld.w 0x0[sp],lp
ram:00084b24  add 0x4,sp
ram:00084b26  jmp [lp]
*/
