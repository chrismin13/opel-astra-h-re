// FUN_ram_00050d52 @ ram:00050d52  (32 bytes)

void FUN_ram_00050d52(int param_1)

{
  if (*(char *)(param_1 + 0x15c10) != '\0') {
    DAT_ram_0100047c = 1;
    DAT_ram_0100047d = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00050d52  movhi 0x1,r6,r18
ram:00050d56  ld.bu 0x5c10[r18],r17
ram:00050d5a  cmp r0,r17
ram:00050d5c  be 0x00050d70
ram:00050d5e  mov 0x1,r16
ram:00050d60  movhi 0x100,r0,r1
ram:00050d64  st.b r16,0x47c[r1]
ram:00050d68  movhi 0x100,r0,r1
ram:00050d6c  st.b r16,0x47d[r1]
ram:00050d70  LAB_ram_00050d70: jmp [lp]
*/
