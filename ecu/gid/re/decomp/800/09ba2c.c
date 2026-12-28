// FUN_ram_0009ba2c @ ram:0009ba2c  (34 bytes)

void FUN_ram_0009ba2c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009ba2c  add -0x4,sp
ram:0009ba2e  st.w lp,0x0[sp]
ram:0009ba32  mov r6,r10
ram:0009ba34  cmp r0,r10
ram:0009ba36  be 0x0009ba46
ram:0009ba38  andi 0x1,r7,r17
ram:0009ba3c  cmp r0,r17
ram:0009ba3e  be 0x0009ba46
ram:0009ba40  mov r10,r6
ram:0009ba42  jarl 0x000b5428,lp
ram:0009ba46  LAB_ram_0009ba46: ld.w 0x0[sp],lp
ram:0009ba4a  add 0x4,sp
ram:0009ba4c  jmp [lp]
*/
