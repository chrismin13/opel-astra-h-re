// FUN_ram_000559fc @ ram:000559fc  (72 bytes)

void FUN_ram_000559fc(void)

{
  if (DAT_ram_01000430 == '\0') {
    FUN_ram_00038f1e(&DAT_ram_01028904,FUN_ram_000559b4,5);
    FUN_ram_00038f1e(&DAT_ram_01028918,FUN_ram_0005586a,5);
    DAT_ram_01000430 = '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:000559fc  add -0x4,sp
ram:000559fe  st.w lp,0x0[sp]
ram:00055a02  movhi 0x100,r0,r17
ram:00055a06  ld.bu 0x430[r17],r17
ram:00055a0a  cmp r0,r17
ram:00055a0c  bne 0x00055a3c
ram:00055a0e  mov 0x559b4,r7
ram:00055a14  mov 0x1028904,r6
ram:00055a1a  mov 0x5,r8
ram:00055a1c  jarl 0x00038f1e,lp
ram:00055a20  mov 0x5586a,r7
ram:00055a26  mov 0x1028918,r6
ram:00055a2c  mov 0x5,r8
ram:00055a2e  jarl 0x00038f1e,lp
ram:00055a32  mov 0x1,r16
ram:00055a34  movhi 0x100,r0,r1
ram:00055a38  st.b r16,0x430[r1]
ram:00055a3c  LAB_ram_00055a3c: ld.w 0x0[sp],lp
ram:00055a40  add 0x4,sp
ram:00055a42  jmp [lp]
*/
