// FUN_ram_00051274 @ ram:00051274  (42 bytes)

void FUN_ram_00051274(int param_1)

{
  FUN_ram_0005aaa6(param_1 + 0x15c14);
  FUN_ram_00051100(param_1);
  return;
}


/* ---- disassembly ----
ram:00051274  add -0x8,sp
ram:00051276  st.w lp,0x4[sp]
ram:0005127a  st.w r29,0x0[sp]
ram:0005127e  mov r6,r29
ram:00051280  movhi 0x1,r29,r6
ram:00051284  movea 0x5c14,r6,r6
ram:00051288  jarl 0x0005aaa6,lp
ram:0005128c  mov r29,r6
ram:0005128e  jarl 0x00051100,lp
ram:00051292  ld.w 0x0[sp],r29
ram:00051296  ld.w 0x4[sp],lp
ram:0005129a  add 0x8,sp
ram:0005129c  jmp [lp]
*/
