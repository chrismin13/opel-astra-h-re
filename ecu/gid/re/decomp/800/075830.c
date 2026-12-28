// FUN_ram_00075830 @ ram:00075830  (34 bytes)

void FUN_ram_00075830(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00075830  add -0x4,sp
ram:00075832  st.w lp,0x0[sp]
ram:00075836  mov r6,r10
ram:00075838  cmp r0,r10
ram:0007583a  be 0x0007584a
ram:0007583c  andi 0x1,r7,r17
ram:00075840  cmp r0,r17
ram:00075842  be 0x0007584a
ram:00075844  mov r10,r6
ram:00075846  jarl 0x000b5428,lp
ram:0007584a  LAB_ram_0007584a: ld.w 0x0[sp],lp
ram:0007584e  add 0x4,sp
ram:00075850  jmp [lp]
*/
