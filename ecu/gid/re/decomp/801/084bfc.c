// FUN_ram_00084bfc @ ram:00084bfc  (34 bytes)

void FUN_ram_00084bfc(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084bfc  add -0x4,sp
ram:00084bfe  st.w lp,0x0[sp]
ram:00084c02  mov r6,r10
ram:00084c04  cmp r0,r10
ram:00084c06  be 0x00084c16
ram:00084c08  andi 0x1,r7,r17
ram:00084c0c  cmp r0,r17
ram:00084c0e  be 0x00084c16
ram:00084c10  mov r10,r6
ram:00084c12  jarl 0x000b62e8,lp
ram:00084c16  LAB_ram_00084c16: ld.w 0x0[sp],lp
ram:00084c1a  add 0x4,sp
ram:00084c1c  jmp [lp]
*/
