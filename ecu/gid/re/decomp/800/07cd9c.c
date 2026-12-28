// FUN_ram_0007cd9c @ ram:0007cd9c  (34 bytes)

void FUN_ram_0007cd9c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007cd9c  add -0x4,sp
ram:0007cd9e  st.w lp,0x0[sp]
ram:0007cda2  mov r6,r10
ram:0007cda4  cmp r0,r10
ram:0007cda6  be 0x0007cdb6
ram:0007cda8  andi 0x1,r7,r17
ram:0007cdac  cmp r0,r17
ram:0007cdae  be 0x0007cdb6
ram:0007cdb0  mov r10,r6
ram:0007cdb2  jarl 0x000b5428,lp
ram:0007cdb6  LAB_ram_0007cdb6: ld.w 0x0[sp],lp
ram:0007cdba  add 0x4,sp
ram:0007cdbc  jmp [lp]
*/
