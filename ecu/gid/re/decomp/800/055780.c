// FUN_ram_00055780 @ ram:00055780  (66 bytes)

void FUN_ram_00055780(int param_1)

{
  FUN_ram_0002ed06(DAT_ram_0100042c,8);
  log_printf("ResendListEntriesRequired()\r\n");
  if (*(char *)(param_1 + 0x934) != '\0') {
    FUN_ram_000556d0(param_1,*(undefined2 *)(param_1 + 0x932));
  }
  return;
}


/* ---- disassembly ----
ram:00055780  add -0x8,sp
ram:00055782  st.w lp,0x4[sp]
ram:00055786  st.w r29,0x0[sp]
ram:0005578a  mov r6,r29
ram:0005578c  movhi 0x100,r0,r6
ram:00055790  ld.w 0x42c[r6],r6
ram:00055794  mov 0x8,r7
ram:00055796  jarl 0x0002ed06,lp
ram:0005579a  mov 0xce71c,r6
ram:000557a0  jarl 0x0002ed62,lp
ram:000557a4  ld.bu 0x934[r29],r8
ram:000557a8  cmp r0,r8
ram:000557aa  be 0x000557b6
ram:000557ac  ld.hu 0x932[r29],r7
ram:000557b0  mov r29,r6
ram:000557b2  jarl 0x000556d0,lp
ram:000557b6  LAB_ram_000557b6: ld.w 0x0[sp],r29
ram:000557ba  ld.w 0x4[sp],lp
ram:000557be  add 0x8,sp
ram:000557c0  jmp [lp]
*/
