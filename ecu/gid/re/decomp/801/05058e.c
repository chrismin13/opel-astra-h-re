// FUN_ram_0005058e @ ram:0005058e  (50 bytes)

int FUN_ram_0005058e(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x88), param_1 != 0)) {
    FUN_ram_00067ed0(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005058e  add -0x8,sp
ram:00050590  st.w lp,0x4[sp]
ram:00050594  st.w r29,0x0[sp]
ram:00050598  mov r6,r29
ram:0005059a  cmp r0,r29
ram:0005059c  bne 0x000505ac
ram:0005059e  movea 0x88,r0,r6
ram:000505a2  jarl 0x000b6166,lp
ram:000505a6  mov r10,r29
ram:000505a8  cmp r0,r29
ram:000505aa  be 0x000505b2
ram:000505ac  LAB_ram_000505ac: mov r29,r6
ram:000505ae  jarl 0x00067ed0,lp
ram:000505b2  LAB_ram_000505b2: mov r29,r10
ram:000505b4  ld.w 0x0[sp],r29
ram:000505b8  ld.w 0x4[sp],lp
ram:000505bc  add 0x8,sp
ram:000505be  jmp [lp]
*/
