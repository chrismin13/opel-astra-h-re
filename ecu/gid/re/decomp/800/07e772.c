// FUN_ram_0007e772 @ ram:0007e772  (34 bytes)

void FUN_ram_0007e772(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007e772  add -0x4,sp
ram:0007e774  st.w lp,0x0[sp]
ram:0007e778  mov r6,r10
ram:0007e77a  cmp r0,r10
ram:0007e77c  be 0x0007e78c
ram:0007e77e  andi 0x1,r7,r17
ram:0007e782  cmp r0,r17
ram:0007e784  be 0x0007e78c
ram:0007e786  mov r10,r6
ram:0007e788  jarl 0x000b5428,lp
ram:0007e78c  LAB_ram_0007e78c: ld.w 0x0[sp],lp
ram:0007e790  add 0x4,sp
ram:0007e792  jmp [lp]
*/
