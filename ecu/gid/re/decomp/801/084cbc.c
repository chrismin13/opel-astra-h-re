// FUN_ram_00084cbc @ ram:00084cbc  (34 bytes)

void FUN_ram_00084cbc(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084cbc  add -0x4,sp
ram:00084cbe  st.w lp,0x0[sp]
ram:00084cc2  mov r6,r10
ram:00084cc4  cmp r0,r10
ram:00084cc6  be 0x00084cd6
ram:00084cc8  andi 0x1,r7,r17
ram:00084ccc  cmp r0,r17
ram:00084cce  be 0x00084cd6
ram:00084cd0  mov r10,r6
ram:00084cd2  jarl 0x000b62e8,lp
ram:00084cd6  LAB_ram_00084cd6: ld.w 0x0[sp],lp
ram:00084cda  add 0x4,sp
ram:00084cdc  jmp [lp]
*/
