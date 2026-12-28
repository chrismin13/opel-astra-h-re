// FUN_ram_00045ac2 @ ram:00045ac2  (34 bytes)

void FUN_ram_00045ac2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00045ac2  add -0x4,sp
ram:00045ac4  st.w lp,0x0[sp]
ram:00045ac8  mov r6,r10
ram:00045aca  cmp r0,r10
ram:00045acc  be 0x00045adc
ram:00045ace  andi 0x1,r7,r17
ram:00045ad2  cmp r0,r17
ram:00045ad4  be 0x00045adc
ram:00045ad6  mov r10,r6
ram:00045ad8  jarl 0x000b5428,lp
ram:00045adc  LAB_ram_00045adc: ld.w 0x0[sp],lp
ram:00045ae0  add 0x4,sp
ram:00045ae2  jmp [lp]
*/
