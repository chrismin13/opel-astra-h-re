// FUN_ram_00090de8 @ ram:00090de8  (32 bytes)

void FUN_ram_00090de8(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = param_2;
  cs_post_message(0x74,&local_8,4);
  return;
}


/* ---- disassembly ----
ram:00090de8  add -0x8,sp
ram:00090dea  st.w lp,0x4[sp]
ram:00090dee  st.w r7,0x0[sp]
ram:00090df2  movea 0x0,sp,r7
ram:00090df6  movea 0x74,r0,r6
ram:00090dfa  mov 0x4,r8
ram:00090dfc  jarl 0x0003a4e6,lp
ram:00090e00  ld.w 0x4[sp],lp
ram:00090e04  add 0x8,sp
ram:00090e06  jmp [lp]
*/
