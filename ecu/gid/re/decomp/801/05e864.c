// FUN_ram_0005e864 @ ram:0005e864  (34 bytes)

void FUN_ram_0005e864(void)

{
  FUN_ram_0005e7f4(&DAT_ram_01028ae4);
  FUN_ram_000b57d8(&DAT_ram_01000444);
  return;
}


/* ---- disassembly ----
ram:0005e864  add -0x4,sp
ram:0005e866  st.w lp,0x0[sp]
ram:0005e86a  mov 0x1028ae4,r6
ram:0005e870  jarl 0x0005e7f4,lp
ram:0005e874  mov 0x1000444,r6
ram:0005e87a  jarl 0x000b57d8,lp
ram:0005e87e  ld.w 0x0[sp],lp
ram:0005e882  add 0x4,sp
ram:0005e884  jmp [lp]
*/
