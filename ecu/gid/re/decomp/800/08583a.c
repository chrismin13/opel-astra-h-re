// FUN_ram_0008583a @ ram:0008583a  (48 bytes)

void FUN_ram_0008583a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c184;
  return;
}


/* ---- disassembly ----
ram:0008583a  add -0x8,sp
ram:0008583c  st.w lp,0x4[sp]
ram:00085840  st.w r29,0x0[sp]
ram:00085844  mov r6,r29
ram:00085846  mov r29,r6
ram:00085848  jarl 0x00084aa4,lp
ram:0008584c  st.b r0,0x18[r29]
ram:00085850  st.b r0,0x9[r29]
ram:00085854  mov 0x2c184,r17
ram:0008585a  st.w r17,0x20[r29]
ram:0008585e  ld.w 0x4[sp],lp
ram:00085862  ld.w 0x0[sp],r29
ram:00085866  add 0x8,sp
ram:00085868  jmp [lp]
*/
