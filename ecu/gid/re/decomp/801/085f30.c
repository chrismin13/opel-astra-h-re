// FUN_ram_00085f30 @ ram:00085f30  (48 bytes)

void FUN_ram_00085f30(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002bd20;
  return;
}


/* ---- disassembly ----
ram:00085f30  add -0x8,sp
ram:00085f32  st.w lp,0x4[sp]
ram:00085f36  st.w r29,0x0[sp]
ram:00085f3a  mov r6,r29
ram:00085f3c  mov r29,r6
ram:00085f3e  jarl 0x0008546a,lp
ram:00085f42  st.b r0,0x18[r29]
ram:00085f46  st.b r0,0x9[r29]
ram:00085f4a  mov 0x2bd20,r17
ram:00085f50  st.w r17,0x20[r29]
ram:00085f54  ld.w 0x4[sp],lp
ram:00085f58  ld.w 0x0[sp],r29
ram:00085f5c  add 0x8,sp
ram:00085f5e  jmp [lp]
*/
