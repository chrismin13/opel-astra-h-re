// FUN_ram_00088444 @ ram:00088444  (28 bytes)

void FUN_ram_00088444(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00088460();
  FUN_ram_00089d9a(uVar1);
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:00088444  add -0x4,sp
ram:00088446  st.w lp,0x0[sp]
ram:0008844a  jarl 0x00088460,lp
ram:0008844e  mov r10,r6
ram:00088450  jarl 0x00089d9a,lp
ram:00088454  jarl 0x0003ac42,lp
ram:00088458  ld.w 0x0[sp],lp
ram:0008845c  add 0x4,sp
ram:0008845e  jmp [lp]
*/
