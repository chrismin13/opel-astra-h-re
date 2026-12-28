// FUN_ram_0007af1e @ ram:0007af1e  (34 bytes)

void FUN_ram_0007af1e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007af1e  add -0x4,sp
ram:0007af20  st.w lp,0x0[sp]
ram:0007af24  mov r6,r10
ram:0007af26  cmp r0,r10
ram:0007af28  be 0x0007af38
ram:0007af2a  andi 0x1,r7,r17
ram:0007af2e  cmp r0,r17
ram:0007af30  be 0x0007af38
ram:0007af32  mov r10,r6
ram:0007af34  jarl 0x000b5428,lp
ram:0007af38  LAB_ram_0007af38: ld.w 0x0[sp],lp
ram:0007af3c  add 0x4,sp
ram:0007af3e  jmp [lp]
*/
