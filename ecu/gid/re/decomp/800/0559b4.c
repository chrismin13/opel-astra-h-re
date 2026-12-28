// FUN_ram_000559b4 @ ram:000559b4  (72 bytes)

void FUN_ram_000559b4(int param_1)

{
  FUN_ram_0002ed06(DAT_ram_0100042c,8);
  log_printf("OnRestoverTimeout()\r\n");
  if (*(char *)(param_1 + 0xd6) != '\0') {
    FUN_ram_000558ba(param_1,0xc0);
    *(undefined1 *)(param_1 + 0xde) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:000559b4  add -0x8,sp
ram:000559b6  st.w lp,0x4[sp]
ram:000559ba  st.w r29,0x0[sp]
ram:000559be  mov r6,r29
ram:000559c0  movhi 0x100,r0,r6
ram:000559c4  ld.w 0x42c[r6],r6
ram:000559c8  mov 0x8,r7
ram:000559ca  jarl 0x0002ed06,lp
ram:000559ce  mov 0xce754,r6
ram:000559d4  jarl 0x0002ed62,lp
ram:000559d8  ld.bu 0xd6[r29],r17
ram:000559dc  cmp r0,r17
ram:000559de  be 0x000559f0
ram:000559e0  mov r29,r6
ram:000559e2  movea 0xc0,r0,r7
ram:000559e6  jarl 0x000558ba,lp
ram:000559ea  mov 0x1,r16
ram:000559ec  st.b r16,0xde[r29]
ram:000559f0  LAB_ram_000559f0: ld.w 0x0[sp],r29
ram:000559f4  ld.w 0x4[sp],lp
ram:000559f8  add 0x8,sp
ram:000559fa  jmp [lp]
*/
