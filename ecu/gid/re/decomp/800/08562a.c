// FUN_ram_0008562a @ ram:0008562a  (48 bytes)

void FUN_ram_0008562a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002ba96;
  return;
}


/* ---- disassembly ----
ram:0008562a  add -0x8,sp
ram:0008562c  st.w lp,0x4[sp]
ram:00085630  st.w r29,0x0[sp]
ram:00085634  mov r6,r29
ram:00085636  mov r29,r6
ram:00085638  jarl 0x00084aa4,lp
ram:0008563c  st.b r0,0x18[r29]
ram:00085640  st.b r0,0x9[r29]
ram:00085644  mov 0x2ba96,r17
ram:0008564a  st.w r17,0x20[r29]
ram:0008564e  ld.w 0x4[sp],lp
ram:00085652  ld.w 0x0[sp],r29
ram:00085656  add 0x8,sp
ram:00085658  jmp [lp]
*/
