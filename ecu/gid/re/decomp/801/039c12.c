// FUN_ram_00039c12 @ ram:00039c12  (30 bytes)

void FUN_ram_00039c12(char param_1)

{
  DAT_ram_010040e4 = param_1 != '\0';
  return;
}


/* ---- disassembly ----
ram:00039c12  zxb r6
ram:00039c14  mov r6,r17
ram:00039c16  cmp r0,r17
ram:00039c18  be 0x00039c26
ram:00039c1a  mov 0x1,r16
ram:00039c1c  movhi 0x100,r0,r1
ram:00039c20  st.b r16,0x40e4[r1]
ram:00039c24  br 0x00039c2e
ram:00039c26  LAB_ram_00039c26: movhi 0x100,r0,r1
ram:00039c2a  st.b r0,0x40e4[r1]
ram:00039c2e  LAB_ram_00039c2e: jmp [lp]
*/
