// FUN_ram_00086722 @ ram:00086722  (34 bytes)

void FUN_ram_00086722(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00086722  add -0x4,sp
ram:00086724  st.w lp,0x0[sp]
ram:00086728  mov r6,r10
ram:0008672a  cmp r0,r10
ram:0008672c  be 0x0008673c
ram:0008672e  andi 0x1,r7,r17
ram:00086732  cmp r0,r17
ram:00086734  be 0x0008673c
ram:00086736  mov r10,r6
ram:00086738  jarl 0x000b5428,lp
ram:0008673c  LAB_ram_0008673c: ld.w 0x0[sp],lp
ram:00086740  add 0x4,sp
ram:00086742  jmp [lp]
*/
