// FUN_ram_0008589a @ ram:0008589a  (48 bytes)

void FUN_ram_0008589a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c310;
  return;
}


/* ---- disassembly ----
ram:0008589a  add -0x8,sp
ram:0008589c  st.w lp,0x4[sp]
ram:000858a0  st.w r29,0x0[sp]
ram:000858a4  mov r6,r29
ram:000858a6  mov r29,r6
ram:000858a8  jarl 0x00084aa4,lp
ram:000858ac  st.b r0,0x18[r29]
ram:000858b0  st.b r0,0x9[r29]
ram:000858b4  mov 0x2c310,r17
ram:000858ba  st.w r17,0x20[r29]
ram:000858be  ld.w 0x4[sp],lp
ram:000858c2  ld.w 0x0[sp],r29
ram:000858c6  add 0x8,sp
ram:000858c8  jmp [lp]
*/
