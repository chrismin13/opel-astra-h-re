// FUN_ram_000972f2 @ ram:000972f2  (34 bytes)

void FUN_ram_000972f2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000972f2  add -0x4,sp
ram:000972f4  st.w lp,0x0[sp]
ram:000972f8  mov r6,r10
ram:000972fa  cmp r0,r10
ram:000972fc  be 0x0009730c
ram:000972fe  andi 0x1,r7,r17
ram:00097302  cmp r0,r17
ram:00097304  be 0x0009730c
ram:00097306  mov r10,r6
ram:00097308  jarl 0x000b5428,lp
ram:0009730c  LAB_ram_0009730c: ld.w 0x0[sp],lp
ram:00097310  add 0x4,sp
ram:00097312  jmp [lp]
*/
