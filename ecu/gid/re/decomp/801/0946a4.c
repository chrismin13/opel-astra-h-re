// FUN_ram_000946a4 @ ram:000946a4  (34 bytes)

void FUN_ram_000946a4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000946a4  add -0x4,sp
ram:000946a6  st.w lp,0x0[sp]
ram:000946aa  mov r6,r10
ram:000946ac  cmp r0,r10
ram:000946ae  be 0x000946be
ram:000946b0  andi 0x1,r7,r17
ram:000946b4  cmp r0,r17
ram:000946b6  be 0x000946be
ram:000946b8  mov r10,r6
ram:000946ba  jarl 0x000b62e8,lp
ram:000946be  LAB_ram_000946be: ld.w 0x0[sp],lp
ram:000946c2  add 0x4,sp
ram:000946c4  jmp [lp]
*/
