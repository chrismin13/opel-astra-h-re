// FUN_ram_00055a36 @ ram:00055a36  (72 bytes)

void FUN_ram_00055a36(void)

{
  if (DAT_ram_01000434 == '\0') {
    FUN_ram_00038c7c(&DAT_ram_01028a34,FUN_ram_000559ee,5);
    FUN_ram_00038c7c(&DAT_ram_01028a48,FUN_ram_000558a4,5);
    DAT_ram_01000434 = '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:00055a36  add -0x4,sp
ram:00055a38  st.w lp,0x0[sp]
ram:00055a3c  movhi 0x100,r0,r17
ram:00055a40  ld.bu 0x434[r17],r17
ram:00055a44  cmp r0,r17
ram:00055a46  bne 0x00055a76
ram:00055a48  mov 0x559ee,r7
ram:00055a4e  mov 0x1028a34,r6
ram:00055a54  mov 0x5,r8
ram:00055a56  jarl 0x00038c7c,lp
ram:00055a5a  mov 0x558a4,r7
ram:00055a60  mov 0x1028a48,r6
ram:00055a66  mov 0x5,r8
ram:00055a68  jarl 0x00038c7c,lp
ram:00055a6c  mov 0x1,r16
ram:00055a6e  movhi 0x100,r0,r1
ram:00055a72  st.b r16,0x434[r1]
ram:00055a76  LAB_ram_00055a76: ld.w 0x0[sp],lp
ram:00055a7a  add 0x4,sp
ram:00055a7c  jmp [lp]
*/
