// FUN_ram_00085f00 @ ram:00085f00  (48 bytes)

void FUN_ram_00085f00(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002bde2;
  return;
}


/* ---- disassembly ----
ram:00085f00  add -0x8,sp
ram:00085f02  st.w lp,0x4[sp]
ram:00085f06  st.w r29,0x0[sp]
ram:00085f0a  mov r6,r29
ram:00085f0c  mov r29,r6
ram:00085f0e  jarl 0x0008546a,lp
ram:00085f12  st.b r0,0x18[r29]
ram:00085f16  st.b r0,0x9[r29]
ram:00085f1a  mov 0x2bde2,r17
ram:00085f20  st.w r17,0x20[r29]
ram:00085f24  ld.w 0x4[sp],lp
ram:00085f28  ld.w 0x0[sp],r29
ram:00085f2c  add 0x8,sp
ram:00085f2e  jmp [lp]
*/
