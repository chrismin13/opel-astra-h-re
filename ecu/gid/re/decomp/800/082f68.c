// FUN_ram_00082f68 @ ram:00082f68  (34 bytes)

void FUN_ram_00082f68(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00082f68  add -0x4,sp
ram:00082f6a  st.w lp,0x0[sp]
ram:00082f6e  mov r6,r10
ram:00082f70  cmp r0,r10
ram:00082f72  be 0x00082f82
ram:00082f74  andi 0x1,r7,r17
ram:00082f78  cmp r0,r17
ram:00082f7a  be 0x00082f82
ram:00082f7c  mov r10,r6
ram:00082f7e  jarl 0x000b5428,lp
ram:00082f82  LAB_ram_00082f82: ld.w 0x0[sp],lp
ram:00082f86  add 0x4,sp
ram:00082f88  jmp [lp]
*/
