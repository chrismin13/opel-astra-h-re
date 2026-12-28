// FUN_ram_00045256 @ ram:00045256  (34 bytes)

void FUN_ram_00045256(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00045256  add -0x4,sp
ram:00045258  st.w lp,0x0[sp]
ram:0004525c  mov r6,r10
ram:0004525e  cmp r0,r10
ram:00045260  be 0x00045270
ram:00045262  andi 0x1,r7,r17
ram:00045266  cmp r0,r17
ram:00045268  be 0x00045270
ram:0004526a  mov r10,r6
ram:0004526c  jarl 0x000b5428,lp
ram:00045270  LAB_ram_00045270: ld.w 0x0[sp],lp
ram:00045274  add 0x4,sp
ram:00045276  jmp [lp]
*/
