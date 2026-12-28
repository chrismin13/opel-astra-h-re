// FUN_ram_0001b53c @ ram:0001b53c  (32 bytes)

void FUN_ram_0001b53c(undefined4 param_1)

{
  if (DAT_ram_0100313c == '\0') {
    DAT_ram_0100313c = '\x01';
    DAT_ram_01003140 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:0001b53c  movhi 0x100,r0,r17
ram:0001b540  ld.bu 0x313c[r17],r17
ram:0001b544  cmp r0,r17
ram:0001b546  bne 0x0001b55a
ram:0001b548  movhi 0x100,r0,r1
ram:0001b54c  st.w r6,0x3140[r1]
ram:0001b550  mov 0x1,r16
ram:0001b552  movhi 0x100,r0,r1
ram:0001b556  st.b r16,0x313c[r1]
ram:0001b55a  LAB_ram_0001b55a: jmp [lp]
*/
