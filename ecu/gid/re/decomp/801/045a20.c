// FUN_ram_00045a20 @ ram:00045a20  (34 bytes)

void FUN_ram_00045a20(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00045a20  add -0x4,sp
ram:00045a22  st.w lp,0x0[sp]
ram:00045a26  mov r6,r10
ram:00045a28  cmp r0,r10
ram:00045a2a  be 0x00045a3a
ram:00045a2c  andi 0x1,r7,r17
ram:00045a30  cmp r0,r17
ram:00045a32  be 0x00045a3a
ram:00045a34  mov r10,r6
ram:00045a36  jarl 0x000b62e8,lp
ram:00045a3a  LAB_ram_00045a3a: ld.w 0x0[sp],lp
ram:00045a3e  add 0x4,sp
ram:00045a40  jmp [lp]
*/
