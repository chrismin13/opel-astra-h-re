// FUN_ram_000852f4 @ ram:000852f4  (34 bytes)

void FUN_ram_000852f4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000852f4  add -0x4,sp
ram:000852f6  st.w lp,0x0[sp]
ram:000852fa  mov r6,r10
ram:000852fc  cmp r0,r10
ram:000852fe  be 0x0008530e
ram:00085300  andi 0x1,r7,r17
ram:00085304  cmp r0,r17
ram:00085306  be 0x0008530e
ram:00085308  mov r10,r6
ram:0008530a  jarl 0x000b62e8,lp
ram:0008530e  LAB_ram_0008530e: ld.w 0x0[sp],lp
ram:00085312  add 0x4,sp
ram:00085314  jmp [lp]
*/
