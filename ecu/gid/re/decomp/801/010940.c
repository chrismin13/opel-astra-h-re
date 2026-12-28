// FUN_ram_00010940 @ ram:00010940  (46 bytes)

void FUN_ram_00010940(int param_1)

{
  if (((&DAT_ram_010462ba)[param_1] & 3) != 0) {
    (&DAT_ram_010462ba)[param_1] = (&DAT_ram_010462ba)[param_1] & 0xfc;
  }
  return;
}


/* ---- disassembly ----
ram:00010940  mov 0x10462ba,r16
ram:00010946  mov r6,r17
ram:00010948  add r16,r17
ram:0001094a  ld.bu 0x0[r17],r14
ram:0001094e  andi 0x3,r14,r15
ram:00010952  cmp r0,r15
ram:00010954  be 0x0001096c
ram:00010956  mov 0x10462ba,r12
ram:0001095c  mov r6,r13
ram:0001095e  add r12,r13
ram:00010960  ld.bu 0x0[r13],r11
ram:00010964  andi 0xfc,r11,r11
ram:00010968  st.b r11,0x0[r13]
ram:0001096c  LAB_ram_0001096c: jmp [lp]
*/
