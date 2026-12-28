// FUN_ram_00085d5a @ ram:00085d5a  (38 bytes)

void FUN_ram_00085d5a(int param_1)

{
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}


/* ---- disassembly ----
ram:00085d5a  add -0x8,sp
ram:00085d5c  st.w lp,0x4[sp]
ram:00085d60  st.w r29,0x0[sp]
ram:00085d64  mov r6,r29
ram:00085d66  mov r29,r6
ram:00085d68  jarl 0x0008546a,lp
ram:00085d6c  st.b r0,0x18[r29]
ram:00085d70  st.b r0,0x9[r29]
ram:00085d74  ld.w 0x4[sp],lp
ram:00085d78  ld.w 0x0[sp],r29
ram:00085d7c  add 0x8,sp
ram:00085d7e  jmp [lp]
*/
