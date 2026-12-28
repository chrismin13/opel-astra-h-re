// FUN_ram_000842f6 @ ram:000842f6  (34 bytes)

void FUN_ram_000842f6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000842f6  add -0x4,sp
ram:000842f8  st.w lp,0x0[sp]
ram:000842fc  mov r6,r10
ram:000842fe  cmp r0,r10
ram:00084300  be 0x00084310
ram:00084302  andi 0x1,r7,r17
ram:00084306  cmp r0,r17
ram:00084308  be 0x00084310
ram:0008430a  mov r10,r6
ram:0008430c  jarl 0x000b5428,lp
ram:00084310  LAB_ram_00084310: ld.w 0x0[sp],lp
ram:00084314  add 0x4,sp
ram:00084316  jmp [lp]
*/
