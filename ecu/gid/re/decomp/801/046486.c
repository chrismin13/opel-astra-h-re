// FUN_ram_00046486 @ ram:00046486  (42 bytes)

int FUN_ram_00046486(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x30), param_1 != 0)) {
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00046486  add -0x4,sp
ram:00046488  st.w lp,0x0[sp]
ram:0004648c  cmp r0,r6
ram:0004648e  bne 0x000464a0
ram:00046490  movea 0x30,r0,r6
ram:00046494  jarl 0x000b6166,lp
ram:00046498  mov r10,r11
ram:0004649a  mov r11,r6
ram:0004649c  cmp r0,r6
ram:0004649e  be 0x000464a4
ram:000464a0  LAB_ram_000464a0: st.b r0,0x28[r6]
ram:000464a4  LAB_ram_000464a4: mov r6,r11
ram:000464a6  mov r11,r10
ram:000464a8  ld.w 0x0[sp],lp
ram:000464ac  add 0x4,sp
ram:000464ae  jmp [lp]
*/
