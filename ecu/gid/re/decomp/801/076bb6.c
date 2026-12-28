// FUN_ram_00076bb6 @ ram:00076bb6  (34 bytes)

void FUN_ram_00076bb6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00076bb6  add -0x4,sp
ram:00076bb8  st.w lp,0x0[sp]
ram:00076bbc  mov r6,r10
ram:00076bbe  cmp r0,r10
ram:00076bc0  be 0x00076bd0
ram:00076bc2  andi 0x1,r7,r17
ram:00076bc6  cmp r0,r17
ram:00076bc8  be 0x00076bd0
ram:00076bca  mov r10,r6
ram:00076bcc  jarl 0x000b62e8,lp
ram:00076bd0  LAB_ram_00076bd0: ld.w 0x0[sp],lp
ram:00076bd4  add 0x4,sp
ram:00076bd6  jmp [lp]
*/
