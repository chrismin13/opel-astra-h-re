// FUN_ram_00084290 @ ram:00084290  (34 bytes)

void FUN_ram_00084290(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084290  add -0x4,sp
ram:00084292  st.w lp,0x0[sp]
ram:00084296  mov r6,r10
ram:00084298  cmp r0,r10
ram:0008429a  be 0x000842aa
ram:0008429c  andi 0x1,r7,r17
ram:000842a0  cmp r0,r17
ram:000842a2  be 0x000842aa
ram:000842a4  mov r10,r6
ram:000842a6  jarl 0x000b5428,lp
ram:000842aa  LAB_ram_000842aa: ld.w 0x0[sp],lp
ram:000842ae  add 0x4,sp
ram:000842b0  jmp [lp]
*/
