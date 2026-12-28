// FUN_ram_0009a1da @ ram:0009a1da  (32 bytes)

void FUN_ram_0009a1da(undefined4 param_1,undefined1 param_2)

{
  undefined1 uStack_5;
  
  uStack_5 = param_2;
  cs_post_message(0x7b,&uStack_5,1);
  return;
}


/* ---- disassembly ----
ram:0009a1da  add -0x8,sp
ram:0009a1dc  st.w lp,0x4[sp]
ram:0009a1e0  st.b r7,0x3[sp]
ram:0009a1e4  movea 0x3,sp,r7
ram:0009a1e8  movea 0x7b,r0,r6
ram:0009a1ec  mov 0x1,r8
ram:0009a1ee  jarl 0x0003a4e6,lp
ram:0009a1f2  ld.w 0x4[sp],lp
ram:0009a1f6  add 0x8,sp
ram:0009a1f8  jmp [lp]
*/
