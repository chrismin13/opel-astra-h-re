// FUN_ram_0004b688 @ ram:0004b688  (20 bytes)

void FUN_ram_0004b688(void)

{
  DAT_ram_010089d0 = DAT_ram_010089d0 == '\0';
  return;
}


/* ---- disassembly ----
ram:0004b688  movhi 0x101,r0,r1
ram:0004b68c  ld.bu -0x7630[r1],r16
ram:0004b690  cmp r0,r16
ram:0004b692  setfe r17
ram:0004b696  st.b r17,-0x7630[r1]
ram:0004b69a  jmp [lp]
*/
