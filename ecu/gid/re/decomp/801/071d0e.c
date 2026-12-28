// FUN_ram_00071d0e @ ram:00071d0e  (34 bytes)

void FUN_ram_00071d0e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071d0e  add -0x4,sp
ram:00071d10  st.w lp,0x0[sp]
ram:00071d14  mov r6,r10
ram:00071d16  cmp r0,r10
ram:00071d18  be 0x00071d28
ram:00071d1a  andi 0x1,r7,r17
ram:00071d1e  cmp r0,r17
ram:00071d20  be 0x00071d28
ram:00071d22  mov r10,r6
ram:00071d24  jarl 0x000b62e8,lp
ram:00071d28  LAB_ram_00071d28: ld.w 0x0[sp],lp
ram:00071d2c  add 0x4,sp
ram:00071d2e  jmp [lp]
*/
