// FUN_ram_00039ea8 @ ram:00039ea8  (30 bytes)

void FUN_ram_00039ea8(char param_1)

{
  DAT_ram_010040e0 = param_1 != '\0';
  return;
}


/* ---- disassembly ----
ram:00039ea8  zxb r6
ram:00039eaa  mov r6,r17
ram:00039eac  cmp r0,r17
ram:00039eae  be 0x00039ebc
ram:00039eb0  mov 0x1,r16
ram:00039eb2  movhi 0x100,r0,r1
ram:00039eb6  st.b r16,0x40e0[r1]
ram:00039eba  br 0x00039ec4
ram:00039ebc  LAB_ram_00039ebc: movhi 0x100,r0,r1
ram:00039ec0  st.b r0,0x40e0[r1]
ram:00039ec4  LAB_ram_00039ec4: jmp [lp]
*/
