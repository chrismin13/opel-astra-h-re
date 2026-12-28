// FUN_ram_0004273c @ ram:0004273c  (34 bytes)

void FUN_ram_0004273c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004273c  add -0x4,sp
ram:0004273e  st.w lp,0x0[sp]
ram:00042742  mov r6,r10
ram:00042744  cmp r0,r10
ram:00042746  be 0x00042756
ram:00042748  andi 0x1,r7,r17
ram:0004274c  cmp r0,r17
ram:0004274e  be 0x00042756
ram:00042750  mov r10,r6
ram:00042752  jarl 0x000b62e8,lp
ram:00042756  LAB_ram_00042756: ld.w 0x0[sp],lp
ram:0004275a  add 0x4,sp
ram:0004275c  jmp [lp]
*/
