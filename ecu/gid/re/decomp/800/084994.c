// FUN_ram_00084994 @ ram:00084994  (34 bytes)

void FUN_ram_00084994(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084994  add -0x4,sp
ram:00084996  st.w lp,0x0[sp]
ram:0008499a  mov r6,r10
ram:0008499c  cmp r0,r10
ram:0008499e  be 0x000849ae
ram:000849a0  andi 0x1,r7,r17
ram:000849a4  cmp r0,r17
ram:000849a6  be 0x000849ae
ram:000849a8  mov r10,r6
ram:000849aa  jarl 0x000b5428,lp
ram:000849ae  LAB_ram_000849ae: ld.w 0x0[sp],lp
ram:000849b2  add 0x4,sp
ram:000849b4  jmp [lp]
*/
