// FUN_ram_00036bfe @ ram:00036bfe  (34 bytes)

void FUN_ram_00036bfe(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00036bfe  add -0x4,sp
ram:00036c00  st.w lp,0x0[sp]
ram:00036c04  mov r6,r10
ram:00036c06  cmp r0,r10
ram:00036c08  be 0x00036c18
ram:00036c0a  andi 0x1,r7,r17
ram:00036c0e  cmp r0,r17
ram:00036c10  be 0x00036c18
ram:00036c12  mov r10,r6
ram:00036c14  jarl 0x000b62e8,lp
ram:00036c18  LAB_ram_00036c18: ld.w 0x0[sp],lp
ram:00036c1c  add 0x4,sp
ram:00036c1e  jmp [lp]
*/
