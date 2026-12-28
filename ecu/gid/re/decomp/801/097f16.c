// FUN_ram_00097f16 @ ram:00097f16  (34 bytes)

void FUN_ram_00097f16(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00097f16  add -0x4,sp
ram:00097f18  st.w lp,0x0[sp]
ram:00097f1c  mov r6,r10
ram:00097f1e  cmp r0,r10
ram:00097f20  be 0x00097f30
ram:00097f22  andi 0x1,r7,r17
ram:00097f26  cmp r0,r17
ram:00097f28  be 0x00097f30
ram:00097f2a  mov r10,r6
ram:00097f2c  jarl 0x000b62e8,lp
ram:00097f30  LAB_ram_00097f30: ld.w 0x0[sp],lp
ram:00097f34  add 0x4,sp
ram:00097f36  jmp [lp]
*/
