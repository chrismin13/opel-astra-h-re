// FUN_ram_00045c6e @ ram:00045c6e  (34 bytes)

void FUN_ram_00045c6e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00045c6e  add -0x4,sp
ram:00045c70  st.w lp,0x0[sp]
ram:00045c74  mov r6,r10
ram:00045c76  cmp r0,r10
ram:00045c78  be 0x00045c88
ram:00045c7a  andi 0x1,r7,r17
ram:00045c7e  cmp r0,r17
ram:00045c80  be 0x00045c88
ram:00045c82  mov r10,r6
ram:00045c84  jarl 0x000b5428,lp
ram:00045c88  LAB_ram_00045c88: ld.w 0x0[sp],lp
ram:00045c8c  add 0x4,sp
ram:00045c8e  jmp [lp]
*/
