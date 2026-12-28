// FUN_ram_00033e50 @ ram:00033e50  (34 bytes)

void FUN_ram_00033e50(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00033e50  add -0x4,sp
ram:00033e52  st.w lp,0x0[sp]
ram:00033e56  mov r6,r10
ram:00033e58  cmp r0,r10
ram:00033e5a  be 0x00033e6a
ram:00033e5c  andi 0x1,r7,r17
ram:00033e60  cmp r0,r17
ram:00033e62  be 0x00033e6a
ram:00033e64  mov r10,r6
ram:00033e66  jarl 0x000b5428,lp
ram:00033e6a  LAB_ram_00033e6a: ld.w 0x0[sp],lp
ram:00033e6e  add 0x4,sp
ram:00033e70  jmp [lp]
*/
