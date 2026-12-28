// FUN_ram_000b652e @ ram:000b652e  (22 bytes)

int FUN_ram_000b652e(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_ram_010454b8;
  if (param_1 != 0) {
    DAT_ram_010454b8 = param_1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000b652e  movhi 0x104,r0,r10
ram:000b6532  ld.w 0x54b8[r10],r10
ram:000b6536  cmp r0,r6
ram:000b6538  be 0x000b6542
ram:000b653a  movhi 0x104,r0,r1
ram:000b653e  st.w r6,0x54b8[r1]
ram:000b6542  LAB_ram_000b6542: jmp [lp]
*/
