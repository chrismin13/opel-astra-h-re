// FUN_ram_00085ff0 @ ram:00085ff0  (48 bytes)

void FUN_ram_00085ff0(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002bace;
  return;
}


/* ---- disassembly ----
ram:00085ff0  add -0x8,sp
ram:00085ff2  st.w lp,0x4[sp]
ram:00085ff6  st.w r29,0x0[sp]
ram:00085ffa  mov r6,r29
ram:00085ffc  mov r29,r6
ram:00085ffe  jarl 0x0008546a,lp
ram:00086002  st.b r0,0x18[r29]
ram:00086006  st.b r0,0x9[r29]
ram:0008600a  mov 0x2bace,r17
ram:00086010  st.w r17,0x20[r29]
ram:00086014  ld.w 0x4[sp],lp
ram:00086018  ld.w 0x0[sp],r29
ram:0008601c  add 0x8,sp
ram:0008601e  jmp [lp]
*/
