// FUN_ram_00050d74 @ ram:00050d74  (32 bytes)

void FUN_ram_00050d74(int param_1)

{
  if (*(char *)(param_1 + 0x15c10) != '\0') {
    DAT_ram_01000480 = 1;
    DAT_ram_01000481 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00050d74  movhi 0x1,r6,r18
ram:00050d78  ld.bu 0x5c10[r18],r17
ram:00050d7c  cmp r0,r17
ram:00050d7e  be 0x00050d92
ram:00050d80  mov 0x1,r16
ram:00050d82  movhi 0x100,r0,r1
ram:00050d86  st.b r16,0x480[r1]
ram:00050d8a  movhi 0x100,r0,r1
ram:00050d8e  st.b r16,0x481[r1]
ram:00050d92  LAB_ram_00050d92: jmp [lp]
*/
