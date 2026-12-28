// FUN_ram_0007d9a4 @ ram:0007d9a4  (34 bytes)

void FUN_ram_0007d9a4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d9a4  add -0x4,sp
ram:0007d9a6  st.w lp,0x0[sp]
ram:0007d9aa  mov r6,r10
ram:0007d9ac  cmp r0,r10
ram:0007d9ae  be 0x0007d9be
ram:0007d9b0  andi 0x1,r7,r17
ram:0007d9b4  cmp r0,r17
ram:0007d9b6  be 0x0007d9be
ram:0007d9b8  mov r10,r6
ram:0007d9ba  jarl 0x000b5428,lp
ram:0007d9be  LAB_ram_0007d9be: ld.w 0x0[sp],lp
ram:0007d9c2  add 0x4,sp
ram:0007d9c4  jmp [lp]
*/
