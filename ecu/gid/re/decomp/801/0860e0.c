// FUN_ram_000860e0 @ ram:000860e0  (48 bytes)

void FUN_ram_000860e0(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b4aa;
  return;
}


/* ---- disassembly ----
ram:000860e0  add -0x8,sp
ram:000860e2  st.w lp,0x4[sp]
ram:000860e6  st.w r29,0x0[sp]
ram:000860ea  mov r6,r29
ram:000860ec  mov r29,r6
ram:000860ee  jarl 0x0008546a,lp
ram:000860f2  st.b r0,0x18[r29]
ram:000860f6  st.b r0,0x9[r29]
ram:000860fa  mov 0x2b4aa,r17
ram:00086100  st.w r17,0x20[r29]
ram:00086104  ld.w 0x4[sp],lp
ram:00086108  ld.w 0x0[sp],r29
ram:0008610c  add 0x8,sp
ram:0008610e  jmp [lp]
*/
