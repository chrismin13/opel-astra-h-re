// FUN_ram_00093cbc @ ram:00093cbc  (34 bytes)

void FUN_ram_00093cbc(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00093cbc  add -0x4,sp
ram:00093cbe  st.w lp,0x0[sp]
ram:00093cc2  mov r6,r10
ram:00093cc4  cmp r0,r10
ram:00093cc6  be 0x00093cd6
ram:00093cc8  andi 0x1,r7,r17
ram:00093ccc  cmp r0,r17
ram:00093cce  be 0x00093cd6
ram:00093cd0  mov r10,r6
ram:00093cd2  jarl 0x000b5428,lp
ram:00093cd6  LAB_ram_00093cd6: ld.w 0x0[sp],lp
ram:00093cda  add 0x4,sp
ram:00093cdc  jmp [lp]
*/
