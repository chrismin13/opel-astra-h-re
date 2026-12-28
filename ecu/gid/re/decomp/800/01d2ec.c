// FUN_ram_0001d2ec @ ram:0001d2ec  (18 bytes)

void FUN_ram_0001d2ec(int param_1)

{
  (&DAT_ram_0100318a)[param_1] = 1;
  return;
}


/* ---- disassembly ----
ram:0001d2ec  mov 0x100318a,r16
ram:0001d2f2  mov r6,r17
ram:0001d2f4  add r16,r17
ram:0001d2f6  mov 0x1,r15
ram:0001d2f8  st.b r15,0x0[r17]
ram:0001d2fc  jmp [lp]
*/
