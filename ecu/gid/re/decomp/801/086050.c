// FUN_ram_00086050 @ ram:00086050  (48 bytes)

void FUN_ram_00086050(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002bf6e;
  return;
}


/* ---- disassembly ----
ram:00086050  add -0x8,sp
ram:00086052  st.w lp,0x4[sp]
ram:00086056  st.w r29,0x0[sp]
ram:0008605a  mov r6,r29
ram:0008605c  mov r29,r6
ram:0008605e  jarl 0x0008546a,lp
ram:00086062  st.b r0,0x18[r29]
ram:00086066  st.b r0,0x9[r29]
ram:0008606a  mov 0x2bf6e,r17
ram:00086070  st.w r17,0x20[r29]
ram:00086074  ld.w 0x4[sp],lp
ram:00086078  ld.w 0x0[sp],r29
ram:0008607c  add 0x8,sp
ram:0008607e  jmp [lp]
*/
