// FUN_ram_00090ffe @ ram:00090ffe  (34 bytes)

void FUN_ram_00090ffe(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00090ffe  add -0x4,sp
ram:00091000  st.w lp,0x0[sp]
ram:00091004  mov r6,r10
ram:00091006  cmp r0,r10
ram:00091008  be 0x00091018
ram:0009100a  andi 0x1,r7,r17
ram:0009100e  cmp r0,r17
ram:00091010  be 0x00091018
ram:00091012  mov r10,r6
ram:00091014  jarl 0x000b5428,lp
ram:00091018  LAB_ram_00091018: ld.w 0x0[sp],lp
ram:0009101c  add 0x4,sp
ram:0009101e  jmp [lp]
*/
