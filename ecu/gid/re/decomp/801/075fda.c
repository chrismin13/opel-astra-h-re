// FUN_ram_00075fda @ ram:00075fda  (34 bytes)

void FUN_ram_00075fda(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00075fda  add -0x4,sp
ram:00075fdc  st.w lp,0x0[sp]
ram:00075fe0  mov r6,r10
ram:00075fe2  cmp r0,r10
ram:00075fe4  be 0x00075ff4
ram:00075fe6  andi 0x1,r7,r17
ram:00075fea  cmp r0,r17
ram:00075fec  be 0x00075ff4
ram:00075fee  mov r10,r6
ram:00075ff0  jarl 0x000b62e8,lp
ram:00075ff4  LAB_ram_00075ff4: ld.w 0x0[sp],lp
ram:00075ff8  add 0x4,sp
ram:00075ffa  jmp [lp]
*/
