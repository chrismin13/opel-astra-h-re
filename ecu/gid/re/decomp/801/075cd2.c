// FUN_ram_00075cd2 @ ram:00075cd2  (34 bytes)

void FUN_ram_00075cd2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00075cd2  add -0x4,sp
ram:00075cd4  st.w lp,0x0[sp]
ram:00075cd8  mov r6,r10
ram:00075cda  cmp r0,r10
ram:00075cdc  be 0x00075cec
ram:00075cde  andi 0x1,r7,r17
ram:00075ce2  cmp r0,r17
ram:00075ce4  be 0x00075cec
ram:00075ce6  mov r10,r6
ram:00075ce8  jarl 0x000b62e8,lp
ram:00075cec  LAB_ram_00075cec: ld.w 0x0[sp],lp
ram:00075cf0  add 0x4,sp
ram:00075cf2  jmp [lp]
*/
