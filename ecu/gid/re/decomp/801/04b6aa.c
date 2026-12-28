// FUN_ram_0004b6aa @ ram:0004b6aa  (20 bytes)

void FUN_ram_0004b6aa(void)

{
  DAT_ram_010089d4 = DAT_ram_010089d4 == '\0';
  return;
}


/* ---- disassembly ----
ram:0004b6aa  movhi 0x101,r0,r1
ram:0004b6ae  ld.bu -0x762c[r1],r16
ram:0004b6b2  cmp r0,r16
ram:0004b6b4  setfe r17
ram:0004b6b8  st.b r17,-0x762c[r1]
ram:0004b6bc  jmp [lp]
*/
