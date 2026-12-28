// FUN_ram_00045a6a @ ram:00045a6a  (34 bytes)

void FUN_ram_00045a6a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00045a6a  add -0x4,sp
ram:00045a6c  st.w lp,0x0[sp]
ram:00045a70  mov r6,r10
ram:00045a72  cmp r0,r10
ram:00045a74  be 0x00045a84
ram:00045a76  andi 0x1,r7,r17
ram:00045a7a  cmp r0,r17
ram:00045a7c  be 0x00045a84
ram:00045a7e  mov r10,r6
ram:00045a80  jarl 0x000b5428,lp
ram:00045a84  LAB_ram_00045a84: ld.w 0x0[sp],lp
ram:00045a88  add 0x4,sp
ram:00045a8a  jmp [lp]
*/
