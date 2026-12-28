// FUN_ram_000851b2 @ ram:000851b2  (48 bytes)

void FUN_ram_000851b2(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000851b2  add -0x4,sp
ram:000851b4  st.w lp,0x0[sp]
ram:000851b8  mov r6,r10
ram:000851ba  cmp r0,r10
ram:000851bc  be 0x000851da
ram:000851be  mov 0xd8348,r17
ram:000851c4  st.w r17,0x1c[r10]
ram:000851c8  st.w r0,0x20[r10]
ram:000851cc  andi 0x1,r7,r16
ram:000851d0  cmp r0,r16
ram:000851d2  be 0x000851da
ram:000851d4  mov r10,r6
ram:000851d6  jarl 0x000b62e8,lp
ram:000851da  LAB_ram_000851da: ld.w 0x0[sp],lp
ram:000851de  add 0x4,sp
ram:000851e0  jmp [lp]
*/
