// FUN_ram_00084098 @ ram:00084098  (34 bytes)

void FUN_ram_00084098(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084098  add -0x4,sp
ram:0008409a  st.w lp,0x0[sp]
ram:0008409e  mov r6,r10
ram:000840a0  cmp r0,r10
ram:000840a2  be 0x000840b2
ram:000840a4  andi 0x1,r7,r17
ram:000840a8  cmp r0,r17
ram:000840aa  be 0x000840b2
ram:000840ac  mov r10,r6
ram:000840ae  jarl 0x000b62e8,lp
ram:000840b2  LAB_ram_000840b2: ld.w 0x0[sp],lp
ram:000840b6  add 0x4,sp
ram:000840b8  jmp [lp]
*/
