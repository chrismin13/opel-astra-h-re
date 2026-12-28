// FUN_ram_0003e24c @ ram:0003e24c  (34 bytes)

void FUN_ram_0003e24c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003e24c  add -0x4,sp
ram:0003e24e  st.w lp,0x0[sp]
ram:0003e252  mov r6,r10
ram:0003e254  cmp r0,r10
ram:0003e256  be 0x0003e266
ram:0003e258  andi 0x1,r7,r17
ram:0003e25c  cmp r0,r17
ram:0003e25e  be 0x0003e266
ram:0003e260  mov r10,r6
ram:0003e262  jarl 0x000b5428,lp
ram:0003e266  LAB_ram_0003e266: ld.w 0x0[sp],lp
ram:0003e26a  add 0x4,sp
ram:0003e26c  jmp [lp]
*/
