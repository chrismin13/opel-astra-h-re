// FUN_ram_000557ba @ ram:000557ba  (66 bytes)

void FUN_ram_000557ba(int param_1)

{
  FUN_ram_0002ea64(DAT_ram_01000430,8);
  log_printf("ResendListEntriesRequired()\r\n");
  if (*(char *)(param_1 + 0x934) != '\0') {
    FUN_ram_0005570a(param_1,*(undefined2 *)(param_1 + 0x932));
  }
  return;
}


/* ---- disassembly ----
ram:000557ba  add -0x8,sp
ram:000557bc  st.w lp,0x4[sp]
ram:000557c0  st.w r29,0x0[sp]
ram:000557c4  mov r6,r29
ram:000557c6  movhi 0x100,r0,r6
ram:000557ca  ld.w 0x430[r6],r6
ram:000557ce  mov 0x8,r7
ram:000557d0  jarl 0x0002ea64,lp
ram:000557d4  mov 0xcf740,r6
ram:000557da  jarl 0x0002eac0,lp
ram:000557de  ld.bu 0x934[r29],r8
ram:000557e2  cmp r0,r8
ram:000557e4  be 0x000557f0
ram:000557e6  ld.hu 0x932[r29],r7
ram:000557ea  mov r29,r6
ram:000557ec  jarl 0x0005570a,lp
ram:000557f0  LAB_ram_000557f0: ld.w 0x0[sp],r29
ram:000557f4  ld.w 0x4[sp],lp
ram:000557f8  add 0x8,sp
ram:000557fa  jmp [lp]
*/
