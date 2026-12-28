// FUN_ram_0001fa3a @ ram:0001fa3a  (18 bytes)

void FUN_ram_0001fa3a(int param_1)

{
  (&DAT_ram_0100336d)[param_1] = 1;
  return;
}


/* ---- disassembly ----
ram:0001fa3a  mov 0x100336d,r16
ram:0001fa40  mov r6,r17
ram:0001fa42  add r16,r17
ram:0001fa44  mov 0x1,r15
ram:0001fa46  st.b r15,0x0[r17]
ram:0001fa4a  jmp [lp]
*/
