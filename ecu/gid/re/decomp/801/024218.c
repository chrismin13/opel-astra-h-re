// FUN_ram_00024218 @ ram:00024218  (22 bytes)

void FUN_ram_00024218(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_000143d4();
  }
  return;
}


/* ---- disassembly ----
ram:00024218  add -0x4,sp
ram:0002421a  st.w lp,0x0[sp]
ram:0002421e  cmp r0,r6
ram:00024220  bne 0x00024226
ram:00024222  jarl 0x000143d4,lp
ram:00024226  LAB_ram_00024226: ld.w 0x0[sp],lp
ram:0002422a  add 0x4,sp
ram:0002422c  jmp [lp]
*/
