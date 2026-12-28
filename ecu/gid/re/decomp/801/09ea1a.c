// FUN_ram_0009ea1a @ ram:0009ea1a  (34 bytes)

void FUN_ram_0009ea1a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009ea1a  add -0x4,sp
ram:0009ea1c  st.w lp,0x0[sp]
ram:0009ea20  mov r6,r10
ram:0009ea22  cmp r0,r10
ram:0009ea24  be 0x0009ea34
ram:0009ea26  andi 0x1,r7,r17
ram:0009ea2a  cmp r0,r17
ram:0009ea2c  be 0x0009ea34
ram:0009ea2e  mov r10,r6
ram:0009ea30  jarl 0x000b62e8,lp
ram:0009ea34  LAB_ram_0009ea34: ld.w 0x0[sp],lp
ram:0009ea38  add 0x4,sp
ram:0009ea3a  jmp [lp]
*/
