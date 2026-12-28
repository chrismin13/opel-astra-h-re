// FUN_ram_0008535a @ ram:0008535a  (34 bytes)

void FUN_ram_0008535a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008535a  add -0x4,sp
ram:0008535c  st.w lp,0x0[sp]
ram:00085360  mov r6,r10
ram:00085362  cmp r0,r10
ram:00085364  be 0x00085374
ram:00085366  andi 0x1,r7,r17
ram:0008536a  cmp r0,r17
ram:0008536c  be 0x00085374
ram:0008536e  mov r10,r6
ram:00085370  jarl 0x000b62e8,lp
ram:00085374  LAB_ram_00085374: ld.w 0x0[sp],lp
ram:00085378  add 0x4,sp
ram:0008537a  jmp [lp]
*/
