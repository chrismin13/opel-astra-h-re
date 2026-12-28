// FUN_ram_000861d0 @ ram:000861d0  (48 bytes)

void FUN_ram_000861d0(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c0f6;
  return;
}


/* ---- disassembly ----
ram:000861d0  add -0x8,sp
ram:000861d2  st.w lp,0x4[sp]
ram:000861d6  st.w r29,0x0[sp]
ram:000861da  mov r6,r29
ram:000861dc  mov r29,r6
ram:000861de  jarl 0x0008546a,lp
ram:000861e2  st.b r0,0x18[r29]
ram:000861e6  st.b r0,0x9[r29]
ram:000861ea  mov 0x2c0f6,r17
ram:000861f0  st.w r17,0x20[r29]
ram:000861f4  ld.w 0x4[sp],lp
ram:000861f8  ld.w 0x0[sp],r29
ram:000861fc  add 0x8,sp
ram:000861fe  jmp [lp]
*/
