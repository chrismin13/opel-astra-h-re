// FUN_ram_00082fa2 @ ram:00082fa2  (34 bytes)

void FUN_ram_00082fa2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00082fa2  add -0x4,sp
ram:00082fa4  st.w lp,0x0[sp]
ram:00082fa8  mov r6,r10
ram:00082faa  cmp r0,r10
ram:00082fac  be 0x00082fbc
ram:00082fae  andi 0x1,r7,r17
ram:00082fb2  cmp r0,r17
ram:00082fb4  be 0x00082fbc
ram:00082fb6  mov r10,r6
ram:00082fb8  jarl 0x000b5428,lp
ram:00082fbc  LAB_ram_00082fbc: ld.w 0x0[sp],lp
ram:00082fc0  add 0x4,sp
ram:00082fc2  jmp [lp]
*/
