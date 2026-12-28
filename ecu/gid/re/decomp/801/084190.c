// FUN_ram_00084190 @ ram:00084190  (34 bytes)

void FUN_ram_00084190(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084190  add -0x4,sp
ram:00084192  st.w lp,0x0[sp]
ram:00084196  mov r6,r10
ram:00084198  cmp r0,r10
ram:0008419a  be 0x000841aa
ram:0008419c  andi 0x1,r7,r17
ram:000841a0  cmp r0,r17
ram:000841a2  be 0x000841aa
ram:000841a4  mov r10,r6
ram:000841a6  jarl 0x000b62e8,lp
ram:000841aa  LAB_ram_000841aa: ld.w 0x0[sp],lp
ram:000841ae  add 0x4,sp
ram:000841b0  jmp [lp]
*/
