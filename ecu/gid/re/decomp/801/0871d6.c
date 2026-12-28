// FUN_ram_000871d6 @ ram:000871d6  (48 bytes)

void FUN_ram_000871d6(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000871d6  add -0x4,sp
ram:000871d8  st.w lp,0x0[sp]
ram:000871dc  mov r6,r10
ram:000871de  cmp r0,r10
ram:000871e0  be 0x000871fe
ram:000871e2  mov 0xd9ddc,r17
ram:000871e8  st.w r17,0x0[r10]
ram:000871ec  st.w r0,0x4[r10]
ram:000871f0  andi 0x1,r7,r16
ram:000871f4  cmp r0,r16
ram:000871f6  be 0x000871fe
ram:000871f8  mov r10,r6
ram:000871fa  jarl 0x000b62e8,lp
ram:000871fe  LAB_ram_000871fe: ld.w 0x0[sp],lp
ram:00087202  add 0x4,sp
ram:00087204  jmp [lp]
*/
