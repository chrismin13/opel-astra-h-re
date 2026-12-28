// FUN_ram_000559ee @ ram:000559ee  (72 bytes)

void FUN_ram_000559ee(int param_1)

{
  FUN_ram_0002ea64(DAT_ram_01000430,8);
  log_printf("OnRestoverTimeout()\r\n");
  if (*(char *)(param_1 + 0xd6) != '\0') {
    FUN_ram_000558f4(param_1,0xc0);
    *(undefined1 *)(param_1 + 0xde) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:000559ee  add -0x8,sp
ram:000559f0  st.w lp,0x4[sp]
ram:000559f4  st.w r29,0x0[sp]
ram:000559f8  mov r6,r29
ram:000559fa  movhi 0x100,r0,r6
ram:000559fe  ld.w 0x430[r6],r6
ram:00055a02  mov 0x8,r7
ram:00055a04  jarl 0x0002ea64,lp
ram:00055a08  mov 0xcf778,r6
ram:00055a0e  jarl 0x0002eac0,lp
ram:00055a12  ld.bu 0xd6[r29],r17
ram:00055a16  cmp r0,r17
ram:00055a18  be 0x00055a2a
ram:00055a1a  mov r29,r6
ram:00055a1c  movea 0xc0,r0,r7
ram:00055a20  jarl 0x000558f4,lp
ram:00055a24  mov 0x1,r16
ram:00055a26  st.b r16,0xde[r29]
ram:00055a2a  LAB_ram_00055a2a: ld.w 0x0[sp],r29
ram:00055a2e  ld.w 0x4[sp],lp
ram:00055a32  add 0x8,sp
ram:00055a34  jmp [lp]
*/
