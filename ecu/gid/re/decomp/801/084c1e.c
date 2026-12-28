// FUN_ram_00084c1e @ ram:00084c1e  (38 bytes)

void FUN_ram_00084c1e(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}


/* ---- disassembly ----
ram:00084c1e  add -0x8,sp
ram:00084c20  st.w lp,0x4[sp]
ram:00084c24  st.w r29,0x0[sp]
ram:00084c28  mov r6,r29
ram:00084c2a  mov r29,r6
ram:00084c2c  jarl 0x0008546a,lp
ram:00084c30  st.b r0,0x18[r29]
ram:00084c34  st.b r0,0x9[r29]
ram:00084c38  ld.w 0x4[sp],lp
ram:00084c3c  ld.w 0x0[sp],r29
ram:00084c40  add 0x8,sp
ram:00084c42  jmp [lp]
*/
