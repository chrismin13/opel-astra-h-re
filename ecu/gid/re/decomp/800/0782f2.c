// FUN_ram_000782f2 @ ram:000782f2  (34 bytes)

void FUN_ram_000782f2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000782f2  add -0x4,sp
ram:000782f4  st.w lp,0x0[sp]
ram:000782f8  mov r6,r10
ram:000782fa  cmp r0,r10
ram:000782fc  be 0x0007830c
ram:000782fe  andi 0x1,r7,r17
ram:00078302  cmp r0,r17
ram:00078304  be 0x0007830c
ram:00078306  mov r10,r6
ram:00078308  jarl 0x000b5428,lp
ram:0007830c  LAB_ram_0007830c: ld.w 0x0[sp],lp
ram:00078310  add 0x4,sp
ram:00078312  jmp [lp]
*/
