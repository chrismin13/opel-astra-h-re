// FUN_ram_000855ca @ ram:000855ca  (48 bytes)

void FUN_ram_000855ca(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b6c4;
  return;
}


/* ---- disassembly ----
ram:000855ca  add -0x8,sp
ram:000855cc  st.w lp,0x4[sp]
ram:000855d0  st.w r29,0x0[sp]
ram:000855d4  mov r6,r29
ram:000855d6  mov r29,r6
ram:000855d8  jarl 0x00084aa4,lp
ram:000855dc  st.b r0,0x18[r29]
ram:000855e0  st.b r0,0x9[r29]
ram:000855e4  mov 0x2b6c4,r17
ram:000855ea  st.w r17,0x20[r29]
ram:000855ee  ld.w 0x4[sp],lp
ram:000855f2  ld.w 0x0[sp],r29
ram:000855f6  add 0x8,sp
ram:000855f8  jmp [lp]
*/
