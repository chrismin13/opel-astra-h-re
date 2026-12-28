// FUN_ram_0003e274 @ ram:0003e274  (34 bytes)

void FUN_ram_0003e274(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003e274  add -0x4,sp
ram:0003e276  st.w lp,0x0[sp]
ram:0003e27a  mov r6,r10
ram:0003e27c  cmp r0,r10
ram:0003e27e  be 0x0003e28e
ram:0003e280  andi 0x1,r7,r17
ram:0003e284  cmp r0,r17
ram:0003e286  be 0x0003e28e
ram:0003e288  mov r10,r6
ram:0003e28a  jarl 0x000b5428,lp
ram:0003e28e  LAB_ram_0003e28e: ld.w 0x0[sp],lp
ram:0003e292  add 0x4,sp
ram:0003e294  jmp [lp]
*/
