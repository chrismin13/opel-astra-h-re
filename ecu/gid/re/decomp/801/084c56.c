// FUN_ram_00084c56 @ ram:00084c56  (34 bytes)

void FUN_ram_00084c56(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084c56  add -0x4,sp
ram:00084c58  st.w lp,0x0[sp]
ram:00084c5c  mov r6,r10
ram:00084c5e  cmp r0,r10
ram:00084c60  be 0x00084c70
ram:00084c62  andi 0x1,r7,r17
ram:00084c66  cmp r0,r17
ram:00084c68  be 0x00084c70
ram:00084c6a  mov r10,r6
ram:00084c6c  jarl 0x000b62e8,lp
ram:00084c70  LAB_ram_00084c70: ld.w 0x0[sp],lp
ram:00084c74  add 0x4,sp
ram:00084c76  jmp [lp]
*/
