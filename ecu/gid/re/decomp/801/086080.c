// FUN_ram_00086080 @ ram:00086080  (48 bytes)

void FUN_ram_00086080(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b7c2;
  return;
}


/* ---- disassembly ----
ram:00086080  add -0x8,sp
ram:00086082  st.w lp,0x4[sp]
ram:00086086  st.w r29,0x0[sp]
ram:0008608a  mov r6,r29
ram:0008608c  mov r29,r6
ram:0008608e  jarl 0x0008546a,lp
ram:00086092  st.b r0,0x18[r29]
ram:00086096  st.b r0,0x9[r29]
ram:0008609a  mov 0x2b7c2,r17
ram:000860a0  st.w r17,0x20[r29]
ram:000860a4  ld.w 0x4[sp],lp
ram:000860a8  ld.w 0x0[sp],r29
ram:000860ac  add 0x8,sp
ram:000860ae  jmp [lp]
*/
