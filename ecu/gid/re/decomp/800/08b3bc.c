// FUN_ram_0008b3bc @ ram:0008b3bc  (34 bytes)

void FUN_ram_0008b3bc(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008b3bc  add -0x4,sp
ram:0008b3be  st.w lp,0x0[sp]
ram:0008b3c2  mov r6,r10
ram:0008b3c4  cmp r0,r10
ram:0008b3c6  be 0x0008b3d6
ram:0008b3c8  andi 0x1,r7,r17
ram:0008b3cc  cmp r0,r17
ram:0008b3ce  be 0x0008b3d6
ram:0008b3d0  mov r10,r6
ram:0008b3d2  jarl 0x000b5428,lp
ram:0008b3d6  LAB_ram_0008b3d6: ld.w 0x0[sp],lp
ram:0008b3da  add 0x4,sp
ram:0008b3dc  jmp [lp]
*/
