// FUN_ram_0008586a @ ram:0008586a  (48 bytes)

void FUN_ram_0008586a(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002c24a;
  return;
}


/* ---- disassembly ----
ram:0008586a  add -0x8,sp
ram:0008586c  st.w lp,0x4[sp]
ram:00085870  st.w r29,0x0[sp]
ram:00085874  mov r6,r29
ram:00085876  mov r29,r6
ram:00085878  jarl 0x00084aa4,lp
ram:0008587c  st.b r0,0x18[r29]
ram:00085880  st.b r0,0x9[r29]
ram:00085884  mov 0x2c24a,r17
ram:0008588a  st.w r17,0x20[r29]
ram:0008588e  ld.w 0x4[sp],lp
ram:00085892  ld.w 0x0[sp],r29
ram:00085896  add 0x8,sp
ram:00085898  jmp [lp]
*/
