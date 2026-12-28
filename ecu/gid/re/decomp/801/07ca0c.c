// FUN_ram_0007ca0c @ ram:0007ca0c  (34 bytes)

void FUN_ram_0007ca0c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ca0c  add -0x4,sp
ram:0007ca0e  st.w lp,0x0[sp]
ram:0007ca12  mov r6,r10
ram:0007ca14  cmp r0,r10
ram:0007ca16  be 0x0007ca26
ram:0007ca18  andi 0x1,r7,r17
ram:0007ca1c  cmp r0,r17
ram:0007ca1e  be 0x0007ca26
ram:0007ca20  mov r10,r6
ram:0007ca22  jarl 0x000b62e8,lp
ram:0007ca26  LAB_ram_0007ca26: ld.w 0x0[sp],lp
ram:0007ca2a  add 0x4,sp
ram:0007ca2c  jmp [lp]
*/
