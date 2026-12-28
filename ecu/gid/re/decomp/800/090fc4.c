// FUN_ram_00090fc4 @ ram:00090fc4  (34 bytes)

void FUN_ram_00090fc4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00090fc4  add -0x4,sp
ram:00090fc6  st.w lp,0x0[sp]
ram:00090fca  mov r6,r10
ram:00090fcc  cmp r0,r10
ram:00090fce  be 0x00090fde
ram:00090fd0  andi 0x1,r7,r17
ram:00090fd4  cmp r0,r17
ram:00090fd6  be 0x00090fde
ram:00090fd8  mov r10,r6
ram:00090fda  jarl 0x000b5428,lp
ram:00090fde  LAB_ram_00090fde: ld.w 0x0[sp],lp
ram:00090fe2  add 0x4,sp
ram:00090fe4  jmp [lp]
*/
