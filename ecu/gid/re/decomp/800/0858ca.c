// FUN_ram_000858ca @ ram:000858ca  (48 bytes)

void FUN_ram_000858ca(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c3d6;
  return;
}


/* ---- disassembly ----
ram:000858ca  add -0x8,sp
ram:000858cc  st.w lp,0x4[sp]
ram:000858d0  st.w r29,0x0[sp]
ram:000858d4  mov r6,r29
ram:000858d6  mov r29,r6
ram:000858d8  jarl 0x00084aa4,lp
ram:000858dc  st.b r0,0x18[r29]
ram:000858e0  st.b r0,0x9[r29]
ram:000858e4  mov 0x2c3d6,r17
ram:000858ea  st.w r17,0x20[r29]
ram:000858ee  ld.w 0x4[sp],lp
ram:000858f2  ld.w 0x0[sp],r29
ram:000858f6  add 0x8,sp
ram:000858f8  jmp [lp]
*/
