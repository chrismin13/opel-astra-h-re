// FUN_ram_000917ae @ ram:000917ae  (32 bytes)

void FUN_ram_000917ae(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = param_2;
  cs_post_message(0x74,&local_8,4);
  return;
}


/* ---- disassembly ----
ram:000917ae  add -0x8,sp
ram:000917b0  st.w lp,0x4[sp]
ram:000917b4  st.w r7,0x0[sp]
ram:000917b8  movea 0x0,sp,r7
ram:000917bc  movea 0x74,r0,r6
ram:000917c0  mov 0x4,r8
ram:000917c2  jarl 0x0003a250,lp
ram:000917c6  ld.w 0x4[sp],lp
ram:000917ca  add 0x8,sp
ram:000917cc  jmp [lp]
*/
