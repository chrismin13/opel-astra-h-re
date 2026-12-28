// FUN_ram_0007d99a @ ram:0007d99a  (34 bytes)

void FUN_ram_0007d99a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d99a  add -0x4,sp
ram:0007d99c  st.w lp,0x0[sp]
ram:0007d9a0  mov r6,r10
ram:0007d9a2  cmp r0,r10
ram:0007d9a4  be 0x0007d9b4
ram:0007d9a6  andi 0x1,r7,r17
ram:0007d9aa  cmp r0,r17
ram:0007d9ac  be 0x0007d9b4
ram:0007d9ae  mov r10,r6
ram:0007d9b0  jarl 0x000b62e8,lp
ram:0007d9b4  LAB_ram_0007d9b4: ld.w 0x0[sp],lp
ram:0007d9b8  add 0x4,sp
ram:0007d9ba  jmp [lp]
*/
