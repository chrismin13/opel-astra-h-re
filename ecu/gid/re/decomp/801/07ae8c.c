// FUN_ram_0007ae8c @ ram:0007ae8c  (34 bytes)

void FUN_ram_0007ae8c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ae8c  add -0x4,sp
ram:0007ae8e  st.w lp,0x0[sp]
ram:0007ae92  mov r6,r10
ram:0007ae94  cmp r0,r10
ram:0007ae96  be 0x0007aea6
ram:0007ae98  andi 0x1,r7,r17
ram:0007ae9c  cmp r0,r17
ram:0007ae9e  be 0x0007aea6
ram:0007aea0  mov r10,r6
ram:0007aea2  jarl 0x000b62e8,lp
ram:0007aea6  LAB_ram_0007aea6: ld.w 0x0[sp],lp
ram:0007aeaa  add 0x4,sp
ram:0007aeac  jmp [lp]
*/
