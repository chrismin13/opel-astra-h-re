// FUN_ram_00078368 @ ram:00078368  (34 bytes)

void FUN_ram_00078368(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00078368  add -0x4,sp
ram:0007836a  st.w lp,0x0[sp]
ram:0007836e  mov r6,r10
ram:00078370  cmp r0,r10
ram:00078372  be 0x00078382
ram:00078374  andi 0x1,r7,r17
ram:00078378  cmp r0,r17
ram:0007837a  be 0x00078382
ram:0007837c  mov r10,r6
ram:0007837e  jarl 0x000b62e8,lp
ram:00078382  LAB_ram_00078382: ld.w 0x0[sp],lp
ram:00078386  add 0x4,sp
ram:00078388  jmp [lp]
*/
